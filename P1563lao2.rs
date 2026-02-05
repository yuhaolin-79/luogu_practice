fn main() {
    let n = rin();
    let m = rin();
    let mut toys: Toys = rinn(n);
    let commands: Vec<Command> = rinn(m);
    for c in commands {
        toys.process(c);
    }
    println!("{}", toys.get_current_name());
}
#[derive(Clone, Copy)]
enum Facing {
    Outer,
    Inner,
}
struct Toys {
    current: usize,
    toys: Vec<(Facing, &'static str)>,
}
enum Direct {
    Left,
    Right,
}
struct Command {
    direct: Direct,
    count: i32,
}
impl RinReadN for Toys {
    fn read_n(rin: &mut Rin, n: usize) -> Self {
        let mut toys = Vec::with_capacity(n);
        for _ in 0..n {
            let facing: usize = rin.read();
            let facing = if facing == 0 {
                Facing::Inner
            } else {
                Facing::Outer
            };
            toys.push((facing, rin.read()));
        }
        Self { current: 0, toys }
    }
}
impl RinRead for Command {
    fn read(rin: &mut Rin) -> Self {
        let direct: usize = rin.read();
        let direct = if direct == 0 {
            Direct::Left
        } else {
            Direct::Right
        };
        Self {
            direct,
            count: rin.read(),
        }
    }
}

impl Toys {
    fn get_current_name(&self) -> &str {
        self.toys[self.current].1
    }
    fn get_current_facing(&self) -> Facing {
        self.toys[self.current].0
    }
    fn process(&mut self, command: Command) {
        let Command { direct, count } = command;
        let direct = match (direct, self.get_current_facing()) {
            (Direct::Left, Facing::Outer) => 1,
            (Direct::Left, Facing::Inner) => -1,
            (Direct::Right, Facing::Outer) => -1,
            (Direct::Right, Facing::Inner) => 1,
        };
        self.current = (self.current as i32 + self.toys.len() as i32 + direct * count) as usize
            % self.toys.len();
    }
}
//rin
                                                                                                                                                                                 const BUFFER_SIZE: usize = 1_024;type RinIter = std::slice::Split<'static, u8, fn(&u8) -> bool>;pub struct Rin { buf: Vec<u8>, iter: std::mem::MaybeUninit<RinIter>, now: &'static [u8],}impl Default for Rin { fn default() -> Self { let mut buf = Vec::with_capacity(BUFFER_SIZE); unsafe { std::io::Read::read_to_end(&mut std::io::stdin(), &mut buf).unwrap_unchecked(); Self::new(buf) } }}impl Rin { pub fn new(buf: Vec<u8>) -> Self { use std::mem::MaybeUninit; unsafe { let mut tmp = Self { buf, iter: MaybeUninit::uninit(), now: &[], }; let buf = &*(&tmp.buf as *const Vec<u8>); let buf = std::mem::transmute::<&'static [u8], &[u8]>(buf.as_slice()); tmp.iter.write(buf.split(u8::is_ascii_whitespace)); tmp } } fn next(&mut self) -> &'static [u8] { unsafe { self.iter .assume_init_mut() .find(|s| !s.is_empty()) .unwrap_unchecked() } } fn get_byte(&mut self) -> u8 { if !self.now.is_empty() { let ret = self.now[0]; self.now = &self.now[1..]; ret } else { self.now = self.next(); let ret = self.now[0]; self.now = &self.now[1..]; ret } } fn get_bytes(&mut self) -> &'static [u8] { self.next() } pub fn read<T: RinRead>(&mut self) -> T { T::read(self) } pub fn read_n<T: RinReadN>(&mut self, n: usize) -> T { T::read_n(self, n) }}pub trait RinRead { fn read(rin: &mut Rin) -> Self;}impl RinRead for &'static str { fn read(rin: &mut Rin) -> Self { unsafe { std::str::from_utf8_unchecked(rin.get_bytes()) } }}impl RinRead for &'static [u8] { fn read(rin: &mut Rin) -> Self { rin.get_bytes() }}impl RinRead for char { fn read(rin: &mut Rin) -> Self { rin.get_byte().into() }}macro_rules! impl_from_rin_parse { ($($type:ty),+) => {$( impl RinRead for $type { fn read(rin: &mut Rin) -> Self { unsafe { rin.read::<&'static str>() .parse() .unwrap_unchecked() } } } )+ };}impl_from_rin_parse!(u8, u16, u32, u64, i8, i16, i32, i64, f32, f64, usize);macro_rules! impl_from_rin_tup { ($($name:ident),+) => { impl<$($name: RinRead),+> RinRead for ($($name,)+) { fn read(rin: &mut Rin) -> Self { ($($name::read(rin),)+) } } };}impl_from_rin_tup!(A);impl_from_rin_tup!(A, B);impl_from_rin_tup!(A, B, C);impl_from_rin_tup!(A, B, C, D);impl_from_rin_tup!(A, B, C, D, E);impl<T: RinRead, const N: usize> RinRead for [T; N] { fn read(rin: &mut Rin) -> Self { std::array::from_fn(|_| rin.read()) }}pub trait RinReadN { fn read_n(rin: &mut Rin, n: usize) -> Self;}impl<T: RinRead> RinReadN for Vec<T> { fn read_n(rin: &mut Rin, n: usize) -> Self { let mut ret = Vec::with_capacity(n); for _ in 0..n { ret.push(rin.read()); } ret }}thread_local! { static RIN: std::cell::RefCell<Rin> = std::cell::RefCell::new(Rin::default());}pub fn rin<T: RinRead>() -> T { RIN.with_borrow_mut(|rin| rin.read())}pub fn rinn<T: RinReadN>(n: usize) -> T { RIN.with_borrow_mut(|rin| rin.read_n(n))}
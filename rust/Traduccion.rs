// Uso: rustc rust/v2_traduccion.rs && ./v2_traduccion 10
use std::env;

fn main() {
    let num: i32 = env::args().nth(1).unwrap_or("10".to_string()).parse().unwrap_or(10);
    println!("Traducción al español de {} (usar rust-google-translate)", num);
}

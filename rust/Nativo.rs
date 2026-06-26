// Uso: rustc rust/v3_nativo.rs && ./v3_nativo 10
use std::env;

fn numero_a_letras(n: i32) -> String {
    match n {
        0..=9 => ["cero", "uno", "dos", "tres", "cuatro", "cinco", "seis", "siete", "ocho", "nueve"][n as usize].to_string(),
        _ => format!("{} (implementar conversión completa)", n),
    }
}

fn main() {
    let num: i32 = env::args().nth(1).unwrap_or("10".to_string()).parse().unwrap_or(10);
    println!("{}", numero_a_letras(num));
}

// Uso: rustc rust/v1_consumo_directo.rs && ./v1_consumo_directo 10
// Dependencia: reqwest (agregar en Cargo.toml)
use std::env;

fn main() {
    let num: i32 = env::args().nth(1).unwrap_or("10".to_string()).parse().unwrap_or(10);
    let client = reqwest::blocking::Client::new();
    let soap = format!(
        r#"<?xml version="1.0" encoding="utf-8"?>
<soap:Envelope xmlns:soap="http://schemas.xmlsoap.org/soap/envelope/">
  <soap:Body>
    <NumberToWords xmlns="http://www.dataaccess.com/webservicesserver/">
      <ubiNum>{}</ubiNum>
    </NumberToWords>
  </soap:Body>
</soap:Envelope>"#, num
    );
    let res = client.post("https://www.dataaccess.com/webservicesserver/NumberConversion.wso")
        .header("Content-Type", "text/xml")
        .body(soap)
        .send();
    match res {
        Ok(r) => println!("Respuesta recibida (tamaño: {} bytes)", r.text().unwrap().len()),
        Err(e) => println!("Error: {}", e),
    }
}

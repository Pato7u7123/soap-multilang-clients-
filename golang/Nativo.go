// Uso: go run golang/v3_nativo.go 10
package main

import (
    "fmt"
    "os"
    "strconv"
)

func numeroALetras(n int) string {
    unidades := []string{"cero", "uno", "dos", "tres", "cuatro", "cinco", "seis", "siete", "ocho", "nueve"}
    if n < 10 {
        return unidades[n]
    }
    return fmt.Sprintf("%d (implementar conversión completa)", n)
}

func main() {
    num := 10
    if len(os.Args) > 1 {
        n, _ := strconv.Atoi(os.Args[1])
        num = n
    }
    fmt.Println(numeroALetras(num))
}

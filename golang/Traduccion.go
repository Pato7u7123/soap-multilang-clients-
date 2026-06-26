// Uso: go run golang/v2_traduccion.go 10
package main

import (
    "fmt"
    "os"
    "strconv"
)

func main() {
    num := 10
    if len(os.Args) > 1 {
        n, _ := strconv.Atoi(os.Args[1])
        num = n
    }
    fmt.Printf("Traducción para %d (implementar con cloud.google.com/go/translate)\n", num)
}

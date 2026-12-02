package main

import (
	"fmt"
	"strings"
)

func main() {
	var ip string
	fmt.Scan(&ip)
	colours := "roygbv"

	var freq [6]int

	for _, c := range ip {
		idx := strings.IndexRune(colours, c)
		freq[idx]++
	}
	pos := 0
	total := 0
	for {
		bdist := 0
		btar := -1

		for tar := 0; tar < 6; tar++ {
			if freq[tar] == 0 {
				continue
			}
			dist := (tar - pos + 6) % 6
			if dist == 0 {
				dist = 6
			}
			if dist > bdist {
				bdist = dist
				btar = tar
			}
		}
		if btar == -1 {
			break
		}
		total += bdist
		freq[btar]--
		pos = btar
	}
	fmt.Println(total)
}

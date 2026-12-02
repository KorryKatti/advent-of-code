package main

import "fmt"

func main() {
	var ip string
	fmt.Scan(&ip)

	colour := map[rune]int{
		'r': 0, 'o': 1, 'y': 2,
		'g': 3, 'b': 4, 'v': 5,
	}

	pos := 0
	total := 0

	for _, i := range ip {
		target := colour[i]
		dist := (target - pos + 6) % 6
		if dist == 0 {
			dist = 6
		}

		total += dist
		pos = target
	}
	fmt.Println(total)
}

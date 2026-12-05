
import gleam/int
import gleam/io
import gleam/list
import gleam/string
import gleam/set
import gleam/result

fn to_octal(n: Int, acc: String) -> String {
  case n {
    0 -> acc
    _ ->
      to_octal(
        n / 8,
        int.to_string(n % 8) <> acc,
      )
  }
}

// i cant do ts

pub fn main() {
  let assert Ok(line) = io.read_line()

  let buttons =
    string.split(line, " ")
    |> list.filter(fn(s) { s != "" })

  let nums = set.new() |> set.insert(0)

  let nums =
    run_round(nums, buttons)
    |> run_round(buttons)
    |> run_round(buttons)

  let ans =
    set.fold(nums, 0, fn(acc, x) {
      acc + x
    })

  io.println(int.to_string(ans))
}


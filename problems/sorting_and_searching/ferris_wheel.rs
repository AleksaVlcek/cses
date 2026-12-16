use std::io::{self, Read};

fn main() {
    let mut input = String::new();
    io::stdin().read_to_string(&mut input).unwrap();
    let mut it = input.split_whitespace();

    let n: usize = it.next().unwrap().parse().unwrap();
    let x: usize = it.next().unwrap().parse().unwrap();

    let mut arr: Vec<usize> = (0..n).map(|_| it.next().unwrap().parse().unwrap()).collect();

    let mut res: usize = 0;

    let mut i: usize = 0;
    let mut j: usize = n - 1;

    arr.sort_unstable();

    while j >= i {
        if arr[i] + arr[j] <= x {
            i += 1;
        }
        res += 1;
        if j == 0 {break;}
        j -= 1;
    }

    println!("{}", res);
}

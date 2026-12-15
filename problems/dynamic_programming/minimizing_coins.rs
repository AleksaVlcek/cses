use std::io::{self, Read};

fn main() {
    let mut input = String::new();
    io::stdin().read_to_string(&mut input).unwrap();
    let mut it = input.split_whitespace();

    let n: usize = it.next().unwrap().parse().unwrap();
    let x: usize = it.next().unwrap().parse().unwrap();

    let coins: Vec<usize> = (0..n).map(|_| it.next().unwrap().parse().unwrap()).collect();

    let inf = (x + 1) as u32;
    let mut dp: Vec<u32> = vec![inf; x + 1];
    dp[0] = 0;

    for i in 1..=x {
        for &coin in &coins {
            if coin <= i && dp[i - coin] + 1 < dp[i] {
                dp[i] = dp[i - coin] + 1;
            }
        }
    }

    if dp[x] == inf {
        println!("-1");
    }
    else {
        println!("{}", dp[x]);
    }
}
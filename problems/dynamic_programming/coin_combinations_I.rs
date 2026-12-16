use std::io::{self, Read};

const MOD : usize = 1000000000 + 7;

fn main() {
    let mut input = String::new();
    io::stdin().read_to_string(&mut input).unwrap();
    let mut it = input.split_whitespace();

    let n: usize = it.next().unwrap().parse().unwrap();
    let x: usize = it.next().unwrap().parse().unwrap();

    let coins: Vec<usize> = (0..n).map(|_| it.next().unwrap().parse().unwrap()).collect();

    let mut dp: Vec<usize> = vec![0; x + 1];

    for &coin in &coins {
        if coin <= x {dp[coin] = 1;}
    }

    for i in 1..=x {
        for &coin in &coins {
            if i >= coin {
                dp[i] += dp[i - coin];
            }
        }
        dp[i] %= MOD;
    }

    println!("{}", dp[x]);
}
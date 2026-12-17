use std::io::{self, Read};
use std::collections::BTreeMap;

fn main() {
    let mut input = String::new();

    io::stdin().read_to_string(&mut input).unwrap();
    let mut it = input.split_whitespace();

    let n: usize = it.next().unwrap().parse().unwrap();
    let q: usize = it.next().unwrap().parse().unwrap();

    let mut m: BTreeMap<usize, usize> = BTreeMap::new();

    for _ in 0..n {
        let p: usize = it.next().unwrap().parse().unwrap();
        *m.entry(p).or_insert(0) += 1;
    }

    let customers: Vec<usize> = (0..q).map(|_| it.next().unwrap().parse().unwrap()).collect();

    for i in 0..q {
        let best = m.range(..=customers[i]).next_back().map(|(&price, _)| price);

        if let Some(price) = best {
            println!("{}", price);

            let count = m.get_mut(&price).unwrap();
            *count -= 1;

            if *count == 0 {
                m.remove(&price);
            }
        }
        else {
            println!("-1");
        }
    }
}
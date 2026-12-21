use std::io::{self, Read};

const DIR: [[isize; 2]; 4] = [[-1, 0], [1, 0], [0, -1], [0, 1]];

fn is_valid(r: isize, c: isize, house: &[Vec<u8>], visited: &[Vec<bool>]) -> bool {
    if r < 0 || c < 0 { return false; }
    let (r, c) = (r as usize, c as usize);
    r < house.len() && c < house[r].len() && !visited[r][c] && house[r][c] != b'#'
}

fn main() {
    let mut input = String::new();
    io::stdin().read_to_string(&mut input).unwrap();
    let mut it = input.split_whitespace();

    let n: usize = it.next().unwrap().parse().unwrap();
    let m: usize = it.next().unwrap().parse().unwrap();

    let house: Vec<Vec<u8>> = (0..n)
    .map(|_| it.next().unwrap().as_bytes().to_vec())
    .collect();

    let mut visited: Vec<Vec<bool>> = vec![vec![false; m]; n];

    let mut stack: Vec<(usize, usize)> = Vec::new();
    let mut count: usize = 0;

    for i in 0..n {
        for j in 0..m {
            if is_valid(i as isize, j as isize, &house, &visited) {
                count += 1;
                stack.push((i, j));
                visited[i][j] = true;

                while let Some((r, c)) = stack.pop() {
                    for d in DIR {
                        let nr = r as isize + d[0];
                        let nc = c as isize + d[1];

                        if is_valid(nr, nc, &house, &visited) {
                            let (nr, nc) = (nr as usize, nc as usize);
                            stack.push((nr, nc));
                            visited[nr][nc] = true;
                        }
                    }
                }
            }
        }
    }

    print!("{}", count);
}
let data = [4; 2; 2; 8; 3; 3; 3; 10]

let mean xs =
  let sum = List.fold_left ( + ) 0 xs in
  float_of_int sum /. float_of_int (List.length xs)

let median xs =
  let sorted = List.sort compare xs in
  let n = List.length sorted in
  if n mod 2 = 1 then
    float_of_int (List.nth sorted (n / 2))
  else
    let left = List.nth sorted ((n / 2) - 1) in
    let right = List.nth sorted (n / 2) in
    float_of_int (left + right) /. 2.0

let update_count value freq_list =
  List.map
    (fun (k, c) -> if k = value then (k, c + 1) else (k, c))
    freq_list

let add_or_increment value freq_list =
  if List.exists (fun (k, _) -> k = value) freq_list then
    update_count value freq_list
  else
    (value, 1) :: freq_list

let mode xs =
  let frequencies = List.fold_left (fun acc x -> add_or_increment x acc) [] xs in
  let max_count = List.fold_left (fun acc (_, c) -> max acc c) 0 frequencies in
  if max_count = 1 then
    []
  else
    frequencies
    |> List.filter (fun (_, c) -> c = max_count)
    |> List.map fst
    |> List.sort compare

let string_of_int_list xs =
  xs
  |> List.map string_of_int
  |> String.concat ", "

let () =
  Printf.printf "Input data: %s\n" (string_of_int_list data);
  Printf.printf "Mean: %.2f\n" (mean data);
  Printf.printf "Median: %.2f\n" (median data);
  let modes = mode data in
  if modes = [] then
    Printf.printf "Mode: No mode (all values appear once)\n"
  else
    Printf.printf "Mode: %s\n" (string_of_int_list modes)

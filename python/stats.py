from collections import Counter
from typing import List


class StatisticsCalculator:
    def __init__(self, data: List[int]) -> None:
        if not data:
            raise ValueError("Data list must not be empty.")
        self.data = data

    def mean(self) -> float:
        return sum(self.data) / len(self.data)

    def median(self) -> float:
        sorted_data = sorted(self.data)
        n = len(sorted_data)
        mid = n // 2

        if n % 2 == 1:
            return float(sorted_data[mid])
        return (sorted_data[mid - 1] + sorted_data[mid]) / 2

    def mode(self) -> List[int]:
        counts = Counter(self.data)
        max_count = max(counts.values())

        if max_count == 1:
            return []

        return sorted([value for value, count in counts.items() if count == max_count])


def main() -> None:
    numbers = [4, 2, 2, 8, 3, 3, 3, 10]
    calculator = StatisticsCalculator(numbers)

    print(f"Input data: {', '.join(map(str, numbers))}")
    print(f"Mean: {calculator.mean():.2f}")
    print(f"Median: {calculator.median():.2f}")

    modes = calculator.mode()
    if not modes:
        print("Mode: No mode (all values appear once)")
    else:
        print(f"Mode: {', '.join(map(str, modes))}")


if __name__ == "__main__":
    main()

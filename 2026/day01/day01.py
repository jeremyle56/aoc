###############################################################################


def solve_p1(lines):
    counts = {}
    for i in lines:
        counts[i] = counts.get(i, 0) + 1

    big = sorted(counts, key=counts.get, reverse=True)[:3]
    return big[0] * big[1] * big[2]



###############################################################################


def solve_p2(lines):
    counts = {}
    for i in lines:
        counts[i] = counts.get(i, 0) + 1

    big = sorted(counts, key=counts.get)[:3]
    return big[0] * big[1] * big[2]


###############################################################################

for input_file in ["test.txt", "input.txt"]:
    print(f"--- {input_file}")
    lines = open(input_file).read().splitlines()
    print(f"Answer for Part 1: {solve_p1([int(i) for i in lines])}")
    print(f"Answer for Part 2: {solve_p2([int(i) for i in lines])}")
s = "roygbv"
s1 = "rvbgyo"

m = {
    'r' : {
        'r': 6,
        'o': 1,
        'y': 2,
        'g': 3,
        'b': 4,
        'v': 5,
    },
        'o' : {
        'r': 5,
        'o': 6,
        'y': 1,
        'g': 2,
        'b': 3,
        'v': 4,
    },
        'y' : {
        'r': 4,
        'o': 5,
        'y': 6,
        'g': 1,
        'b': 2,
        'v': 3,
    },
        'g' : {
        'r': 3,
        'o': 4,
        'y': 5,
        'g': 6,
        'b': 1,
        'v': 2,
    },
        'b' : {
        'r': 2,
        'o': 3,
        'y': 4,
        'g': 5,
        'b': 6,
        'v': 1,
    },
        'v' : {
        'r': 1,
        'o': 2,
        'y': 3,
        'g': 4,
        'b': 5,
        'v': 6,
    },
}

###############################################################################


def solve_p1(a):
    res = 0
    curr = 'r'
    for c in a:
        res += m[curr][c]
        curr = c

    return res

###############################################################################


def solve_p2(a):
    a = "".join(sorted(a, key=s1.index))
    return solve_p1(a)


###############################################################################

for input_file in ["test.txt", "input.txt"]:
    print(f"--- {input_file}")
    lines = open(input_file).read().splitlines()
    print(f"Answer for Part 1: {solve_p1(lines[0])}")
    print(f"Answer for Part 2: {solve_p2(lines[0])}")

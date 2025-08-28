Samuel Strong
005831181
https://github.com/ViolinVirtuoso/Lab-1.git

# Dictionary Benchmark

# Collaboration & Sources
As before this course I hadn't touched C++ in 2 years, I needed a refresher. So, I looked at many websites with sample code to get ideas and remember how this works. This includes geeksforgeeks for the correct middle calculation in binary search (https://www.geeksforgeeks.org/dsa/binary-search/), my untimely realization that vector.back() does not give me an index but rather a value (https://www.geeksforgeeks.org/cpp/vector-back-in-cpp-stl/), and an example of a singly-linked list (https://www.geeksforgeeks.org/dsa/traversal-of-singly-linked-list/).
I also wasn't sure how to delete from a linked list, so I used programiz to remind me (https://www.programiz.com/dsa/linked-list-operations).

I didn't blatantly copy code from any of these sources, as far as I'm aware.

## Structure

- `src/`: Contains `Dictionary` interface and `UnsortedVectorDict`, `SortedVectorDict`, `UnsortedLinkedListDict`, and `SortedLinkedListDict` implementation.
- `.github/workflows/test.yml`: GitHub Actions CI setup.

## How It Works

1. UnsortedVectorDict.cpp is complete and the main function contains the necessary code to test it. The other implementations fail at different points in the testing process. (Note to self: START THE LAB EARLIER NEXT TIME.)
2. The output provides the average run-time for the **insert**, **lookup**, and **remove** functions of these implementations.

## Testing & Status

- This program is written out, but unfinished. There were several issues that I could not figure out. For example, SortedVectorDict immediately crashes when tested. UnsortedLinkedListDict and SortedLinkedListDict both pass the insert test, but enter an infinite loop somehow when lookup is tested.
- Fortunately, I've also learned my lesson. This only happened because I started the lab later in the week. Next time I will not be so complacent.

## Run Locally

```bash
mkdir build && cd build
cmake ..
make
ctest --output-on-failure
```

# 100 Days of Code — C Programming (Questions 1–145)

Each question is saved as a separate C source file under its day folder. The first line of each file contains the question as a `//` comment, followed by the solution.

## Important source notes
- Questions 1–51 were carried over from the initial batch.
- Questions 52–145 were added from the supplied screenshots.
- **Q52 is intentionally marked as unclear** because its pattern is cut off in the screenshot; check the original prompt before using that file.
- For a few questions where the screenshot shows only a title or a short instruction, the implementation uses a clearly stated conventional input format. Confirm any required input/output wording against your college's sample test cases.
- Q99's visible prompt specifies a date format with month `04`; the solution accepts a numeric month and prints the corresponding abbreviated month.

## Folder layout
`Day-01/` through `Day-73/`, with up to two questions per day.

## Compile
Compile an individual file with GCC, for example:
```bash
gcc Day-01/Q001.c -o q001
./q001
```
For programs using the math library (such as some earlier questions), compile with `-lm` if your system requires it.

## Input conventions
Unless a question explicitly uses a file (Q121–Q130), input is read from standard input. For arrays and matrices, enter dimensions first, then elements.

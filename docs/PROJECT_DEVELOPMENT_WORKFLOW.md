# Project development workflow

Use this workflow for every substantial C project in the repository.

## 1. Understand the problem

Write down:
- who will use the program;
- the inputs and expected outputs;
- valid and invalid cases;
- file formats or other external dependencies;
- platform requirements;
- limitations you are intentionally accepting.

## 2. Design before coding

Sketch:
- the data structures;
- the main functions;
- the public headers;
- memory ownership;
- error reporting;
- how the program will be tested.

Keep the first design small. Avoid implementing features before the core flow works.

## 3. Build in small steps

1. Create the smallest working program.
2. Add one feature.
3. Compile with warnings.
4. Run a small test.
5. Commit the working change.
6. Repeat.

Do not write the entire project in one giant source file.

## 4. Use Git deliberately

Suggested branch workflow:
- work in a feature branch created from dev;
- make small commits with meaningful messages;
- push and open a pull request into dev;
- review the diff and CI result;
- merge only when checks pass;
- promote a tested dev state to main when it is ready for stable use.

Do not force-push shared branches unless the team has explicitly agreed to it.

## 5. Review quality

Check input validation, array bounds, integer conversions, pointer lifetime, allocation failure, file errors, resource cleanup, tests and documentation.

## 6. Release checklist

- [ ] Builds from a clean checkout.
- [ ] Compiler warnings are understood.
- [ ] Tests pass.
- [ ] Invalid and boundary inputs are tested.
- [ ] README includes build and usage instructions.
- [ ] Platform and dependency requirements are documented.
- [ ] No generated binaries, secrets or temporary data are committed.

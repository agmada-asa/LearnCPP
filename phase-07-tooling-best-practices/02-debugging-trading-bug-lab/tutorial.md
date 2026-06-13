# Debugging Trading Bug Lab

Debug a wrong-PnL bug in a small trading engine.

## What You Are Building

You will start with a program that produces incorrect PnL for a sequence of trades. Your job is to diagnose the bug using a debugger, fix it, and document the investigation.

## C++ Concepts

- stepping through code
- inspecting variables
- call stacks
- breakpoints
- watchpoints
- regression tests

## Tooling Concepts

- LLDB or GDB
- debug builds
- compiler symbols
- minimal reproduction

## Implementation Path

1. Create a deliberately flawed trade-processing function.
2. Run it and observe incorrect output.
3. Add a breakpoint before the wrong calculation.
4. Step through each trade.
5. Identify the incorrect state transition.
6. Fix the bug.
7. Add a regression test.

## Checkpoints

- You should be able to explain the expected PnL manually.
- The debugger should reveal where actual state diverges.
- The regression test should fail before the fix and pass after it.

## Tests To Add Later

- buy then sell at profit
- buy then sell at loss
- partial close
- short trade as stretch
- repeated trades

## Portfolio Polish

Write this as a debugging case study. Include the bug, symptoms, investigation path, fix, and test.

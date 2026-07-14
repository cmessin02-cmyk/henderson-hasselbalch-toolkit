![Language](https://img.shields.io/badge/Language-C-4b5263?style=flat-square)

# Henderson-Hasselbalch Buffer Toolkit

This repository contains an interactive C console utility designed to solve various parameters of the Henderson-Hasselbalch equation. It is used to analyze acid-base buffer systems by calculating pH, target conjugate base-to-weak acid ratios, or unknown acid dissociation constants ($pK_a$).

## Mathematical Model

The Henderson-Hasselbalch equation relates the pH of a chemical buffer solution to the acid dissociation constant ($pK_a$) and the equilibrium concentrations of the weak acid ($[HA]$) and its conjugate base ($[A^-]$):

$$\text{pH} = pK_a + \log_{10}\left(\frac{[A^-]}{[HA]}\right)$$

The toolkit dynamically rearranges this formula depending on the user's operational choice:

1. **Calculate pH**:
   $$\text{pH} = pK_a + \log_{10}\left(\frac{[A^-]}{[HA]}\right)$$

2. **Calculate [Base]/[Acid] Ratio**:
   $$\frac{[A^-]}{[HA]} = 10^{(\text{pH} - pK_a)}$$

3. **Calculate Unknown $pK_a$**:
   $$pK_a = \text{pH} - \log_{10}\left(\frac{[A^-]}{[HA]}\right)$$

## Execution Process

The program runs through a structured, interactive loop:

1. **Menu Selection**: Prompts the user to select one of three calculation modes using a `switch-case` control block.
2. **Data Input & Type Allocation**: Uses the high-precision `double` floating-point type (`%lf`) to collect variables such as pH, $pK_a$, or solution molarities.
3. **Error Validation**: Before executing logarithmic functions, the program verifies that the concentrations of $[HA]$ and $[A^-]$ are strictly greater than zero to prevent calculation errors (logarithm of a non-positive number is undefined).
4. **Computation**: Utilizes logarithmic (`log10`) and exponential (`pow`) functions from the `<math.h>` standard library.
5. **Formatted Output**: Prints the calculated scientific values to a precise, readable decimal place.

## Technical Details
* Language: C
* Core concepts demonstrated: Menu-driven UI (`switch-case`), double-precision floating-point arithmetic, logical input error checking, and advanced `<math.h>` operations.

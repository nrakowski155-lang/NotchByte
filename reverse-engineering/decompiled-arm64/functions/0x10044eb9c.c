// rea decompile_all
// name: FUN_10044eb9c
// address: 0x10044eb9c
// body: available
// range: 0x10044eb9c-0x10044ecc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10044eb9c(ulong param_1,ulong param_2)

{
  if ((long)param_1 < 5) {
    if ((long)param_1 < 3) {
      if (param_1 == 1) {
LAB_10044ec68:
        return ZEXT816(0x1f);
      }
      if (param_1 == 2) {
        if (((param_2 & 3) == 0) &&
           (0x28f5c28f5c28f5c <
            (param_2 * -0x70a3d70a3d70a3d7 + 0x51eb851eb851eb8 >> 2 |
            param_2 * -0x70a3d70a3d70a3d7 << 0x3e) || (long)param_2 % 400 == 0)) {
          return ZEXT816(0x1d);
        }
        return ZEXT816(0x1c);
      }
    }
    else {
      if (param_1 == 3) goto LAB_10044ec68;
      if (param_1 == 4) goto LAB_10044eca0;
    }
  }
  else {
    if (param_1 < 0xd) {
      if ((1L << (param_1 & 0x3f) & 0x1580U) != 0) goto LAB_10044ec68;
      if ((param_1 == 9) || (param_1 == 0xb)) goto LAB_10044eca0;
    }
    if (param_1 == 5) goto LAB_10044ec68;
    if (param_1 == 6) {
LAB_10044eca0:
      return ZEXT816(0x1e);
    }
  }
  return ZEXT816(1) << 0x40;
}


// rea decompile_all
// name: FUN_1002c8ba0
// address: 0x1002c8ba0
// body: available
// range: 0x1002c8ba0-0x1002c8bdf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1002c8ba0(long *param_1,ulong param_2)

{
  uint uVar1;
  ulong *puVar2;
  long lVar3;
  
  uVar1 = *(uint *)(param_1 + 1);
  if (uVar1 != 0) {
    puVar2 = (ulong *)*param_1;
    param_2 = *puVar2 ^ param_2;
    if (1 < (int)uVar1) {
      lVar3 = (ulong)uVar1 - 1;
      do {
        puVar2 = puVar2 + 1;
        param_2 = *puVar2 | param_2;
        lVar3 = lVar3 + -1;
      } while (lVar3 != 0);
    }
  }
  return param_2 == 0;
}


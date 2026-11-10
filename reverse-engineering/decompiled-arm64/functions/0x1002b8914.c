// rea decompile_all
// name: FUN_1002b8914
// address: 0x1002b8914
// body: available
// range: 0x1002b8914-0x1002b8973 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002b8914(long param_1,ulong param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined **ppuVar3;
  
  uVar1 = param_2;
  if (3 < param_2) {
    uVar1 = 4;
  }
  if (param_2 != 0) {
    puVar2 = (undefined8 *)(param_1 + 8);
    ppuVar3 = &PTR_FUN_1007222a0;
    do {
      (*(code *)*ppuVar3)();
      *(undefined4 *)(puVar2 + -1) = *(undefined4 *)(param_1 + 0x200);
      *puVar2 = *(undefined8 *)(param_1 + 0x1f8);
      uVar1 = uVar1 - 1;
      puVar2 = puVar2 + 2;
      ppuVar3 = ppuVar3 + 1;
    } while (uVar1 != 0);
  }
  return 4;
}


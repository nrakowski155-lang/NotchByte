// rea decompile_all
// name: FUN_1002bb0c4
// address: 0x1002bb0c4
// body: available
// range: 0x1002bb0c4-0x1002bb157 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002bb0c4(long param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  
  FUN_1002ba82c();
  if ((param_1 != 0) && (uVar1 = *(uint *)(param_1 + 0x180), *(uint *)(param_1 + 0x184) != uVar1)) {
    do {
      puVar2 = (undefined8 *)(param_1 + (ulong)uVar1 * 0x18);
      if ((*(byte *)((long)puVar2 + 0x16) & 1) != 0) {
        *(byte *)((long)puVar2 + 0x16) = *(byte *)((long)puVar2 + 0x16) & 0xfe;
        return;
      }
      _free((void *)puVar2[1]);
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      uVar1 = 0xf;
      if (*(int *)(param_1 + 0x180) != 0) {
        uVar1 = *(int *)(param_1 + 0x180) - 1;
      }
      *(uint *)(param_1 + 0x180) = uVar1;
    } while (*(uint *)(param_1 + 0x184) != uVar1);
  }
  return;
}


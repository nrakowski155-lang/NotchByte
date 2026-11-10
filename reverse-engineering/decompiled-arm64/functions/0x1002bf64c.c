// rea decompile_all
// name: FUN_1002bf64c
// address: 0x1002bf64c
// body: available
// range: 0x1002bf64c-0x1002bf703 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002bf64c(long param_1,long param_2)

{
  undefined4 *puVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  
  puVar1 = (undefined4 *)0x48;
  FUN_1002fc488();
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x800;
    puVar1[4] = 1;
    puVar1[10] = 0xfffffffe;
    *(undefined4 **)(param_1 + 0x28) = puVar1;
    puVar3 = *(undefined4 **)(param_2 + 0x28);
    *puVar1 = *puVar3;
    lVar2 = *(long *)(puVar3 + 2);
    if (lVar2 != 0) {
      FUN_1002c7e04();
      *(long *)(puVar1 + 2) = lVar2;
      if (lVar2 == 0) {
        return;
      }
    }
    puVar1[4] = puVar3[4];
    uVar4 = *(undefined8 *)(puVar3 + 6);
    *(undefined8 *)(puVar1 + 8) = *(undefined8 *)(puVar3 + 8);
    *(undefined8 *)(puVar1 + 6) = uVar4;
    puVar1[10] = puVar3[10];
    if (*(long *)(puVar3 + 0xe) != 0) {
      FUN_1002fc508(*(undefined8 *)(puVar1 + 0xe));
      lVar2 = *(long *)(puVar3 + 0xe);
      FUN_1002fcbd4(lVar2,*(undefined8 *)(puVar3 + 0x10));
      *(long *)(puVar1 + 0xe) = lVar2;
      if (lVar2 != 0) {
        *(undefined8 *)(puVar1 + 0x10) = *(undefined8 *)(puVar3 + 0x10);
      }
    }
  }
  return;
}


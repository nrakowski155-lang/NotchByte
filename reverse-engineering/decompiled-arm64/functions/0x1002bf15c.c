// rea decompile_all
// name: FUN_1002bf15c
// address: 0x1002bf15c
// body: available
// range: 0x1002bf15c-0x1002bf20f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002bf15c(long param_1,long param_2)

{
  long lVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  lVar1 = param_1;
  FUN_1002bf108();
  if ((int)lVar1 != 0) {
    puVar3 = *(undefined4 **)(param_1 + 0x28);
    puVar4 = *(undefined4 **)(param_2 + 0x28);
    *puVar3 = *puVar4;
    *(undefined8 *)(puVar3 + 2) = *(undefined8 *)(puVar4 + 2);
    if (*(long *)(puVar4 + 6) != 0) {
      lVar1 = *(long *)(puVar4 + 4);
      FUN_1002fcbd4();
      *(long *)(puVar3 + 4) = lVar1;
      if (lVar1 == 0) {
        return;
      }
      *(undefined8 *)(puVar3 + 6) = *(undefined8 *)(puVar4 + 6);
    }
    if (*(long *)(puVar4 + 10) != 0) {
      lVar1 = *(long *)(puVar4 + 8);
      FUN_1002fcbd4();
      *(long *)(puVar3 + 8) = lVar1;
      if (lVar1 == 0) {
        return;
      }
      *(undefined8 *)(puVar3 + 10) = *(undefined8 *)(puVar4 + 10);
    }
    puVar2 = puVar4 + 0xc;
    FUN_1002a2980(puVar2);
    puVar4 = puVar4 + 0xc;
    FUN_1002a29bc(puVar4);
    FUN_1002a2ca0(puVar3 + 0xc,puVar2,puVar4);
  }
  return;
}


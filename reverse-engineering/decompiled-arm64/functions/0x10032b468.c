// rea decompile_all
// name: FUN_10032b468
// address: 0x10032b468
// body: available
// range: 0x10032b468-0x10032b4eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10032b468(long param_1,long param_2)

{
  long lVar1;
  undefined *puVar2;
  
  FUN_1002fcc28();
  if (param_2 != 0) {
    puVar2 = *(undefined **)(param_1 + 0x88);
    if (puVar2 == (undefined *)0x0) {
      puVar2 = &DAT_10072f7b8;
      FUN_10029d3ec();
      *(undefined **)(param_1 + 0x88) = puVar2;
    }
    lVar1 = *(long *)(puVar2 + 8);
    if (lVar1 == 0) {
      FUN_100309a14();
      *(long *)(puVar2 + 8) = lVar1;
      if (lVar1 == 0) goto LAB_10032b4d0;
    }
    FUN_100309f78();
    if (lVar1 != 0) {
      return 1;
    }
  }
LAB_10032b4d0:
  FUN_100298700(param_2);
  return 0;
}


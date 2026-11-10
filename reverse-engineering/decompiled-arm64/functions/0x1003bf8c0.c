// rea decompile_all
// name: FUN_1003bf8c0
// address: 0x1003bf8c0
// body: available
// range: 0x1003bf8c0-0x1003bf9bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003bf8c0(undefined8 param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 extraout_x8;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  
  lVar2 = *(long *)(param_2 + 0x10);
  if (lVar2 != 0) {
    _swift_bridgeObjectRetain(param_2);
    lVar3 = param_2 + 0x38;
    do {
      puVar4 = *(undefined8 **)(lVar3 + -0x18);
      puVar1 = puVar4;
      _swift_unknownObjectRetain();
      FUN_10043aef8();
      (*(code *)PTR____chkstk_darwin_1006fe2d8)(*puVar1);
      FUN_10033af88(extraout_x8);
      _swift_unknownObjectRelease(puVar4);
      lVar3 = lVar3 + 0x20;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
    _swift_bridgeObjectRelease(param_2);
  }
  return;
}


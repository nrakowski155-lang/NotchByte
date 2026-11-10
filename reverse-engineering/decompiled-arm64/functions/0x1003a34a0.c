// rea decompile_all
// name: FUN_1003a34a0
// address: 0x1003a34a0
// body: available
// range: 0x1003a34a0-0x1003a364f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003a34a0(void)

{
  byte bVar1;
  undefined8 *puVar2;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  undefined8 extraout_x8_01;
  undefined8 extraout_x8_02;
  undefined8 extraout_x8_03;
  undefined8 uVar3;
  undefined8 *unaff_x20;
  
  puVar2 = (undefined8 *)*unaff_x20;
  bVar1 = *(byte *)(unaff_x20 + 4);
  _swift_unknownObjectRetain();
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      FUN_10043afe8();
      (*(code *)PTR____chkstk_darwin_1006fe2d8)(*puVar2);
      uVar3 = extraout_x8_00;
    }
    else {
      FUN_10043afd0();
      (*(code *)PTR____chkstk_darwin_1006fe2d8)(*puVar2);
      uVar3 = extraout_x8_03;
    }
  }
  else if (bVar1 == 2) {
    FUN_10043b078();
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*puVar2);
    uVar3 = extraout_x8_01;
  }
  else if (bVar1 == 3) {
    FUN_10043afa0();
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*puVar2);
    uVar3 = extraout_x8;
  }
  else {
    FUN_10043b090();
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*puVar2);
    uVar3 = extraout_x8_02;
  }
  FUN_10033af88(uVar3);
  FUN_1003a3d1c();
  return;
}


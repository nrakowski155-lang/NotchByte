// rea decompile_all
// name: FUN_10039c7b8
// address: 0x10039c7b8
// body: available
// range: 0x10039c7b8-0x10039cacb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10039c7b8(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  code *pcVar6;
  undefined8 *unaff_x20;
  long unaff_x21;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  uVar4 = *unaff_x20;
  uVar1 = unaff_x20[1];
  uVar5 = unaff_x20[2];
  uVar2 = unaff_x20[3];
  bVar3 = *(byte *)(unaff_x20 + 8);
  if (bVar3 < 4) {
    if (bVar3 < 2) {
      if (bVar3 == 0) {
        uStack_68 = unaff_x20[5];
        local_70 = unaff_x20[4];
        uStack_58 = unaff_x20[7];
        uStack_60 = unaff_x20[6];
        local_90 = uVar4;
        uStack_88 = uVar1;
        local_80 = uVar5;
        uStack_78 = uVar2;
        FUN_10033aa7c();
        FUN_10039e458(0,2,1,param_1,&local_90);
        goto LAB_10039c930;
      }
      FUN_10033aa7c();
      FUN_10039e798();
      if (unaff_x21 != 0) {
        return;
      }
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      uVar5 = 1;
    }
    else {
      if (bVar3 != 2) goto LAB_10039c94c;
      FUN_10033aa7c();
      FUN_10039e798();
      if (unaff_x21 != 0) {
        return;
      }
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      uVar5 = 2;
    }
  }
  else {
    if (bVar3 < 6) {
      if (bVar3 != 4) {
LAB_10039c94c:
        FUN_10033aa7c();
        FUN_10039e364(uVar4,uVar1,uVar5,uVar2);
        FUN_10033aa7c();
        return;
      }
      FUN_10033aa7c();
      FUN_100374c84(4,2,1,param_1,uVar4);
LAB_10039c930:
      FUN_10033aa7c();
      return;
    }
    if (bVar3 != 6) {
      if (bVar3 == 7) {
        (*(code *)PTR____chkstk_darwin_1006fe2d8)();
        pcVar6 = FUN_1003547f4;
        uVar4 = 7;
      }
      else {
        (*(code *)PTR____chkstk_darwin_1006fe2d8)();
        pcVar6 = FUN_1003333d8;
        uVar4 = 8;
      }
      FUN_10033af88(uVar4,2,0,param_1,pcVar6);
      return;
    }
    FUN_10033aa7c();
    FUN_10039e798();
    if (unaff_x21 != 0) {
      return;
    }
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    uVar5 = 6;
  }
  FUN_10033af88(uVar5,2,0,param_1,FUN_10039819c);
  _swift_unknownObjectRelease(uVar4);
  return;
}


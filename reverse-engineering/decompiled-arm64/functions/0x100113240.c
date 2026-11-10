// rea decompile_all
// name: thunk_FUN_100112cf8
// address: 0x100113240
// body: available
// range: 0x100113240-0x100113243 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_100112cf8(undefined8 param_1,double param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined *puVar4;
  long lVar5;
  undefined *puVar6;
  Alignment AVar7;
  long extraout_x8;
  long extraout_x8_00;
  double dVar8;
  long lVar9;
  long unaff_x20;
  long lVar10;
  double dVar11;
  undefined8 auStack_90 [6];
  
  puVar4 = &DAT_100767378;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar9 = (long)auStack_90 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_100767380;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar10 = lVar9 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  FUN_100112ef8(lVar9);
  lVar5 = 0;
  FUN_100112c34();
  puVar1 = (undefined8 *)(unaff_x20 + *(int *)(lVar5 + 0x14));
  AVar7.unknown = (undefined *)*puVar1;
  uVar2 = puVar1[1];
  uVar3 = *(undefined1 *)(puVar1 + 2);
  FUN_100065498(AVar7.unknown,uVar2,uVar3);
  FUN_100187dd0(AVar7.unknown,uVar2,uVar3);
  puVar6 = AVar7.unknown;
  dVar8 = param_2;
  FUN_1000654b4(AVar7.unknown,uVar2,uVar3);
  if (param_2 == 0.0) {
    dVar8 = 182.0;
    AVar7.unknown = puVar6;
  }
  else {
    FUN_100065498(AVar7.unknown,uVar2,uVar3);
    FUN_100187dd0(AVar7.unknown,uVar2,uVar3);
    FUN_1000654b4(AVar7.unknown,uVar2,uVar3);
  }
  if (DAT_100759ce0 != -1) {
    AVar7.unknown = (undefined *)&DAT_100759ce0;
    _swift_once(&DAT_100759ce0,FUN_10016918c);
  }
  dVar11 = DAT_100782ce0 + DAT_100782ce0;
  SwiftUI::Alignment::get_bottomLeading(AVar7);
  SwiftUI::_FrameLayout::_init((undefined *)(dVar8 + dVar11 + 16.0));
  FUN_100113244(lVar9,lVar10);
  puVar1 = (undefined8 *)(lVar10 + *(int *)(puVar4 + 0x24));
  puVar1[1] = auStack_90[1];
  *puVar1 = auStack_90[0];
  puVar1[3] = auStack_90[3];
  puVar1[2] = auStack_90[2];
  puVar1[5] = auStack_90[5];
  puVar1[4] = auStack_90[4];
  FUN_10011328c(lVar9);
  FUN_1001132cc(lVar10,param_1);
  return;
}


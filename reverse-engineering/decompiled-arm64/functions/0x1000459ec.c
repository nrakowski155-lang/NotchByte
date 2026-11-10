// rea decompile_all
// name: FUN_1000459ec
// address: 0x1000459ec
// body: available
// range: 0x1000459ec-0x100045ca3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000459ec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,uint param_8)

{
  undefined1 *puVar1;
  ColorResource CVar2;
  undefined *puVar3;
  undefined *puVar4;
  HorizontalAlignment HVar5;
  undefined *puVar6;
  ColorResource CVar7;
  Color CVar8;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar9;
  Alignment AVar10;
  ColorResource CVar11;
  Set SVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [8];
  undefined8 uStack_b0;
  undefined1 auStack_a8 [8];
  undefined8 auStack_a0 [2];
  undefined8 local_90 [2];
  
  local_90[0] = param_7;
  local_90[1] = param_1;
  CVar2 = DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  lVar13 = *(long *)(CVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  CVar11.unknown = (undefined *)((long)local_90 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puVar3 = &DAT_100760838;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  SVar12.unknown = CVar11.unknown + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_100760840;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  AVar10.unknown = SVar12.unknown - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_100760848;
  FUN_1000025c4();
  HVar5.unknown = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar9 = (long)AVar10.unknown - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  HVar5 = SwiftUI::HorizontalAlignment::get_center(HVar5);
  *(undefined **)SVar12.unknown = HVar5.unknown;
  *(undefined8 *)((long)SVar12.unknown + 8) = 0x4000000000000000;
  *(undefined1 *)((long)SVar12.unknown + 0x10) = 0;
  puVar6 = &DAT_100760850;
  FUN_1000025c4();
  FUN_100045ca4((long)SVar12.unknown + (long)*(int *)(puVar6 + 0x2c),param_6,local_90[0],param_8 & 1
               );
  if (DAT_100759d38 != -1) {
    _swift_once(&DAT_100759d38,FUN_1001baa4c);
  }
  CVar7 = CVar2;
  FUN_100009074(CVar2.unknown,&DAT_100782d58);
  (**(code **)(lVar13 + 0x10))(CVar11.unknown,CVar7.unknown,CVar2.unknown);
  CVar8 = SwiftUI::Color::init(CVar11);
  FUN_100009848(SVar12.unknown,AVar10.unknown,&DAT_100760838);
  *(undefined **)(AVar10.unknown + *(int *)(puVar3 + 0x24)) = CVar8.unknown;
  FUN_100009a38(SVar12.unknown,&DAT_100760838);
  SVar12 = SwiftUI::Edge::Set::get_all(SVar12);
  uVar14 = 0x4018000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)SVar12.unknown);
  puVar3 = &DAT_100760840;
  FUN_100009848(AVar10.unknown,lVar9,&DAT_100760840);
  puVar1 = (undefined1 *)(lVar9 + *(int *)(puVar4 + 0x24));
  *puVar1 = (char)SVar12.unknown;
  *(undefined8 *)(puVar1 + 8) = uVar14;
  *(undefined8 *)(puVar1 + 0x10) = param_3;
  *(undefined8 *)(puVar1 + 0x18) = param_4;
  *(undefined8 *)(puVar1 + 0x20) = param_5;
  puVar1[0x28] = 0;
  FUN_100009a38();
  AVar10 = SwiftUI::Alignment::get_center(AVar10);
  *(undefined **)(lVar9 + -0x10) = AVar10.unknown;
  *(undefined **)(lVar9 + -8) = puVar3;
  *(undefined1 *)(lVar9 + -0x18) = 0;
  *(undefined8 *)(lVar9 + -0x20) = 0x7ff0000000000000;
  *(undefined1 *)(lVar9 + -0x28) = 1;
  *(undefined8 *)(lVar9 + -0x30) = 0;
  FUN_1000c0330(local_90[1],0,1,0,1,0,1,0,1);
  FUN_100009a38(lVar9,&DAT_100760848);
  return;
}


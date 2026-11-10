// rea decompile_all
// name: FUN_1000958a8
// address: 0x1000958a8
// body: available
// range: 0x1000958a8-0x100095e7f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000958a8(long param_1,undefined8 param_2,code *param_3,undefined8 param_4,
                  undefined1 param_5)

{
  int iVar1;
  long lVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined *puVar6;
  uint uVar7;
  long extraout_x8;
  long extraout_x8_00;
  long lVar8;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long lVar9;
  long extraout_x12;
  long extraout_x12_00;
  long lVar10;
  long lVar11;
  undefined *local_1b0;
  long local_1a8 [2];
  undefined *local_198;
  long local_190;
  long local_188;
  undefined *local_180;
  undefined *local_178;
  long local_170;
  long local_168;
  long local_160;
  ulong local_158;
  code *pcStack_150;
  undefined *local_148;
  undefined1 uStack_140;
  undefined7 uStack_13f;
  undefined *local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined6 uStack_100;
  undefined1 uStack_fa;
  undefined1 uStack_f9;
  undefined1 local_f8;
  undefined7 uStack_f7;
  undefined8 uStack_f0;
  undefined2 local_e3;
  undefined8 local_e0;
  code *pcStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined *puStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  puVar3 = &DAT_100762fb8;
  local_160 = param_1;
  FUN_1000025c4();
  local_180 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar8 = (long)&local_1b0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_100762fc0;
  local_170 = lVar8;
  FUN_1000025c4();
  local_188 = *(long *)(puVar3 + -8);
  local_178 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_188 + 0x40));
  lVar8 = lVar8 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_100762fc8;
  local_1a8[0] = lVar8;
  FUN_1000025c4();
  local_198 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar8 = lVar8 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_168 = lVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = lVar8 - extraout_x12;
  puVar3 = &DAT_100762fd0;
  local_190 = lVar8;
  FUN_1000025c4();
  local_1b0 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar8 = lVar8 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_100762fd8;
  FUN_1000025c4();
  lVar11 = *(long *)(puVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  lVar10 = lVar8 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_100762fe0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar9 = lVar10 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  local_1a8[1] = lVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = lVar9 - extraout_x12_00;
  if (DAT_100759c40 != -1) {
    param_3 = FUN_1001406e8;
    _swift_once(&DAT_100759c40);
  }
  uVar5 = DAT_100782c48;
  _swift_retain();
  FUN_10049b18c();
  local_158 = CONCAT71(local_158._1_7_,param_5) & 0xffffffffffffff01;
  puVar6 = &DAT_100617538;
  _swift_getKeyPath();
  local_e3 = 0;
  SwiftUI::State::init(&local_e0,&local_e3,PTR___type_metadata_for_Swift_Bool_100701758);
  uStack_140 = (undefined1)local_158;
  uStack_fa = 0;
  local_f8 = (undefined1)local_e0;
  uStack_f0 = pcStack_d8;
  uVar7 = 0;
  local_158 = uVar5;
  pcStack_150 = param_3;
  local_148 = (undefined *)param_4;
  local_138 = puVar6;
  FUN_1000025c4();
  FUN_100096574();
  FUN_100009b40(&DAT_10075f078,&DAT_10075f070,
                PTR_SwiftUI__SwiftUI__Label<undefined,undefined>_>SwiftUI__View_1007009f8);
  (extension_SwiftUI)::SwiftUI::View::_tabItem();
  uStack_88 = CONCAT17(uStack_f9,CONCAT16(uStack_fa,uStack_100));
  uStack_a8 = uStack_120;
  local_b0 = local_128;
  uStack_98 = uStack_110;
  uStack_a0 = local_118;
  uStack_80 = CONCAT71(uStack_f7,local_f8);
  local_90 = local_108;
  uStack_78 = uStack_f0;
  uStack_c8 = CONCAT71(uStack_13f,uStack_140);
  pcStack_d8 = pcStack_150;
  local_e0 = local_158;
  local_d0 = local_148;
  uStack_b8 = uStack_130;
  puStack_c0 = local_138;
  FUN_1000965b4(&local_e0);
  (**(code **)(lVar11 + 0x10))(lVar8,lVar10,puVar3);
  iVar1 = *(int *)(local_1b0 + 0x24);
  *(undefined8 *)(lVar8 + iVar1) = 0;
  *(undefined1 *)((undefined8 *)(lVar8 + iVar1) + 1) = 0;
  puVar6 = &DAT_100762fd0;
  FUN_100009848(lVar8,lVar9);
  iVar1 = *(int *)(puVar4 + 0x24);
  *(undefined8 *)(lVar9 + iVar1) = 0;
  *(undefined2 *)((undefined8 *)(lVar9 + iVar1) + 1) = 0;
  FUN_100009a38(lVar8,&DAT_100762fd0);
  (**(code **)(lVar11 + 8))(lVar10);
  uVar5 = DAT_100782c48;
  _swift_retain();
  FUN_10049b18c();
  uStack_140 = (undefined1)(uVar7 & 1);
  local_158 = uVar5;
  pcStack_150 = (code *)puVar3;
  local_148 = puVar6;
  FUN_100096670();
  lVar8 = local_1a8[0];
  (extension_SwiftUI)::SwiftUI::View::_tabItem();
  _swift_release(uVar5);
  FUN_10001d6e4(puVar3,puVar6,uVar7 & 1);
  lVar2 = local_170;
  puVar3 = local_178;
  lVar11 = local_188;
  (**(code **)(local_188 + 0x10))(local_170,lVar8,local_178);
  lVar10 = local_190;
  iVar1 = *(int *)(local_180 + 0x24);
  *(undefined8 *)(lVar2 + iVar1) = 1;
  *(undefined1 *)((undefined8 *)(lVar2 + iVar1) + 1) = 0;
  FUN_100009848(lVar2,local_190,&DAT_100762fb8);
  iVar1 = *(int *)(local_198 + 0x24);
  *(undefined8 *)(lVar10 + iVar1) = 1;
  *(undefined2 *)((undefined8 *)(lVar10 + iVar1) + 1) = 0;
  FUN_100009a38(lVar2,&DAT_100762fb8);
  (**(code **)(lVar11 + 8))(lVar8,puVar3);
  lVar8 = local_1a8[1];
  FUN_100009848(lVar9,local_1a8[1],&DAT_100762fe0);
  lVar11 = local_168;
  FUN_100009848(lVar10,local_168,&DAT_100762fc8);
  lVar2 = local_160;
  FUN_100009848(lVar8,local_160,&DAT_100762fe0);
  puVar3 = &DAT_100762ff8;
  FUN_1000025c4();
  FUN_100009848(lVar11,lVar2 + *(int *)(puVar3 + 0x30),&DAT_100762fc8);
  FUN_100009a38(lVar10,&DAT_100762fc8);
  FUN_100009a38(lVar9,&DAT_100762fe0);
  FUN_100009a38(lVar11,&DAT_100762fc8);
  FUN_100009a38(lVar8,&DAT_100762fe0);
  return;
}


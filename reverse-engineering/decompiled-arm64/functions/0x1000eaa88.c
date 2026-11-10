// rea decompile_all
// name: FUN_1000eaa88
// address: 0x1000eaa88
// body: available
// range: 0x1000eaa88-0x1000eacd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000eaa88(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                  Alignment param_5)

{
  long lVar1;
  Design DVar2;
  uint uVar3;
  undefined *puVar4;
  Text TVar5;
  undefined7 extraout_var;
  Font FVar6;
  Text TVar7;
  Alignment AVar8;
  Text TVar9;
  undefined *puVar10;
  ulong uVar11;
  long extraout_x8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [8];
  undefined8 uStack_190;
  undefined1 auStack_188 [8];
  undefined8 auStack_180 [4];
  undefined1 auStack_160 [8];
  ulong uStack_158;
  undefined1 auStack_150 [24];
  undefined *local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  ulong uStack_90;
  undefined8 local_88;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  undefined1 uStack_78;
  undefined8 uStack_77;
  
  puVar4 = &DAT_10075e588;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar1 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  if ((param_2[1] & 0xff) == 2) {
    puVar4 = (undefined *)0x0;
    param_3 = 0xe000000000000000;
  }
  else {
    local_98 = *param_2;
    local_88 = param_2[2];
    uStack_80 = (undefined1)param_2[3];
    uStack_77 = *(undefined8 *)((long)param_2 + 0x21);
    uStack_7f = (undefined7)*(undefined8 *)((long)param_2 + 0x19);
    uStack_78 = (undefined1)((ulong)*(undefined8 *)((long)param_2 + 0x19) >> 0x38);
    uStack_90 = param_2[1];
    FUN_1000e5828();
  }
  local_138 = puVar4;
  local_130 = param_3;
  FUN_100009414();
  uVar3 = (uint)puVar4;
  puVar4 = PTR___type_metadata_for_Swift_String_100701480;
  TVar5 = SwiftUI::Text::_init();
  DVar2 = SwiftUI::Font::Design::typeMetadataAccessor();
  (**(code **)(*(long *)(CONCAT71(extraout_var,DVar2.value) + -8) + 0x38))
            (auStack_150 + lVar1,1,1,CONCAT71(extraout_var,DVar2.value));
  FVar6 = SwiftUI::Font::_system((CGFloat)0x0,(Font)0x1);
  FUN_100021718(auStack_150 + lVar1);
  uVar11 = (ulong)(uVar3 & 1);
  TVar9 = TVar5;
  puVar10 = puVar4;
  TVar7 = SwiftUI::Text::_font(FVar6.unknown);
  _swift_release(FVar6.unknown);
  FUN_10000e010(TVar5.unknown,puVar4,uVar3 & 1);
  _swift_bridgeObjectRelease();
  AVar8 = SwiftUI::Alignment::get_center(param_5);
  *(ulong *)((long)&uStack_158 + lVar1) = uVar11;
  uVar3 = (uint)puVar10 & 1;
  auStack_160[lVar1] = (char)uVar3;
  *(undefined **)((long)auStack_180 + lVar1 + 0x10) = TVar7.unknown;
  *(undefined **)((long)auStack_180 + lVar1 + 0x18) = TVar9.unknown;
  *(undefined **)((long)auStack_180 + lVar1) = AVar8.unknown;
  *(undefined **)((long)auStack_180 + lVar1 + 8) = puVar4;
  auStack_188[lVar1] = 0;
  *(undefined8 *)((long)&uStack_190 + lVar1) = 0x7ff0000000000000;
  auStack_198[lVar1] = 1;
  *(undefined8 *)((long)&uStack_1a0 + lVar1) = 0;
  FUN_1000c00f4(&local_128,0,1,0,1,0,1,0,1);
  FUN_10000e010(TVar7.unknown,TVar9.unknown,uVar3);
  _swift_bridgeObjectRelease(uVar11);
  param_1[0xd] = uStack_c0;
  param_1[0xc] = local_c8;
  param_1[0xf] = uStack_b0;
  param_1[0xe] = local_b8;
  param_1[0x11] = uStack_a0;
  param_1[0x10] = local_a8;
  param_1[5] = uStack_100;
  param_1[4] = local_108;
  param_1[7] = uStack_f0;
  param_1[6] = local_f8;
  param_1[9] = uStack_e0;
  param_1[8] = local_e8;
  param_1[0xb] = uStack_d0;
  param_1[10] = local_d8;
  param_1[1] = uStack_120;
  *param_1 = local_128;
  param_1[3] = uStack_110;
  param_1[2] = local_118;
  param_1[0x12] = 0x3ff0000000000000;
  *(undefined2 *)(param_1 + 0x13) = 0;
  return;
}


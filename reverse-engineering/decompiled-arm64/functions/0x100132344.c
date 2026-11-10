// rea decompile_all
// name: FUN_100132344
// address: 0x100132344
// body: available
// range: 0x100132344-0x10013274b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100132344(undefined8 *param_1,long param_2)

{
  char *pcVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  long lVar6;
  long lVar7;
  Design DVar8;
  undefined *puVar9;
  undefined8 *puVar10;
  Image IVar11;
  SymbolRenderingMode SVar12;
  Color CVar13;
  undefined7 extraout_var;
  Font FVar14;
  HorizontalAlignment HVar15;
  HorizontalAlignment HVar16;
  long extraout_x8;
  long extraout_x8_00;
  char *pcVar17;
  undefined8 uVar18;
  Image IVar19;
  String systemName;
  undefined1 auStack_1d0 [8];
  long local_1c8;
  undefined1 *local_1c0;
  undefined8 local_1b8;
  undefined *puStack_1b0;
  undefined *local_1a8;
  undefined7 uStack_1a0;
  undefined1 local_199;
  uint7 uStack_198;
  undefined1 uStack_191;
  undefined7 uStack_190;
  undefined1 local_189;
  undefined7 uStack_188;
  undefined1 uStack_181;
  undefined7 uStack_180;
  undefined1 local_179;
  undefined7 uStack_178;
  undefined1 uStack_171;
  undefined7 uStack_170;
  undefined1 local_169;
  undefined7 uStack_168;
  undefined1 uStack_161;
  undefined7 uStack_160;
  undefined1 local_159;
  undefined7 uStack_158;
  undefined7 uStack_150;
  undefined8 local_149;
  undefined1 local_140;
  undefined4 uStack_138;
  undefined3 uStack_134;
  undefined1 local_130;
  undefined4 uStack_128;
  undefined3 uStack_124;
  undefined1 local_120;
  undefined4 local_11f;
  undefined3 uStack_11b;
  undefined *local_118;
  undefined8 uStack_110;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined *puStack_100;
  long local_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  undefined *local_c0;
  long local_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined *local_a8;
  long lStack_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined8 local_88;
  undefined1 local_78;
  undefined4 uStack_77;
  undefined8 local_70;
  
  pcVar17 = (char *)0xd000000000000011;
  puVar9 = &DAT_10075e588;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  puVar9 = &DAT_100768c00;
  local_1c0 = auStack_1d0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  IVar19.unknown =
       auStack_1d0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0) +
       -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar2 = *(undefined **)(param_2 + 0x90);
  uVar3 = *(undefined8 *)(param_2 + 0x98);
  uVar18 = *(undefined8 *)(param_2 + 0xa0);
  uVar4 = *(undefined1 *)(param_2 + 0xa8);
  puVar9 = &DAT_10075f058;
  local_1c8 = param_2;
  FUN_1000025c4(&DAT_10075f058);
  puVar10 = &DAT_10075f060;
  FUN_10001e36c(&DAT_10075f060,&DAT_10075f058,FUN_10001e104);
  local_1b8 = uVar3;
  puStack_1b0 = puVar2;
  FUN_10049b258(&local_c0,puVar2,uVar3,uVar18,uVar4,puVar9,puVar10);
  if (local_b8 == 0) {
    pcVar1 = "xmark.circle.fill";
  }
  else {
    FUN_10001e144(local_c0,local_b8,CONCAT44(uStack_ac,local_b0),local_a8);
    pcVar1 = "checkmark.circle.fill";
    pcVar17 = (char *)0xd000000000000015;
  }
  systemName.bridgeObject = (void *)((ulong)(pcVar1 + -0x20) | 0x8000000000000000);
  systemName.str = pcVar17;
  IVar11 = SwiftUI::Image::init(systemName);
  SwiftUI::SymbolRenderingMode::get_multicolor((SymbolRenderingMode)IVar11.unknown);
  SVar12 = SwiftUI::SymbolRenderingMode::typeMetadataAccessor();
  (**(code **)(*(long *)(SVar12.unknown + -8) + 0x38))(IVar19.unknown,0,1,SVar12.unknown);
  local_1a8 = (undefined *)SwiftUI::Image::_symbolRenderingMode(IVar19);
  _swift_release(IVar11.unknown);
  FUN_100009a38(IVar19.unknown,&DAT_100768c00);
  CVar13.unknown = puStack_1b0;
  FUN_10049b258(&local_c0,puStack_1b0,local_1b8,uVar18,uVar4,puVar9,puVar10);
  if (local_b8 == 0) {
    CVar13 = SwiftUI::Color::get_red(CVar13);
  }
  else {
    CVar13.unknown = local_c0;
    FUN_10001e144(local_c0,local_b8,CONCAT44(uStack_ac,local_b0),local_a8);
    CVar13 = SwiftUI::Color::get_blue(CVar13);
  }
  DVar8 = SwiftUI::Font::Design::typeMetadataAccessor();
  puVar5 = local_1c0;
  (**(code **)(*(long *)(CONCAT71(extraout_var,DVar8.value) + -8) + 0x38))
            (local_1c0,1,1,CONCAT71(extraout_var,DVar8.value));
  FVar14 = SwiftUI::Font::_system((CGFloat)0x0,(Font)0x1);
  FUN_100009a38(puVar5,&DAT_10075e588);
  HVar15.unknown = &DAT_10061fed0;
  _swift_getKeyPath();
  HVar16 = SwiftUI::HorizontalAlignment::get_trailing(HVar15);
  local_118 = (undefined *)CONCAT71(local_118._1_7_,1);
  FUN_10013274c(&local_c0,local_1c8);
  local_70 = local_88;
  local_78 = (undefined1)local_90;
  lVar7 = lStack_a0;
  puVar2 = local_a8;
  uVar4 = (undefined1)local_b0;
  lVar6 = local_b8;
  puVar9 = local_1a8;
  local_120 = (undefined1)local_b0;
  local_130 = (undefined1)local_90;
  local_140 = 1;
  uStack_104._0_1_ = (undefined1)((uint)local_11f >> 0x18);
  uStack_104 = CONCAT31(uStack_11b,(undefined1)uStack_104);
  uStack_ec._0_1_ = (undefined1)((uint)uStack_128 >> 0x18);
  uStack_ec = CONCAT31(uStack_124,(undefined1)uStack_ec);
  uStack_cc = CONCAT31(uStack_134,(char)((uint)uStack_138 >> 0x18));
  *(undefined1 *)(param_1 + 5) = 1;
  uStack_110 = 0;
  local_108 = CONCAT31((int3)local_11f,local_118._0_1_);
  puStack_100 = local_c0;
  local_f8 = local_b8;
  uStack_f0 = CONCAT31((int3)uStack_128,(undefined1)local_b0);
  local_e8 = local_a8;
  uStack_e0 = lStack_a0;
  uStack_d0 = CONCAT31((int3)uStack_138,(undefined1)local_90);
  local_c8 = local_88;
  local_149 = local_88;
  uStack_150 = (undefined7)(CONCAT44(uStack_cc,uStack_d0) >> 8);
  local_159 = (undefined1)local_98;
  uStack_158 = (undefined7)(CONCAT44(uStack_94,local_98) >> 8);
  uStack_161 = (undefined1)lStack_a0;
  uStack_160 = (undefined7)((ulong)lStack_a0 >> 8);
  local_169 = SUB81(local_a8,0);
  uStack_168 = (undefined7)((ulong)local_a8 >> 8);
  uStack_171 = (undefined1)local_b0;
  uStack_170 = (undefined7)(CONCAT44(uStack_ec,uStack_f0) >> 8);
  local_179 = (undefined1)local_b8;
  uStack_178 = (undefined7)((ulong)local_b8 >> 8);
  uStack_181 = SUB81(local_c0,0);
  uStack_180 = (undefined7)((ulong)local_c0 >> 8);
  local_189 = local_118._0_1_;
  uStack_188 = (undefined7)(CONCAT44(uStack_104,local_108) >> 8);
  uStack_191 = 0;
  uStack_190 = 0;
  local_199 = SUB81(HVar16.unknown,0);
  uStack_198 = (uint7)((ulong)HVar16.unknown >> 8);
  *param_1 = local_1a8;
  param_1[1] = CVar13.unknown;
  param_1[2] = HVar15.unknown;
  param_1[3] = FVar14.unknown;
  param_1[4] = 0;
  *(ulong *)((long)param_1 + 0x41) = CONCAT17(uStack_181,uStack_188);
  *(long *)((long)param_1 + 0x39) = (long)local_118 << 0x38;
  *(ulong *)((long)param_1 + 0x31) = (ulong)uStack_198;
  *(ulong *)((long)param_1 + 0x29) = CONCAT17(local_199,uStack_1a0);
  param_1[0x10] = local_88;
  param_1[0xf] = CONCAT71(uStack_150,(undefined1)local_90);
  *(ulong *)((long)param_1 + 0x71) = CONCAT17((undefined1)local_90,uStack_158);
  *(ulong *)((long)param_1 + 0x69) = CONCAT17(local_159,uStack_160);
  *(ulong *)((long)param_1 + 0x61) = CONCAT17(uStack_161,uStack_168);
  *(ulong *)((long)param_1 + 0x59) = CONCAT17(local_169,uStack_170);
  *(ulong *)((long)param_1 + 0x51) = CONCAT17((undefined1)local_b0,uStack_178);
  *(ulong *)((long)param_1 + 0x49) = CONCAT17(local_179,uStack_180);
  local_b8 = 0;
  local_b0 = CONCAT31((int3)local_11f,local_118._0_1_);
  uStack_ac = CONCAT31(uStack_11b,(undefined1)uStack_104);
  local_a8 = local_c0;
  lStack_a0 = lVar6;
  local_98 = CONCAT31((int3)uStack_128,uVar4);
  uStack_94 = CONCAT31(uStack_124,(undefined1)uStack_ec);
  local_90 = puVar2;
  local_88 = lVar7;
  uStack_77 = uStack_138;
  local_118 = HVar16.unknown;
  local_c0 = HVar16.unknown;
  _swift_retain(local_1a8);
  _swift_retain(CVar13.unknown);
  _swift_retain(HVar15.unknown);
  _swift_retain(FVar14.unknown);
  FUN_1000e10e8(&local_118);
  FUN_1000e1158(&local_c0);
  _swift_release(FVar14.unknown);
  _swift_release(HVar15.unknown);
  _swift_release(CVar13.unknown);
  _swift_release(puVar9);
  return;
}


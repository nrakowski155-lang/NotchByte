// rea decompile_all
// name: FUN_100108ed4
// address: 0x100108ed4
// body: available
// range: 0x100108ed4-0x100109253 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100108ed4(undefined8 *param_1)

{
  undefined *puVar1;
  Design DVar2;
  bool bVar3;
  long lVar4;
  Calendar CVar5;
  VerticalAlignment VVar6;
  Animation AVar7;
  Weight WVar8;
  undefined7 extraout_var;
  Font FVar9;
  undefined *puVar10;
  undefined *puVar11;
  Color CVar12;
  Color CVar13;
  undefined *puVar14;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  Date unaff_x20;
  ColorResource CVar15;
  long lVar16;
  Calendar CVar17;
  long lVar18;
  CGFloat size;
  undefined1 auStack_1e0 [4];
  uint local_1dc;
  undefined *local_1d8;
  uint local_1cc;
  undefined *local_1c8;
  long local_1c0;
  undefined *local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined *local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined7 uStack_168;
  undefined1 local_161;
  undefined7 uStack_160;
  undefined1 uStack_159;
  undefined7 uStack_158;
  undefined1 local_151;
  undefined7 uStack_150;
  undefined1 uStack_149;
  undefined7 uStack_148;
  undefined1 local_141;
  undefined7 uStack_140;
  undefined1 uStack_139;
  undefined7 uStack_138;
  undefined1 local_131;
  undefined7 uStack_130;
  undefined1 uStack_129;
  undefined7 uStack_128;
  undefined8 local_121;
  byte local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined *local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  
  local_1b8 = (undefined *)DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  local_1c0 = *(long *)(local_1b8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_1c0 + 0x40));
  CVar15.unknown = auStack_1e0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar4 = 0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar4 + -8) + 0x40));
  CVar17.unknown = CVar15.unknown + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  CVar5 = Foundation::Calendar::typeMetadataAccessor();
  lVar4 = *(long *)(CVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar4 + 0x40));
  lVar18 = (long)CVar17.unknown - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  VVar6.unknown = &DAT_10075e588;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(VVar6.unknown + -8) + 0x40));
  lVar16 = lVar18 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  local_1c8 = (undefined *)SwiftUI::VerticalAlignment::get_center(VVar6);
  local_118 = 0;
  FUN_10010980c(&local_1b0);
  uStack_e8 = uStack_188;
  local_f0 = local_190;
  uStack_d8 = uStack_178;
  uStack_e0 = uStack_180;
  local_d0 = local_170;
  uStack_108 = uStack_1a8;
  local_110 = local_1b0;
  uStack_f8 = uStack_198;
  uStack_100 = uStack_1a0;
  uStack_98 = uStack_188;
  local_a0 = local_190;
  uStack_88 = uStack_178;
  uStack_90 = uStack_180;
  local_80 = local_170;
  uStack_b8 = uStack_1a8;
  local_c0 = local_1b0;
  uStack_a8 = uStack_198;
  uStack_b0 = uStack_1a0;
  FUN_10010a1f0(&local_110,FUN_100029a4c,FUN_100109e38);
  AVar7.unknown = (undefined *)&local_c0;
  FUN_10010a1f0(AVar7.unknown,FUN_100029af0,FUN_100109f4c);
  uStack_149 = (undefined1)uStack_f8;
  uStack_148 = (undefined7)((ulong)uStack_f8 >> 8);
  local_151 = (undefined1)uStack_100;
  uStack_150 = (undefined7)((ulong)uStack_100 >> 8);
  uStack_139 = (undefined1)uStack_e8;
  uStack_138 = (undefined7)((ulong)uStack_e8 >> 8);
  local_141 = SUB81(local_f0,0);
  uStack_140 = (undefined7)((ulong)local_f0 >> 8);
  uStack_129 = (undefined1)uStack_d8;
  uStack_128 = (undefined7)((ulong)uStack_d8 >> 8);
  local_131 = (undefined1)uStack_e0;
  uStack_130 = (undefined7)((ulong)uStack_e0 >> 8);
  local_121 = local_d0;
  uStack_159 = (undefined1)uStack_108;
  uStack_158 = (undefined7)((ulong)uStack_108 >> 8);
  local_161 = (undefined1)local_110;
  uStack_160 = (undefined7)((ulong)local_110 >> 8);
  local_1cc = (uint)local_118;
  size.unknown = local_f0;
  local_1d8 = (undefined *)SwiftUI::Animation::get_default(AVar7);
  WVar8.unknown = (undefined *)0x0;
  FUN_1001089dc();
  local_1dc = (uint)(byte)unaff_x20.unknown[*(int *)(WVar8.unknown + 0x18)];
  SwiftUI::Font::Weight::get_bold(WVar8);
  DVar2 = SwiftUI::Font::Design::typeMetadataAccessor();
  (**(code **)(*(long *)(CONCAT71(extraout_var,DVar2.value) + -8) + 0x38))
            (lVar16,1,1,CONCAT71(extraout_var,DVar2.value));
  FVar9 = SwiftUI::Font::_system(size,(Font)0x0);
  FUN_100009a38(lVar16,&DAT_10075e588);
  puVar10 = &DAT_10061d638;
  _swift_getKeyPath();
  FUN_1004b2e54(CVar17.unknown);
  (**(code **)(lVar4 + 0x20))(lVar18,CVar17.unknown,CVar5.unknown);
  bVar3 = Foundation::Calendar::isDateInWeekend(unaff_x20,CVar17);
  (**(code **)(lVar4 + 8))(lVar18,CVar5.unknown);
  if (bVar3) {
    if (DAT_100759d50 != -1) {
      _swift_once(&DAT_100759d50,FUN_1001bac14);
    }
    puVar14 = &DAT_100782da0;
  }
  else {
    if (DAT_100759d38 != -1) {
      _swift_once(&DAT_100759d38,FUN_1001baa4c);
    }
    puVar14 = &DAT_100782d58;
  }
  puVar1 = local_1b8;
  puVar11 = local_1b8;
  FUN_100009074(local_1b8,puVar14);
  (**(code **)(local_1c0 + 0x10))(CVar15.unknown,puVar11,puVar1);
  CVar12 = SwiftUI::Color::init(CVar15);
  CVar13 = SwiftUI::Color::opacity(0.35,CVar12);
  _swift_release(CVar12.unknown);
  *(ulong *)((long)param_1 + 0x29) = CONCAT17(uStack_149,uStack_150);
  *(ulong *)((long)param_1 + 0x21) = CONCAT17(local_151,uStack_158);
  *(ulong *)((long)param_1 + 0x39) = CONCAT17(uStack_139,uStack_140);
  *(ulong *)((long)param_1 + 0x31) = CONCAT17(local_141,uStack_148);
  *(ulong *)((long)param_1 + 0x49) = CONCAT17(uStack_129,uStack_130);
  *(ulong *)((long)param_1 + 0x41) = CONCAT17(local_131,uStack_138);
  param_1[0xb] = local_121;
  param_1[10] = CONCAT71(uStack_128,uStack_129);
  *param_1 = local_1c8;
  param_1[1] = 0;
  *(char *)(param_1 + 2) = (char)local_1cc;
  *(ulong *)((long)param_1 + 0x19) = CONCAT17(uStack_159,uStack_160);
  *(ulong *)((long)param_1 + 0x11) = CONCAT17(local_161,uStack_168);
  param_1[0xc] = local_1d8;
  *(char *)(param_1 + 0xd) = (char)local_1dc;
  param_1[0xe] = puVar10;
  param_1[0xf] = FVar9.unknown;
  param_1[0x10] = CVar13.unknown;
  return;
}


// rea decompile_all
// name: FUN_10009ddc8
// address: 0x10009ddc8
// body: available
// range: 0x10009ddc8-0x10009e15b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10009ddc8(undefined8 param_1)

{
  Calendar CVar1;
  Binding BVar2;
  Calendar CVar3;
  undefined *puVar4;
  Alignment AVar5;
  _FrameLayout _Var6;
  Animation AVar7;
  undefined *puVar8;
  undefined *puVar9;
  long extraout_x12;
  long *unaff_x20;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  undefined1 *puVar14;
  long lVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  long lVar19;
  long lVar20;
  undefined1 auStack_1c0 [8];
  undefined8 local_1b8;
  Binding local_1b0;
  long local_1a8;
  long lStack_1a0;
  undefined *local_198;
  undefined8 local_190;
  undefined1 auStack_188 [8];
  code *local_180;
  undefined *puStack_178;
  undefined8 local_170;
  undefined1 local_168;
  undefined7 uStack_167;
  undefined8 local_160;
  undefined1 uStack_158;
  undefined7 uStack_157;
  undefined8 local_150;
  undefined1 uStack_148;
  undefined7 local_147;
  undefined1 uStack_140;
  undefined7 uStack_13f;
  undefined1 uStack_138;
  undefined8 local_130;
  undefined1 local_128;
  undefined8 local_120;
  undefined1 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  code *local_100;
  long lStack_f8;
  long local_f0;
  undefined1 local_e0;
  undefined1 local_d8;
  code *local_d0;
  undefined *puStack_c8;
  long local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 uStack_98;
  undefined7 local_97;
  undefined1 uStack_90;
  undefined8 uStack_8f;
  
  local_190 = param_1;
  CVar1 = Foundation::Calendar::typeMetadataAccessor();
  lVar13 = *(long *)(CVar1.unknown + -8);
  lVar15 = *(long *)(lVar13 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar14 = auStack_1c0 + -(lVar15 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  uVar10 = *(ulong *)(*unaff_x20 + 0x10);
  if (DAT_100759bd8 != -1) {
    _swift_once(&DAT_100759bd8,FUN_100108658);
  }
  dVar16 = DAT_100782be0 * (double)uVar10;
  puStack_c8 = (undefined *)unaff_x20[2];
  local_d0 = (code *)unaff_x20[1];
  local_c0 = unaff_x20[3];
  BVar2.unknown = &DAT_1007633d0;
  FUN_1000025c4();
  SwiftUI::Binding::get_wrappedValue(BVar2);
  dVar17 = DAT_100782be0 * (double)(long)local_180;
  dVar18 = DAT_100782be0 * 0.5;
  lStack_f8 = unaff_x20[5];
  local_100 = (code *)unaff_x20[4];
  local_f0 = unaff_x20[6];
  puStack_c8 = (undefined *)unaff_x20[5];
  local_d0 = (code *)unaff_x20[4];
  local_c0 = unaff_x20[6];
  CVar3.unknown = &DAT_100760650;
  FUN_1000025c4();
  local_1b0.unknown = CVar3.unknown;
  SwiftUI::Binding::get_wrappedValue((Binding)CVar3.unknown);
  dVar16 = ((dVar16 * 0.5 - dVar17) - dVar18) + (double)local_180;
  Foundation::Calendar::get_current(CVar3);
  (**(code **)(lVar13 + 0x10))(puVar14,(long)puVar14 - extraout_x12,CVar1.unknown);
  uVar10 = (ulong)*(byte *)(lVar13 + 0x50);
  uVar11 = uVar10 + 0x50 & (uVar10 ^ 0xffffffffffffffff);
  uVar12 = lVar15 + uVar11 + 7 & 0xfffffffffffffff8;
  puVar4 = &DAT_10070a8f0;
  local_198 = CVar1.unknown;
  _swift_allocObject(&DAT_10070a8f0,uVar12 + 8,uVar10 | 7);
  lVar15 = *unaff_x20;
  lVar20 = unaff_x20[3];
  lVar19 = unaff_x20[2];
  *(long *)(puVar4 + 0x18) = unaff_x20[1];
  *(long *)(puVar4 + 0x10) = lVar15;
  *(long *)(puVar4 + 0x28) = lVar20;
  *(long *)(puVar4 + 0x20) = lVar19;
  lVar15 = unaff_x20[4];
  lVar20 = unaff_x20[7];
  lVar19 = unaff_x20[6];
  *(long *)(puVar4 + 0x38) = unaff_x20[5];
  *(long *)(puVar4 + 0x30) = lVar15;
  *(long *)(puVar4 + 0x48) = lVar20;
  *(long *)(puVar4 + 0x40) = lVar19;
  (**(code **)(lVar13 + 0x20))(puVar4 + uVar11,puVar14,CVar1.unknown);
  *(double *)(puVar4 + uVar12) = dVar16;
  AVar5.unknown = (undefined *)unaff_x20;
  FUN_10009f2dc();
  SwiftUI::Alignment::get_center(AVar5);
  _Var6 = SwiftUI::_FrameLayout::_init((Alignment)0x0);
  local_1b8 = local_130;
  local_d8 = local_128;
  local_e0 = local_118;
  local_1a8 = lVar13;
  lStack_1a0 = (long)puVar14 - extraout_x12;
  AVar7 = SwiftUI::Animation::spring(0.5,1.0,0.0,_Var6.unknown);
  BVar2.unknown = local_1b0.unknown;
  puStack_c8 = (undefined *)lStack_f8;
  local_d0 = local_100;
  local_c0 = local_f0;
  SwiftUI::Binding::get_wrappedValue(local_1b0);
  uStack_138 = (double)local_180 == 0.0;
  local_180 = FUN_10009f278;
  local_170 = local_1b8;
  local_168 = local_d8;
  local_160 = local_120;
  uStack_158 = local_e0;
  local_150 = local_110;
  uStack_148 = (undefined1)uStack_108;
  local_147 = (undefined7)((ulong)uStack_108 >> 8);
  uStack_140 = SUB81(AVar7.unknown,0);
  uStack_13f = (undefined7)((ulong)AVar7.unknown >> 8);
  puStack_c8 = (undefined *)lStack_f8;
  local_d0 = local_100;
  local_c0 = local_f0;
  puStack_178 = puVar4;
  SwiftUI::Binding::get_wrappedValue(BVar2);
  puVar4 = &DAT_10070a918;
  _swift_allocObject(&DAT_10070a918,0x50,7);
  lVar13 = *unaff_x20;
  lVar19 = unaff_x20[3];
  lVar15 = unaff_x20[2];
  *(long *)(puVar4 + 0x18) = unaff_x20[1];
  *(long *)(puVar4 + 0x10) = lVar13;
  *(long *)(puVar4 + 0x28) = lVar19;
  *(long *)(puVar4 + 0x20) = lVar15;
  lVar13 = unaff_x20[4];
  lVar19 = unaff_x20[7];
  lVar15 = unaff_x20[6];
  *(long *)(puVar4 + 0x38) = unaff_x20[5];
  *(long *)(puVar4 + 0x30) = lVar13;
  *(long *)(puVar4 + 0x48) = lVar19;
  *(long *)(puVar4 + 0x40) = lVar15;
  FUN_10009f2dc();
  puVar8 = &DAT_1007633d8;
  FUN_1000025c4(&DAT_1007633d8);
  puVar9 = puVar8;
  FUN_10009f35c();
  (extension_SwiftUI)::SwiftUI::View::_onChange
            (local_190,auStack_188,0,FUN_10009f354,puVar4,puVar8,
             PTR___type_metadata_for_Swift_Double_100701798,puVar9,
             PTR___protocol_witness_table_for_Swift_Double___Swift_Equatable_in_Swift_1007017c0);
  _swift_release(puVar4);
  uStack_a8 = CONCAT71(uStack_157,uStack_158);
  local_b0 = local_160;
  uStack_98 = uStack_148;
  uStack_a0 = local_150;
  uStack_8f = CONCAT17(uStack_138,uStack_13f);
  local_97 = local_147;
  uStack_90 = uStack_140;
  uStack_b8 = CONCAT71(uStack_167,local_168);
  puStack_c8 = puStack_178;
  local_d0 = local_180;
  local_c0 = local_170;
  FUN_10009f46c(&local_d0);
  (**(code **)(local_1a8 + 8))(lStack_1a0,local_198);
  return;
}


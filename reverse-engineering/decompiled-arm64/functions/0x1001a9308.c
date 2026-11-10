// rea decompile_all
// name: FUN_1001a9308
// address: 0x1001a9308
// body: available
// range: 0x1001a9308-0x1001a993f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001001a94a8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1001a9308(undefined8 *param_1,MainActor *param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  CoordinateSpace CVar4;
  bool bVar5;
  undefined *puVar6;
  _StringGuts _Var8;
  MainActor *this;
  MainActor *pMVar9;
  MainActor *pMVar10;
  Alignment AVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined *puVar16;
  undefined *puVar17;
  undefined *puVar18;
  _StringGuts _Var19;
  long extraout_x8;
  long lVar20;
  ulong uVar21;
  long extraout_x12;
  long extraout_x12_00;
  ulong uVar22;
  long lVar23;
  long lVar24;
  code *pcVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 auStack_1c0 [2];
  undefined1 auStack_1b0 [8];
  undefined *local_1a8;
  long local_1a0;
  uint local_194;
  undefined *local_190;
  undefined *local_188;
  long local_180;
  undefined1 *local_178;
  long local_170;
  undefined8 *local_168;
  undefined *local_160;
  undefined4 local_157;
  undefined3 uStack_153;
  undefined1 local_150;
  undefined4 local_14f;
  undefined3 uStack_14b;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined *puStack_140;
  int local_138;
  undefined4 uStack_134;
  code *pcStack_130;
  undefined *local_128;
  undefined *puStack_120;
  long local_118;
  code *pcStack_110;
  undefined *local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined *puStack_f0;
  int local_e8;
  undefined4 uStack_e4;
  code *pcStack_e0;
  undefined *local_d8;
  undefined *puStack_d0;
  long lStack_c8;
  code *local_c0;
  undefined *puStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long lVar7;
  
  puVar6 = &DAT_10076bb60;
  local_168 = param_1;
  FUN_1000025c4();
  local_170 = *(long *)(puVar6 + -8);
  local_160 = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_170 + 0x40));
  local_178 = auStack_1b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar20 = (long)(auStack_1b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) - extraout_x12;
  local_180 = lVar20;
  CVar4 = SwiftUI::CoordinateSpace::typeMetadataAccessor();
  lVar7 = CONCAT71((int7)((ulong)puVar6 >> 8),CVar4.value);
  lVar23 = *(long *)(lVar7 + -8);
  lVar24 = *(long *)(lVar23 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar20 = lVar20 - (lVar24 + 0xfU & 0xfffffffffffffff0);
  local_190 = (undefined *)lVar20;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar20 = lVar20 - extraout_x12_00;
  _Var19.unknown = *(undefined **)(param_2 + 0x28);
  if (_Var19.unknown == (undefined *)0x0) {
    local_194 = 0;
  }
  else {
    _Var8.unknown = *(undefined **)(param_2 + 0x20);
    if (_Var8.unknown == (undefined *)0x646c656873) {
      if (_Var19.unknown == &DAT_e500000000000000) {
        local_194 = 1;
        goto LAB_1001a9460;
      }
    }
    bVar5 = Swift::_stringCompareWithSmolCheck(_Var8,_Var19,(_StringComparisonResult)0x73);
    local_194 = (uint)CONCAT71((int7)((ulong)_Var8.unknown >> 8),bVar5);
  }
LAB_1001a9460:
  puVar6 = &DAT_100624d10;
  _swift_getKeyPath();
  local_f8 = 0x6e6f7a2d706f7264;
  puStack_f0 = (undefined *)0xe900000000000065;
  local_188 = puVar6;
  Swift::AnyHashable::_init
            (lVar20,puVar6,PTR___type_metadata_for_Swift_String_100701480,
             PTR___protocol_witness_table_for_Swift_String___Swift_Hashable_in_Swift_100701490);
  (**(code **)(lVar23 + 0x68))
            (lVar20,*(undefined4 *)
                     PTR___enum_case_for_SwiftUI_CoordinateSpace_named_SwiftUI_CoordinateSpace_Type___>__Swift_AnyHashable___>_SwiftUI_CoordinateSpace_1006ff930
             ,lVar7);
  this = Swift::MainActor::typeMetadataAccessor();
  pMVar9 = param_2;
  FUN_1000cf0bc();
  pMVar10 = Swift::MainActor::get_shared(this,pMVar9);
  pMVar9 = pMVar10;
  FUN_100084b64();
  puVar6 = &DAT_100716800;
  _swift_allocObject(&DAT_100716800,0x61,7);
  *(MainActor **)(puVar6 + 0x10) = pMVar10;
  *(MainActor **)(puVar6 + 0x18) = pMVar9;
  uVar26 = *(undefined8 *)(param_2 + 0x20);
  uVar28 = *(undefined8 *)(param_2 + 0x38);
  uVar27 = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(puVar6 + 0x48) = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(puVar6 + 0x40) = uVar26;
  *(undefined8 *)(puVar6 + 0x58) = uVar28;
  *(undefined8 *)(puVar6 + 0x50) = uVar27;
  *(MainActor *)(puVar6 + 0x60) = param_2[0x40];
  uVar28 = *(undefined8 *)param_2;
  uVar27 = *(undefined8 *)(param_2 + 0x18);
  uVar26 = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(puVar6 + 0x28) = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(puVar6 + 0x20) = uVar28;
  *(undefined8 *)(puVar6 + 0x38) = uVar27;
  *(undefined8 *)(puVar6 + 0x30) = uVar26;
  pMVar10 = param_2;
  FUN_1000cf0bc();
  pMVar10 = Swift::MainActor::get_shared(this,pMVar10);
  puVar6 = &DAT_100716828;
  _swift_allocObject(&DAT_100716828,0x61,7);
  *(MainActor **)(puVar6 + 0x10) = pMVar10;
  *(MainActor **)(puVar6 + 0x18) = pMVar9;
  uVar26 = *(undefined8 *)(param_2 + 0x20);
  uVar28 = *(undefined8 *)(param_2 + 0x38);
  uVar27 = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(puVar6 + 0x48) = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(puVar6 + 0x40) = uVar26;
  *(undefined8 *)(puVar6 + 0x58) = uVar28;
  *(undefined8 *)(puVar6 + 0x50) = uVar27;
  *(MainActor *)(puVar6 + 0x60) = param_2[0x40];
  uVar28 = *(undefined8 *)param_2;
  uVar27 = *(undefined8 *)(param_2 + 0x18);
  uVar26 = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(puVar6 + 0x28) = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(puVar6 + 0x20) = uVar28;
  *(undefined8 *)(puVar6 + 0x38) = uVar27;
  *(undefined8 *)(puVar6 + 0x30) = uVar26;
  FUN_1000027a4(0);
  SwiftUI::Binding::init();
  puVar13 = local_190;
  local_90 = CONCAT44(uStack_e4,local_e8);
  uStack_98 = puStack_f0;
  local_a0 = local_f8;
  uStack_88 = pcStack_e0;
  uStack_78 = puStack_d0;
  local_80 = local_d8;
  (**(code **)(lVar23 + 0x10))(local_190,lVar20,lVar7);
  uVar21 = (ulong)*(byte *)(lVar23 + 0x50);
  uVar22 = uVar21 + 0x10 & (uVar21 ^ 0xffffffffffffffff);
  puVar6 = &DAT_100716850;
  _swift_allocObject(&DAT_100716850,uVar22 + lVar24,uVar21 | 7);
  AVar11.unknown = puVar6 + uVar22;
  local_1a8 = puVar6;
  (**(code **)(lVar23 + 0x20))(AVar11.unknown,puVar13,lVar7);
  local_190 = (undefined *)SwiftUI::Alignment::get_center(AVar11);
  puVar12 = &DAT_100716878;
  local_1a0 = (long)puVar13;
  _swift_allocObject(&DAT_100716878,0x40,7);
  *(undefined8 *)(puVar12 + 0x18) = uStack_98;
  *(undefined8 *)(puVar12 + 0x10) = local_a0;
  *(undefined8 *)(puVar12 + 0x28) = uStack_88;
  *(undefined8 *)(puVar12 + 0x20) = local_90;
  *(undefined8 *)(puVar12 + 0x38) = uStack_78;
  *(undefined8 *)(puVar12 + 0x30) = local_80;
  (**(code **)(lVar23 + 8))(lVar20,lVar7);
  uVar1 = local_194 & 1;
  local_150 = 0;
  local_f8 = *(undefined8 *)(param_2 + 0x18);
  puVar13 = &DAT_1007168a0;
  local_194 = uVar1;
  local_a8 = local_f8;
  _swift_allocObject(&DAT_1007168a0,0x51,7);
  uVar26 = *(undefined8 *)(param_2 + 0x20);
  uVar28 = *(undefined8 *)(param_2 + 0x38);
  uVar27 = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(puVar13 + 0x38) = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(puVar13 + 0x30) = uVar26;
  *(undefined8 *)(puVar13 + 0x48) = uVar28;
  *(undefined8 *)(puVar13 + 0x40) = uVar27;
  *(MainActor *)(puVar13 + 0x50) = param_2[0x40];
  uVar28 = *(undefined8 *)param_2;
  uVar27 = *(undefined8 *)(param_2 + 0x18);
  uVar26 = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(puVar13 + 0x18) = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(puVar13 + 0x10) = uVar28;
  *(undefined8 *)(puVar13 + 0x28) = uVar27;
  *(undefined8 *)(puVar13 + 0x20) = uVar26;
  FUN_1000cf0bc(param_2);
  FUN_10006a83c(&local_a8);
  puVar14 = &DAT_10076bb68;
  FUN_1000025c4(&DAT_10076bb68);
  puVar15 = &DAT_10076bb70;
  FUN_1000025c4(&DAT_10076bb70);
  puVar16 = &DAT_10076bb78;
  FUN_100009b40(&DAT_10076bb78,&DAT_10076bb68,
                PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728);
  puVar17 = puVar16;
  FUN_1001aa23c();
  puVar18 = puVar17;
  FUN_1001aa38c();
  *(undefined **)(lVar20 + -0x10) = puVar18;
  lVar20 = local_180;
  (extension_SwiftUI)::SwiftUI::ForEach::_init
            (local_180,puVar18,FUN_1001aa234,puVar13,puVar14,
             PTR___type_metadata_for_Swift_String_100701480,puVar15,puVar16,puVar17);
  puVar16 = local_160;
  lVar23 = local_170;
  puVar2 = local_178;
  pcVar25 = *(code **)(local_170 + 0x10);
  (*pcVar25)(local_178,lVar20,local_160);
  puVar3 = local_168;
  puVar15 = local_188;
  puVar14 = local_190;
  lVar7 = local_1a0;
  local_148._0_1_ = (undefined1)uVar1;
  local_148._1_3_ = (undefined3)local_14f;
  uStack_144 = CONCAT31(uStack_14b,local_14f._3_1_);
  puStack_140 = local_188;
  local_138 = local_157 << 8;
  uStack_134 = CONCAT31(uStack_153,local_157._3_1_);
  pcStack_130 = thunk_FUN_1001aa55c;
  puStack_120 = local_190;
  local_118 = local_1a0;
  pcStack_110 = FUN_1001aa1dc;
  uStack_100 = 0x3ff0000000000000;
  local_168[7] = FUN_1001aa1dc;
  local_168[6] = local_1a0;
  local_168[9] = 0x3ff0000000000000;
  local_168[8] = puVar12;
  local_168[3] = thunk_FUN_1001aa55c;
  local_168[2] = CONCAT44(uStack_134,local_138);
  local_168[5] = local_190;
  local_168[4] = puVar6;
  local_168[1] = local_188;
  *local_168 = CONCAT44(uStack_144,local_148);
  puVar13 = &DAT_10076bbc8;
  local_128 = puVar6;
  local_108 = puVar12;
  FUN_1000025c4();
  (*pcVar25)((long)puVar3 + (long)*(int *)(puVar13 + 0x30),puVar2,puVar16);
  FUN_1001aa3cc(&local_148);
  pcVar25 = *(code **)(lVar23 + 8);
  (*pcVar25)(lVar20,puVar16);
  (*pcVar25)(puVar2,puVar16);
  local_f8._0_5_ = CONCAT41(local_14f,(char)local_194);
  local_f8 = CONCAT44(CONCAT31(uStack_14b,local_14f._3_1_),(undefined4)local_f8);
  puStack_f0 = puVar15;
  local_e8 = local_157 << 8;
  uStack_e4 = CONCAT31(uStack_153,local_157._3_1_);
  pcStack_e0 = thunk_FUN_1001aa55c;
  local_d8 = local_1a8;
  puStack_d0 = puVar14;
  lStack_c8 = lVar7;
  local_c0 = FUN_1001aa1dc;
  local_b0 = 0x3ff0000000000000;
  puStack_b8 = puVar12;
  FUN_1001aa414(&local_f8);
  return;
}


// rea decompile_all
// name: FUN_1001a9b18
// address: 0x1001a9b18
// body: available
// range: 0x1001a9b18-0x1001a9f0b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001001a9c40 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1001a9b18(undefined8 *param_1,undefined8 *param_2,MainActor *param_3)

{
  CoordinateSpace CVar1;
  bool bVar2;
  MainActor *this;
  MainActor *pMVar4;
  MainActor *pMVar5;
  undefined *puVar6;
  Alignment AVar7;
  undefined *puVar8;
  _StringGuts _Var9;
  undefined1 *puVar10;
  ulong uVar11;
  long extraout_x12;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 auStack_2d0 [8];
  long local_2c8;
  long local_2c0;
  undefined1 *local_2b8;
  uint local_2ac;
  undefined4 uStack_2a7;
  undefined3 uStack_2a3;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined4 local_1f0;
  undefined4 local_1ec;
  code *local_1e8;
  undefined *local_1e0;
  undefined *puStack_1d8;
  undefined1 *puStack_1d0;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined1 local_180;
  undefined4 uStack_17f;
  code *local_178;
  undefined *puStack_170;
  undefined *local_168;
  undefined1 *puStack_160;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  code *pcStack_108;
  undefined *puStack_100;
  undefined *puStack_f8;
  undefined1 *local_f0;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined *local_b0;
  undefined *puStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lVar3;
  
  CVar1 = SwiftUI::CoordinateSpace::typeMetadataAccessor();
  lVar3 = CONCAT71((int7)((ulong)param_2 >> 8),CVar1.value);
  lVar13 = *(long *)(lVar3 + -8);
  lVar14 = *(long *)(lVar13 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_2b8 = auStack_2d0 + -(lVar14 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = (long)(auStack_2d0 + -(lVar14 + 0xfU & 0xfffffffffffffff0)) - extraout_x12;
  puStack_a8 = (undefined *)param_2[1];
  local_b0 = (undefined *)*param_2;
  uStack_98 = param_2[3];
  uStack_a0 = param_2[2];
  uStack_88 = param_2[5];
  local_90 = param_2[4];
  uStack_78 = param_2[7];
  uStack_80 = param_2[6];
  _Var9.unknown = *(undefined **)(param_3 + 0x28);
  if (_Var9.unknown == (undefined *)0x0) {
    local_2ac = 0;
  }
  else {
    if (*(undefined **)(param_3 + 0x20) == local_b0) {
      if (_Var9.unknown == puStack_a8) {
        local_2ac = 1;
        goto LAB_1001a9bec;
      }
    }
    bVar2 = Swift::_stringCompareWithSmolCheck
                      ((_StringGuts)*(undefined **)(param_3 + 0x20),_Var9,
                       (_StringComparisonResult)(__int8)local_b0);
    local_2ac = (uint)bVar2;
  }
LAB_1001a9bec:
  uStack_268 = param_2[1];
  local_270 = *param_2;
  uStack_258 = param_2[3];
  uStack_260 = param_2[2];
  uStack_248 = param_2[5];
  local_250 = param_2[4];
  uStack_238 = param_2[7];
  uStack_240 = param_2[6];
  local_1c0 = 0x6e6f7a2d706f7264;
  uStack_1b8 = 0xe900000000000065;
  FUN_100078a8c(&local_b0);
  Swift::AnyHashable::_init
            (lVar15,&local_b0,PTR___type_metadata_for_Swift_String_100701480,
             PTR___protocol_witness_table_for_Swift_String___Swift_Hashable_in_Swift_100701490);
  (**(code **)(lVar13 + 0x68))
            (lVar15,*(undefined4 *)
                     PTR___enum_case_for_SwiftUI_CoordinateSpace_named_SwiftUI_CoordinateSpace_Type___>__Swift_AnyHashable___>_SwiftUI_CoordinateSpace_1006ff930
             ,lVar3);
  this = Swift::MainActor::typeMetadataAccessor();
  FUN_100078a8c(&local_b0);
  pMVar4 = param_3;
  FUN_1000cf0bc();
  pMVar5 = Swift::MainActor::get_shared(this,pMVar4);
  pMVar4 = pMVar5;
  local_2c0 = lVar3;
  FUN_100084b64();
  puVar6 = &DAT_1007168c8;
  _swift_allocObject(&DAT_1007168c8,0xa8,7);
  uVar16 = *(undefined8 *)(param_3 + 0x20);
  uVar18 = *(undefined8 *)(param_3 + 0x38);
  uVar17 = *(undefined8 *)(param_3 + 0x30);
  *(undefined8 *)(puVar6 + 0x48) = *(undefined8 *)(param_3 + 0x28);
  *(undefined8 *)(puVar6 + 0x40) = uVar16;
  *(undefined8 *)(puVar6 + 0x58) = uVar18;
  *(undefined8 *)(puVar6 + 0x50) = uVar17;
  uVar18 = *(undefined8 *)param_3;
  uVar17 = *(undefined8 *)(param_3 + 0x18);
  uVar16 = *(undefined8 *)(param_3 + 0x10);
  *(undefined8 *)(puVar6 + 0x28) = *(undefined8 *)(param_3 + 8);
  *(undefined8 *)(puVar6 + 0x20) = uVar18;
  *(undefined8 *)(puVar6 + 0x38) = uVar17;
  *(undefined8 *)(puVar6 + 0x30) = uVar16;
  *(undefined **)(puVar6 + 0x70) = puStack_a8;
  *(undefined **)(puVar6 + 0x68) = local_b0;
  *(undefined8 *)(puVar6 + 0xa0) = uStack_78;
  *(undefined8 *)(puVar6 + 0x98) = uStack_80;
  *(undefined8 *)(puVar6 + 0x90) = uStack_88;
  *(undefined8 *)(puVar6 + 0x88) = local_90;
  *(MainActor **)(puVar6 + 0x10) = pMVar5;
  *(MainActor **)(puVar6 + 0x18) = pMVar4;
  *(MainActor *)(puVar6 + 0x60) = param_3[0x40];
  *(undefined8 *)(puVar6 + 0x80) = uStack_98;
  *(undefined8 *)(puVar6 + 0x78) = uStack_a0;
  local_2c8 = lVar15;
  FUN_100078a8c(&local_b0);
  pMVar5 = param_3;
  FUN_1000cf0bc();
  pMVar5 = Swift::MainActor::get_shared(this,pMVar5);
  puVar6 = &DAT_1007168f0;
  _swift_allocObject(&DAT_1007168f0,0xa8,7);
  uVar16 = *(undefined8 *)(param_3 + 0x20);
  uVar18 = *(undefined8 *)(param_3 + 0x38);
  uVar17 = *(undefined8 *)(param_3 + 0x30);
  *(undefined8 *)(puVar6 + 0x48) = *(undefined8 *)(param_3 + 0x28);
  *(undefined8 *)(puVar6 + 0x40) = uVar16;
  *(undefined8 *)(puVar6 + 0x58) = uVar18;
  *(undefined8 *)(puVar6 + 0x50) = uVar17;
  uVar18 = *(undefined8 *)param_3;
  uVar17 = *(undefined8 *)(param_3 + 0x18);
  uVar16 = *(undefined8 *)(param_3 + 0x10);
  *(undefined8 *)(puVar6 + 0x28) = *(undefined8 *)(param_3 + 8);
  *(undefined8 *)(puVar6 + 0x20) = uVar18;
  *(undefined8 *)(puVar6 + 0x38) = uVar17;
  *(undefined8 *)(puVar6 + 0x30) = uVar16;
  *(undefined **)(puVar6 + 0x70) = puStack_a8;
  *(undefined **)(puVar6 + 0x68) = local_b0;
  *(undefined8 *)(puVar6 + 0xa0) = uStack_78;
  *(undefined8 *)(puVar6 + 0x98) = uStack_80;
  *(undefined8 *)(puVar6 + 0x90) = uStack_88;
  *(undefined8 *)(puVar6 + 0x88) = local_90;
  *(MainActor **)(puVar6 + 0x10) = pMVar5;
  *(MainActor **)(puVar6 + 0x18) = pMVar4;
  *(MainActor *)(puVar6 + 0x60) = param_3[0x40];
  *(undefined8 *)(puVar6 + 0x80) = uStack_98;
  *(undefined8 *)(puVar6 + 0x78) = uStack_a0;
  FUN_1000027a4(0);
  SwiftUI::Binding::init();
  puVar10 = local_2b8;
  lVar15 = local_2c0;
  lVar3 = local_2c8;
  uStack_d8 = uStack_298;
  local_e0 = local_2a0;
  uStack_c8 = uStack_288;
  uStack_d0 = uStack_290;
  uStack_b8 = uStack_278;
  local_c0 = local_280;
  (**(code **)(lVar13 + 0x10))(local_2b8,local_2c8,local_2c0);
  uVar11 = (ulong)*(byte *)(lVar13 + 0x50);
  uVar12 = uVar11 + 0x10 & (uVar11 ^ 0xffffffffffffffff);
  puVar6 = &DAT_100716918;
  _swift_allocObject(&DAT_100716918,uVar12 + lVar14,uVar11 | 7);
  AVar7.unknown = puVar6 + uVar12;
  (**(code **)(lVar13 + 0x20))(AVar7.unknown,puVar10,lVar15);
  AVar7 = SwiftUI::Alignment::get_center(AVar7);
  puVar8 = &DAT_100716940;
  _swift_allocObject(&DAT_100716940,0x40,7);
  *(undefined8 *)(puVar8 + 0x18) = uStack_d8;
  *(undefined8 *)(puVar8 + 0x10) = local_e0;
  *(undefined8 *)(puVar8 + 0x28) = uStack_c8;
  *(undefined8 *)(puVar8 + 0x20) = uStack_d0;
  *(undefined8 *)(puVar8 + 0x38) = uStack_b8;
  *(undefined8 *)(puVar8 + 0x30) = local_c0;
  uStack_228 = uStack_268;
  local_230 = local_270;
  uStack_218 = uStack_258;
  local_220 = uStack_260;
  uStack_208 = uStack_248;
  uStack_210 = local_250;
  uStack_1f8 = uStack_238;
  local_200 = uStack_240;
  local_1ec = CONCAT31(uStack_2a3,(char)((uint)uStack_2a7 >> 0x18));
  local_180 = (undefined1)local_2ac;
  local_1f0 = CONCAT31((int3)uStack_2a7,local_180);
  local_1e8 = thunk_FUN_1001aa55c;
  uStack_148 = uStack_268;
  local_150 = local_270;
  uStack_138 = uStack_258;
  uStack_140 = uStack_260;
  local_110 = CONCAT44(local_1ec,local_1f0);
  uStack_128 = uStack_248;
  local_130 = local_250;
  uStack_118 = uStack_238;
  uStack_120 = uStack_240;
  pcStack_108 = thunk_FUN_1001aa55c;
  uStack_198 = uStack_248;
  local_1a0 = local_250;
  uStack_188 = uStack_238;
  uStack_190 = uStack_240;
  uStack_1b8 = uStack_268;
  local_1c0 = local_270;
  uStack_1a8 = uStack_258;
  uStack_1b0 = uStack_260;
  uStack_17f = uStack_2a7;
  local_178 = thunk_FUN_1001aa55c;
  local_1e0 = puVar6;
  puStack_1d8 = AVar7.unknown;
  puStack_1d0 = puVar10;
  puStack_170 = puVar6;
  local_168 = AVar7.unknown;
  puStack_160 = puVar10;
  puStack_100 = puVar6;
  puStack_f8 = AVar7.unknown;
  local_f0 = puVar10;
  FUN_100078a8c(&local_b0);
  FUN_1001aa5d8(&local_230);
  FUN_1001aa648(&local_1c0);
  (**(code **)(lVar13 + 8))(lVar3,lVar15);
  FUN_100078af0(&local_b0);
  param_1[9] = pcStack_108;
  param_1[8] = local_110;
  param_1[0xb] = puStack_f8;
  param_1[10] = puStack_100;
  param_1[1] = uStack_148;
  *param_1 = local_150;
  param_1[3] = uStack_138;
  param_1[2] = uStack_140;
  param_1[5] = uStack_128;
  param_1[4] = local_130;
  param_1[7] = uStack_118;
  param_1[6] = uStack_120;
  param_1[0xc] = local_f0;
  param_1[0xd] = thunk_FUN_1001aa1dc;
  param_1[0xe] = puVar8;
  return;
}


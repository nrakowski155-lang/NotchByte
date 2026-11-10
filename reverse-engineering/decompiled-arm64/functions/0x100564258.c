// rea decompile_all
// name: FUN_100564258
// address: 0x100564258
// body: available
// range: 0x100564258-0x10056480b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100564550 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100564258(long param_1,long param_2,undefined8 param_3)

{
  bool bVar1;
  undefined1 *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  long extraout_x8;
  long lVar10;
  long extraout_x8_00;
  ulong uVar11;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  undefined8 auStack_1c0 [2];
  undefined1 auStack_1b0 [8];
  long local_1a8;
  long local_1a0;
  long local_198;
  undefined8 local_190;
  long local_188;
  long local_180;
  long local_178;
  undefined1 *local_170;
  long local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  long local_150;
  undefined8 uStack_13f;
  undefined8 local_130;
  undefined8 uStack_128;
  long local_120;
  undefined8 uStack_10f;
  long local_100;
  long lStack_f8;
  undefined8 uStack_f0;
  undefined1 uStack_e8;
  undefined1 local_e7;
  undefined6 uStack_e6;
  undefined1 uStack_e0;
  undefined1 uStack_df;
  undefined7 uStack_de;
  undefined1 uStack_d7;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined2 uStack_b8;
  undefined6 local_b6;
  undefined2 uStack_b0;
  undefined8 uStack_ae;
  long local_a0;
  long lStack_98;
  undefined8 uStack_90;
  
  puVar3 = &DAT_100781600;
  local_168 = param_1;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  local_170 = auStack_1b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar16 = (long)(auStack_1b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_188 = lVar16 - extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = (lVar16 - extraout_x12_00) - extraout_x12_01;
  lVar4 = 0;
  local_178 = lVar10;
  FUN_100562738();
  lVar15 = *(long *)(lVar4 + -8);
  lVar13 = *(long *)(lVar15 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = lVar10 - (lVar13 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_100781608;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar4 = lVar10 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_180 = lVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar4 = lVar4 - extraout_x12_02;
  uStack_c8 = *(undefined8 *)(param_2 + 0x18);
  local_d0 = *(undefined8 *)(param_2 + 0x10);
  uStack_c0 = *(undefined8 *)(param_2 + 0x20);
  uStack_b8 = (undefined2)*(undefined8 *)(param_2 + 0x28);
  uStack_ae = *(undefined8 *)(param_2 + 0x32);
  local_b6 = (undefined6)*(undefined8 *)(param_2 + 0x2a);
  uStack_b0 = (undefined2)((ulong)*(undefined8 *)(param_2 + 0x2a) >> 0x30);
  FUN_100018308(&local_d0,FUN_100556134);
  FUN_100554954(&local_100);
  FUN_100018308(&local_d0,FUN_100556180);
  lStack_98 = lStack_f8;
  local_a0 = local_100;
  uStack_90 = uStack_f0;
  _swift_bridgeObjectRetain(lStack_f8);
  FUN_10055d52c(&local_a0);
  bVar1 = *(long *)(lStack_f8 + 0x10) == 0;
  local_1a8 = lVar15;
  local_1a0 = lVar13;
  local_198 = lVar10;
  local_190 = param_3;
  if (!bVar1) {
    local_100 = lStack_f8;
    FUN_100565904(param_2,lVar10);
    uVar11 = (ulong)*(byte *)(lVar15 + 0x50);
    uVar12 = uVar11 + 0x10 & (uVar11 ^ 0xffffffffffffffff);
    uVar14 = lVar13 + uVar12 + 7 & 0xfffffffffffffff8;
    puVar3 = &DAT_100743ad0;
    _swift_allocObject(&DAT_100743ad0,uVar14 + 8,uVar11 | 7);
    FUN_100565bf0(lVar10,puVar3 + uVar12);
    *(undefined8 *)(puVar3 + uVar14) = param_3;
    _swift_bridgeObjectRetain(lStack_f8);
    _swift_retain(param_3);
    puVar5 = &DAT_100780850;
    FUN_1001be828(&DAT_100780850);
    uVar6 = 0;
    FUN_10053f90c(0);
    puVar7 = &DAT_100781610;
    FUN_1001d7668(&DAT_100781610,&DAT_100780850,
                  PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728);
    puVar8 = &DAT_100781618;
    FUN_100002a04(&DAT_100781618,FUN_10053f90c,&TargetProtocolConformanceDescriptor_10067d940);
    puVar9 = puVar8;
    FUN_100565c38();
    *(undefined **)(lVar4 + -0x10) = puVar9;
    (extension_SwiftUI)::SwiftUI::ForEach::_init
              (lVar4,puVar9,thunk_FUN_100565eb8,puVar3,puVar5,
               PTR___type_metadata_for_Swift_String_100701480,uVar6,puVar7,puVar8);
  }
  puVar3 = &DAT_100781628;
  FUN_1001be828();
  (**(code **)(*(long *)(puVar3 + -8) + 0x38))(lVar4,bVar1,1,puVar3);
  _swift_bridgeObjectRelease(lStack_f8);
  lStack_f8 = *(undefined8 *)(param_2 + 0x18);
  local_100 = *(long *)(param_2 + 0x10);
  uStack_f0 = *(undefined8 *)(param_2 + 0x20);
  uStack_e8 = (undefined1)*(undefined8 *)(param_2 + 0x28);
  local_e7 = (undefined1)((ulong)*(undefined8 *)(param_2 + 0x28) >> 8);
  uVar6 = *(undefined8 *)(param_2 + 0x2a);
  uStack_de = (undefined7)*(undefined8 *)(param_2 + 0x32);
  uStack_d7 = (undefined1)((ulong)*(undefined8 *)(param_2 + 0x32) >> 0x38);
  uStack_e6 = (undefined6)uVar6;
  uStack_e0 = (undefined1)((ulong)uVar6 >> 0x30);
  uStack_df = (undefined1)((ulong)uVar6 >> 0x38);
  FUN_100018308(&local_100,FUN_100556134);
  FUN_100554954(&local_160);
  FUN_100018308(&local_100,FUN_100556180);
  local_120 = local_150;
  uStack_128 = uStack_158;
  local_130 = local_160;
  uStack_10f = uStack_13f;
  _swift_bridgeObjectRetain(local_150);
  FUN_10055d52c(&local_130);
  lVar10 = local_198;
  bVar1 = *(long *)(local_150 + 0x10) == 0;
  if (!bVar1) {
    FUN_100565904(param_2,local_198);
    uVar11 = (ulong)*(byte *)(local_1a8 + 0x50);
    uVar12 = uVar11 + 0x10 & (uVar11 ^ 0xffffffffffffffff);
    uVar14 = local_1a0 + uVar12 + 7 & 0xfffffffffffffff8;
    puVar3 = &DAT_100743af8;
    _swift_allocObject(&DAT_100743af8,uVar14 + 8,uVar11 | 7);
    FUN_100565bf0(lVar10,puVar3 + uVar12);
    *(undefined8 *)(puVar3 + uVar14) = local_190;
    _swift_retain();
    FUN_1001be828(&DAT_10077fe48);
    FUN_100528b48();
    FUN_100565cc8();
    SwiftUI::DisclosureGroup::_init();
  }
  puVar3 = &DAT_100781640;
  FUN_1001be828();
  (**(code **)(*(long *)(puVar3 + -8) + 0x38))(lVar16,bVar1,1,puVar3);
  lVar10 = local_188;
  FUN_100417760(lVar16,local_188,&DAT_100781600);
  _swift_bridgeObjectRelease(local_150);
  lVar13 = local_178;
  FUN_100417760(lVar10,local_178,&DAT_100781600);
  lVar10 = local_180;
  FUN_10023643c(lVar4,local_180,&DAT_100781608);
  puVar2 = local_170;
  FUN_10023643c(lVar13,local_170,&DAT_100781600);
  lVar15 = local_168;
  FUN_10023643c(lVar10,local_168,&DAT_100781608);
  puVar3 = &DAT_100781648;
  FUN_1001be828();
  FUN_10023643c(puVar2,lVar15 + *(int *)(puVar3 + 0x30),&DAT_100781600);
  FUN_10024dacc(lVar13,&DAT_100781600);
  FUN_10024dacc(lVar4,&DAT_100781608);
  FUN_10024dacc(puVar2,&DAT_100781600);
  FUN_10024dacc(lVar10,&DAT_100781608);
  return;
}


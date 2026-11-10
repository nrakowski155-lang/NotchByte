// rea decompile_all
// name: FUN_10017554c
// address: 0x10017554c
// body: available
// range: 0x10017554c-0x10017593b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10017554c(long param_1,undefined8 param_2,double param_3,long param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  URL UVar9;
  long lVar10;
  Alignment AVar11;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  GeometryProxy GVar12;
  undefined *puVar13;
  long lVar14;
  long lVar15;
  Animation AVar16;
  double dVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  double dVar20;
  double dVar21;
  double local_d0 [2];
  undefined *local_c0;
  double local_b8 [6];
  undefined8 uStack_88;
  
  lVar4 = 0;
  local_d0[0] = param_3;
  local_d0[1] = (double)param_2;
  local_b8[0] = (double)param_1;
  FUN_10014eb74();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar4 + -8) + 0x40));
  lVar4 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar13 = (undefined *)((long)local_d0 + lVar4);
  lVar5 = 0;
  FUN_10001c960();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar5 + -8) + 0x40));
  GVar12.unknown = puVar13 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_10076a580;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar15 = (long)GVar12.unknown - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_10076a588;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  AVar16.unknown = (undefined *)(lVar15 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  puVar8 = &DAT_10076a590;
  FUN_1000025c4();
  local_c0 = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar14 = (long)AVar16.unknown - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  iVar3 = *(int *)(lVar5 + 0x14);
  UVar9 = Foundation::URL::typeMetadataAccessor();
  (**(code **)(*(long *)(UVar9.unknown + -8) + 0x10))
            ((long)GVar12.unknown + (long)iVar3,local_d0[0],UVar9.unknown);
  lVar10 = 0;
  FUN_100174e64();
  uVar2 = *(undefined1 *)(param_4 + *(int *)(lVar10 + 0x14));
  puVar8 = &DAT_100622c30;
  _swift_getKeyPath();
  *(undefined **)GVar12.unknown = puVar8;
  puVar8 = &DAT_10075ea20;
  FUN_1000025c4(&DAT_10075ea20);
  AVar11.unknown = GVar12.unknown;
  _swift_storeEnumTagMultiPayload(GVar12.unknown,puVar8,0);
  *(undefined1 *)((long)GVar12.unknown + (long)*(int *)(lVar5 + 0x18)) = uVar2;
  SwiftUI::Alignment::get_center(AVar11);
  SwiftUI::_FrameLayout::_init((Alignment)0x4044000000000000);
  FUN_100009368(GVar12.unknown,lVar15,FUN_10001c960);
  puVar1 = (undefined8 *)(lVar15 + *(int *)(puVar6 + 0x24));
  puVar1[1] = local_b8[2];
  *puVar1 = local_b8[1];
  puVar1[3] = local_b8[4];
  puVar1[2] = local_b8[3];
  puVar1[5] = uStack_88;
  puVar1[4] = local_b8[5];
  FUN_100014e90(GVar12.unknown,FUN_10001c960);
  dVar17 = local_b8[5];
  SwiftUI::GeometryProxy::get_size(GVar12);
  FUN_100187294(puVar13);
  dVar20 = *(double *)((long)local_d0 + lVar4 + 0x20);
  GVar12.unknown = puVar13;
  FUN_100014e90(puVar13,FUN_10014eb74);
  SwiftUI::GeometryProxy::get_size(GVar12);
  FUN_100187294(puVar13);
  dVar21 = *(double *)((long)local_d0 + lVar4 + 0x18);
  FUN_100014e90(puVar13,FUN_10014eb74);
  FUN_100009848(lVar15,AVar16.unknown,&DAT_10076a580);
  iVar3 = *(int *)(puVar7 + 0x24);
  *(double *)(AVar16.unknown + iVar3) = dVar17 + dVar20;
  *(double *)((long)(AVar16.unknown + iVar3) + 8) = local_b8[3] * 0.5 + dVar21;
  FUN_100009a38(lVar15,&DAT_10076a580);
  if (DAT_100759d10 != -1) {
    _swift_once(&DAT_100759d10,FUN_1001ab2bc);
  }
  uVar19 = DAT_100782d18;
  _swift_retain(DAT_100782d18);
  FUN_100187294(puVar13);
  uVar18 = *(undefined8 *)((long)local_d0 + lVar4 + 0x20);
  FUN_100014e90(puVar13,FUN_10014eb74);
  FUN_100009848(AVar16.unknown,lVar14,&DAT_10076a588);
  iVar3 = *(int *)(local_c0 + 0x24);
  *(undefined8 *)(lVar14 + iVar3) = uVar19;
  ((undefined8 *)(lVar14 + iVar3))[1] = uVar18;
  FUN_100009a38(AVar16.unknown,&DAT_10076a588);
  AVar16 = SwiftUI::Animation::spring(0.2,0.825,0.0,AVar16);
  FUN_100187294(puVar13);
  uVar19 = *(undefined8 *)((long)local_d0 + lVar4 + 0x18);
  FUN_100014e90(puVar13,FUN_10014eb74);
  dVar17 = local_b8[0];
  FUN_100009848(lVar14,local_b8[0],&DAT_10076a590);
  puVar6 = &DAT_10076a598;
  FUN_1000025c4();
  iVar3 = *(int *)(puVar6 + 0x24);
  *(undefined8 *)((long)dVar17 + (long)iVar3) = AVar16.unknown;
  ((undefined8 *)((long)dVar17 + (long)iVar3))[1] = uVar19;
  FUN_100009a38(lVar14,&DAT_10076a590);
  return;
}


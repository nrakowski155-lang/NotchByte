// rea decompile_all
// name: FUN_100115944
// address: 0x100115944
// body: available
// range: 0x100115944-0x100115c57 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100115944(double param_1,undefined *param_2,double param_3,undefined *param_4)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  double dVar5;
  long lVar6;
  undefined *puVar7;
  UnitCurve UVar8;
  UnitCurve UVar9;
  GeometryProxy GVar10;
  CGSize CVar11;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long extraout_x12_00;
  long lVar12;
  long lVar13;
  double *pdVar14;
  long lVar15;
  undefined *puVar16;
  undefined *puVar17;
  Alignment width;
  double local_1b0 [9];
  undefined *local_168;
  double dStack_160;
  undefined *local_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  double dStack_140;
  double dStack_138;
  double local_130;
  double dStack_128;
  double dStack_120;
  double local_118;
  undefined *local_110;
  double dStack_108;
  undefined *local_100;
  double local_f8;
  undefined8 uStack_f0;
  double local_e8;
  double dStack_e0;
  double local_d8;
  double dStack_d0;
  double local_c8;
  double dStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  double local_98;
  undefined8 uStack_90;
  
  lVar6 = 0;
  puVar16 = param_2;
  local_1b0[0] = param_1;
  FUN_10000cf80();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar6 + -8) + 0x40));
  lVar3 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  pdVar14 = (double *)((long)local_1b0 + lVar3);
  puVar7 = &DAT_100767430;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar12 = (long)pdVar14 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = lVar12 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar4 = DAT_100759b50;
  lVar13 = lVar15 - extraout_x12_00;
  *pdVar14 = (double)param_2;
  *(double *)((long)local_1b0 + lVar3 + 8) = param_3;
  *(undefined **)((long)local_1b0 + lVar3 + 0x10) = param_4;
  iVar2 = *(int *)(lVar6 + 0x1c);
  _swift_retain(param_4);
  if (lVar4 != -1) {
    _swift_once(&DAT_100759b50,FUN_100098a8c);
  }
  UVar8 = SwiftUI::UnitCurve::typeMetadataAccessor();
  UVar9 = UVar8;
  FUN_100009074(UVar8.unknown,&DAT_100782ad8);
  GVar10.unknown = (undefined *)((long)pdVar14 + (long)iVar2);
  (**(code **)(*(long *)(UVar8.unknown + -8) + 0x10))(GVar10.unknown,UVar9.unknown,UVar8.unknown);
  CVar11 = SwiftUI::GeometryProxy::get_size(GVar10);
  puVar17 = puVar16;
  CVar11 = SwiftUI::GeometryProxy::get_size(CVar11.unknown);
  width.unknown = (undefined *)((double)puVar17 * (double)param_2 + 16.0);
  if ((double)width.unknown <= 52.0) {
    width.unknown = (undefined *)0x404a000000000000;
  }
  if ((double)puVar16 <= (double)width.unknown) {
    width.unknown = puVar16;
  }
  SwiftUI::Alignment::get_trailing((Alignment)CVar11.unknown);
  SwiftUI::_FrameLayout::_init(width);
  FUN_100115ca4(pdVar14,lVar15);
  puVar1 = (undefined8 *)(lVar15 + *(int *)(puVar7 + 0x24));
  puVar1[1] = uStack_b0;
  *puVar1 = local_b8;
  puVar1[3] = uStack_a0;
  puVar1[2] = local_a8;
  puVar1[5] = uStack_90;
  puVar1[4] = local_98;
  FUN_100115ce8(pdVar14);
  FUN_100115d24(lVar15,lVar13);
  GVar10.unknown = param_4;
  _swift_retain();
  CVar11 = SwiftUI::GeometryProxy::get_size(GVar10);
  SwiftUI::Alignment::get_trailing((Alignment)CVar11.unknown);
  SwiftUI::_FrameLayout::_init((undefined *)(local_98 * param_2));
  FUN_100115d6c(lVar13,lVar12);
  dVar5 = local_1b0[0];
  FUN_100115d6c(lVar12,local_1b0[0]);
  puVar7 = &DAT_100767438;
  FUN_1000025c4();
  pdVar14 = (double *)((long)dVar5 + (long)*(int *)(puVar7 + 0x30));
  local_1b0[1] = 4.0;
  local_1b0[0] = 2.0;
  uStack_148 = 0x4010000000000000;
  uStack_150 = 0x4000000000000000;
  dStack_138 = local_1b0[4];
  dStack_140 = local_1b0[3];
  dStack_128 = local_1b0[6];
  local_130 = local_1b0[5];
  local_118 = local_1b0[8];
  dStack_120 = local_1b0[7];
  pdVar14[1] = param_3;
  *pdVar14 = (double)param_2;
  pdVar14[3] = 2.0;
  pdVar14[2] = (double)param_4;
  pdVar14[5] = local_1b0[3];
  pdVar14[4] = 4.0;
  pdVar14[7] = local_1b0[5];
  pdVar14[6] = local_1b0[4];
  pdVar14[9] = local_1b0[7];
  pdVar14[8] = local_1b0[6];
  pdVar14[10] = local_1b0[8];
  local_168 = param_2;
  dStack_160 = param_3;
  local_158 = param_4;
  FUN_100115db4(&local_168);
  FUN_100115ddc(lVar13);
  uStack_f0 = local_1b0[1];
  local_f8 = local_1b0[0];
  dStack_e0 = local_1b0[4];
  local_e8 = local_1b0[3];
  dStack_d0 = local_1b0[6];
  local_d8 = local_1b0[5];
  dStack_c0 = local_1b0[8];
  local_c8 = local_1b0[7];
  local_110 = param_2;
  dStack_108 = param_3;
  local_100 = param_4;
  FUN_100115e1c(&local_110);
  FUN_100115ddc(lVar12);
  return;
}


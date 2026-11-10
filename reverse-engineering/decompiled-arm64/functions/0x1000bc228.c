// rea decompile_all
// name: FUN_1000bc228
// address: 0x1000bc228
// body: available
// range: 0x1000bc228-0x1000bc8d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000bc228(undefined8 param_1,double param_2,double param_3,double param_4,
                  undefined8 param_5)

{
  byte bVar1;
  long lVar2;
  undefined3 uVar3;
  undefined *puVar4;
  double dVar5;
  double dVar6;
  bool bVar7;
  undefined *puVar8;
  Set _all;
  EdgeInsets EVar9;
  Color CVar10;
  CGFloat in_x3;
  ShadowStyle in_x4;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x12;
  long lVar11;
  byte *unaff_x20;
  Color CVar12;
  code *pcVar13;
  undefined8 *puVar14;
  CGFloat x;
  double *pdVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 *puVar18;
  undefined8 uVar19;
  double dVar20;
  double dVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined *local_1e0;
  double local_1d8;
  undefined *local_1d0 [5];
  double local_1a8;
  undefined1 uStack_1a0;
  undefined7 uStack_19f;
  undefined8 local_198;
  byte bStack_18f;
  undefined8 uStack_190;
  double local_188 [2];
  undefined1 local_178;
  undefined7 uStack_177;
  double dStack_170;
  double local_168;
  byte bStack_160;
  undefined2 uStack_15f;
  undefined5 uStack_15d;
  undefined *local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined1 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined7 uStack_108;
  undefined1 local_101;
  undefined7 uStack_100;
  undefined8 uStack_f9;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined7 uStack_c8;
  undefined1 uStack_c1;
  undefined7 uStack_c0;
  undefined8 uStack_b9;
  
  puVar8 = &DAT_1007642d8;
  local_1d0[4] = (undefined *)param_1;
  FUN_1000025c4();
  local_1d0[2] = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar2 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar14 = (undefined8 *)((long)&local_1e0 + lVar2);
  local_1d0[0] = (undefined *)SwiftUI::ShadowStyle::typeMetadataAccessor();
  local_1d8 = *(double *)(local_1d0[0] + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)((long)local_1d8 + 0x40));
  lVar11 = (long)puVar14 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_10075fa30;
  FUN_1000025c4();
  local_1e0 = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  puVar18 = (undefined8 *)(lVar11 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  puVar8 = &DAT_1007642e0;
  FUN_1000025c4();
  local_1d0[3] = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  pdVar15 = (double *)((long)puVar18 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar16 = (long)pdVar15 - extraout_x12;
  CVar12.unknown = *(undefined **)(unaff_x20 + 8);
  uVar17 = *(undefined8 *)(unaff_x20 + 0x10);
  x.unknown = (undefined *)(ulong)unaff_x20[0x18];
  FUN_100065498(CVar12.unknown,uVar17,x.unknown);
  FUN_100187dd0(CVar12.unknown,uVar17,x.unknown);
  puVar8 = x.unknown;
  dVar21 = param_3;
  FUN_1000654b4(CVar12.unknown,uVar17);
  if (param_3 == 0.0) {
    uStack_e8 = *(undefined8 *)(unaff_x20 + 0x28);
    local_f0 = *(undefined8 *)(unaff_x20 + 0x20);
    uStack_d8 = *(undefined8 *)(unaff_x20 + 0x38);
    uStack_e0 = *(undefined8 *)(unaff_x20 + 0x30);
    local_d0 = *(undefined8 *)(unaff_x20 + 0x40);
    uStack_c8 = (undefined7)*(undefined8 *)(unaff_x20 + 0x48);
    uStack_b9 = *(undefined8 *)(unaff_x20 + 0x57);
    uStack_c1 = (undefined1)*(undefined8 *)(unaff_x20 + 0x4f);
    uStack_c0 = (undefined7)((ulong)*(undefined8 *)(unaff_x20 + 0x4f) >> 8);
    FUN_10002fe1c(&local_f0,FUN_10002e95c);
    FUN_1001879c8(&local_1a8);
    CVar12.unknown = (undefined *)&local_f0;
    FUN_10002fe1c(CVar12.unknown,FUN_10002e9c0);
    x.unknown = puVar8;
    param_2 = local_188[0];
    dVar21 = local_188[1];
  }
  else {
    FUN_100065498(CVar12.unknown,uVar17,x.unknown);
    FUN_100187dd0(CVar12.unknown,uVar17,x.unknown);
    FUN_1000654b4(CVar12.unknown,uVar17);
  }
  bVar1 = unaff_x20[2];
  if (bVar1 == 1) {
    local_1d0[1] = (undefined *)SwiftUI::Color::get_purple(CVar12);
  }
  else {
    CVar12 = SwiftUI::Color::get_black(CVar12);
    if ((((unaff_x20[1] & 1) == 0) || ((*unaff_x20 & 1) != 0)) || (dVar20 = 0.0, dVar21 != 0.0)) {
      dVar20 = 1.0;
    }
    local_1d0[1] = (undefined *)SwiftUI::Color::opacity(dVar20,CVar12);
    _swift_release(CVar12.unknown);
  }
  uStack_128 = *(undefined8 *)(unaff_x20 + 0x28);
  local_130 = *(undefined8 *)(unaff_x20 + 0x20);
  uStack_118 = *(undefined8 *)(unaff_x20 + 0x38);
  uVar17 = *(undefined8 *)(unaff_x20 + 0x30);
  uStack_110 = *(undefined8 *)(unaff_x20 + 0x40);
  uStack_108 = (undefined7)*(undefined8 *)(unaff_x20 + 0x48);
  uStack_f9 = *(undefined8 *)(unaff_x20 + 0x57);
  local_101 = (undefined1)*(undefined8 *)(unaff_x20 + 0x4f);
  uStack_100 = (undefined7)((ulong)*(undefined8 *)(unaff_x20 + 0x4f) >> 8);
  local_120 = uVar17;
  FUN_10002fe1c(&local_130,FUN_10002e95c);
  FUN_1001879c8(&local_1a8);
  pcVar13 = FUN_10002e9c0;
  CVar12.unknown = (undefined *)&local_130;
  FUN_10002fe1c();
  if ((bStack_18f & 1) == 0) {
    CVar12 = SwiftUI::Color::get_black(CVar12);
    dVar20 = 0.75;
    if ((*unaff_x20 & 1) == 0) {
      dVar20 = 0.0;
    }
    CVar10 = SwiftUI::Color::opacity(dVar20,CVar12);
    _swift_release(CVar12.unknown);
    SwiftUI::ShadowStyle::drop(CVar10,(CGFloat)pcVar13,x,in_x3,in_x4);
    _swift_release(CVar10.unknown);
    puVar8 = local_1d0[0];
    dVar20 = local_1d8;
    (**(code **)((long)local_1d8 + 0x10))
              ((long)puVar18 + (long)*(int *)(local_1e0 + 0x24),lVar11,local_1d0[0]);
    puVar4 = local_1d0[1];
    *puVar18 = local_1d0[1];
    pcVar13 = *(code **)((long)dVar20 + 8);
    _swift_retain(puVar4);
    (*pcVar13)(lVar11,puVar8);
    puVar8 = local_1d0[3];
    FUN_100009848(puVar18,(long)pdVar15 + (long)*(int *)(local_1d0[3] + 0x34),&DAT_10075fa30);
    *pdVar15 = param_2;
    pdVar15[1] = dVar21;
    *(byte *)(pdVar15 + 2) = bVar1;
    *(undefined2 *)((long)pdVar15 + (long)*(int *)(puVar8 + 0x38)) = 0x100;
    FUN_100009a38(puVar18,&DAT_10075fa30);
    FUN_1000bc928(pdVar15,lVar16);
    FUN_100009848(lVar16,puVar14,&DAT_1007642e0);
    _swift_storeEnumTagMultiPayload(puVar14,local_1d0[2],0);
    FUN_1000025c4(&DAT_1007642e8);
    FUN_100009b40(&DAT_1007642f0,&DAT_1007642e0,
                  PTR_SwiftUI__SwiftUI___ShapeView<undefined,undefined>_>SwiftUI__View_1006ff4a0);
    FUN_100009990(&DAT_1007642f8,&DAT_1007642e8,FUN_1000bc970,
                  PTR___protocol_witness_table_for_SwiftUI__ShadowEffect___SwiftUI_ViewModifier_in_SwiftUI_1006ff7e0
                 );
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar14);
    _swift_release(puVar4);
    FUN_100009a38(lVar16,&DAT_1007642e0);
  }
  else {
    _all = SwiftUI::Edge::Set::get_horizontal(CVar12.unknown);
    uVar19 = 0xc038000000000000;
    EVar9 = SwiftUI::EdgeInsets::init(_all.unknown);
    local_138 = 0;
    CVar12 = SwiftUI::Color::get_black(EVar9.unknown);
    bVar7 = (*unaff_x20 & 1) == 0;
    dVar20 = 0.75;
    if (bVar7) {
      dVar20 = 0.0;
    }
    uVar22 = 0x4020000000000000;
    if (bVar7) {
      uVar22 = 0;
    }
    uVar23 = 0x4034000000000000;
    if (bVar7) {
      uVar23 = 0;
    }
    CVar10 = SwiftUI::Color::opacity(dVar20,CVar12);
    _swift_release(CVar12.unknown);
    local_1a8 = 3.45845952088873e-323;
    uStack_1a0 = SUB81(_all.unknown,0);
    local_178 = 0;
    uStack_15f = 0x100;
    local_148 = 0;
    local_198 = uVar19;
    uStack_190 = uVar17;
    local_188[0] = param_4;
    local_188[1] = (double)param_5;
    dStack_170 = param_2;
    local_168 = dVar21;
    bStack_160 = bVar1;
    local_158 = CVar10.unknown;
    uStack_150 = uVar23;
    uStack_140 = uVar22;
    *(ulong *)((long)&local_1d8 + lVar2) = CONCAT71(uStack_19f,uStack_1a0);
    *puVar14 = 7;
    *(undefined8 *)((long)local_1d0 + lVar2 + 8) = uVar17;
    *(undefined8 *)((long)local_1d0 + lVar2) = uVar19;
    uVar22 = uStack_140;
    uVar19 = local_148;
    puVar8 = local_158;
    dVar6 = local_168;
    dVar5 = dStack_170;
    dVar20 = local_188[1];
    dVar21 = local_188[0];
    uVar17 = CONCAT71(uStack_177,local_178);
    uVar3 = CONCAT21(uStack_15f,bStack_160);
    *(undefined8 *)((long)local_188 + lVar2) = uStack_150;
    *(undefined **)((long)&stack0xfffffffffffffe70 + lVar2) = puVar8;
    *(undefined8 *)(&local_178 + lVar2) = uVar22;
    *(undefined8 *)((long)local_188 + lVar2 + 8) = uVar19;
    *(double *)((long)&local_1a8 + lVar2) = dVar5;
    *(undefined8 *)((long)local_1d0 + lVar2 + 0x20) = uVar17;
    *(ulong *)((long)&local_198 + lVar2) = CONCAT53(uStack_15d,uVar3);
    *(double *)(&uStack_1a0 + lVar2) = dVar6;
    *(double *)((long)local_1d0 + lVar2 + 0x18) = dVar20;
    *(double *)((long)local_1d0 + lVar2 + 0x10) = dVar21;
    _swift_storeEnumTagMultiPayload(puVar14,local_1d0[2],1);
    FUN_1000bca18(&local_1a8);
    FUN_1000bca18(&local_1a8);
    FUN_1000025c4(&DAT_1007642e8);
    FUN_100009b40(&DAT_1007642f0,&DAT_1007642e0,
                  PTR_SwiftUI__SwiftUI___ShapeView<undefined,undefined>_>SwiftUI__View_1006ff4a0);
    FUN_100009990(&DAT_1007642f8,&DAT_1007642e8,FUN_1000bc970,
                  PTR___protocol_witness_table_for_SwiftUI__ShadowEffect___SwiftUI_ViewModifier_in_SwiftUI_1006ff7e0
                 );
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar14);
    _swift_release(local_1d0[1]);
    FUN_1000bca40(&local_1a8);
    FUN_1000bca40(&local_1a8);
  }
  return;
}


// rea decompile_all
// name: FUN_10015d710
// address: 0x10015d710
// body: available
// range: 0x10015d710-0x10015db17 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010015d978 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10015d710(long param_1)

{
  int iVar1;
  long lVar2;
  code *pcVar3;
  undefined *puVar4;
  VerticalAlignment VVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  ForEach<undefined,undefined,undefined> FVar12;
  Animation AVar13;
  Alignment AVar14;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar15;
  undefined8 *unaff_x20;
  long lVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 auStack_1e0 [2];
  undefined *apuStack_1d0 [2];
  long local_1c0;
  long local_1b8;
  long local_1b0;
  undefined *local_1a8;
  undefined1 auStack_1a0 [24];
  undefined8 local_188;
  undefined1 auStack_170 [24];
  undefined8 local_158;
  undefined1 auStack_140 [16];
  long local_130;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined1 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 local_70;
  
  puVar4 = &DAT_100769dd0;
  local_1b8 = param_1;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar2 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar17 = (undefined8 *)((long)apuStack_1d0 + lVar2);
  puVar4 = &DAT_100769dd8;
  FUN_1000025c4();
  local_1a8 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar16 = (long)puVar17 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_100769de0;
  FUN_1000025c4();
  apuStack_1d0[1] = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar15 = lVar16 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  uStack_d8 = unaff_x20[1];
  local_e0 = *unaff_x20;
  uStack_c8 = unaff_x20[3];
  uStack_d0 = unaff_x20[2];
  uStack_b8 = unaff_x20[5];
  local_c0 = unaff_x20[4];
  local_b0 = *(undefined1 *)(unaff_x20 + 6);
  local_1c0 = lVar15;
  local_a0 = local_e0;
  uStack_98 = uStack_d8;
  uStack_90 = uStack_d0;
  uStack_88 = uStack_c8;
  local_80 = local_c0;
  uStack_78 = uStack_b8;
  local_70 = local_b0;
  FUN_10005b688(&local_a0,FUN_10005afb4);
  FUN_1001881b4(auStack_1a0);
  VVar5.unknown = (undefined *)unaff_x20;
  FUN_10005b688();
  VVar5 = SwiftUI::VerticalAlignment::get_center(VVar5);
  *puVar17 = VVar5.unknown;
  *(undefined8 *)((long)apuStack_1d0 + lVar2 + 8) = 0;
  *(undefined1 *)((long)&local_1c0 + lVar2) = 0;
  puVar4 = &DAT_100769de8;
  FUN_1000025c4();
  local_1b0 = (long)*(int *)(puVar4 + 0x2c);
  uVar18 = local_188;
  _swift_bridgeObjectRetain();
  FUN_10008b47c();
  FUN_1000360f8(auStack_1a0);
  puVar4 = &DAT_100621ef8;
  local_110 = uVar18;
  _swift_getKeyPath(&DAT_100621ef8);
  puVar6 = &DAT_100713f80;
  _swift_allocObject(&DAT_100713f80,0x49,7);
  *(undefined8 *)(puVar6 + 0x10) = local_188;
  uVar18 = *unaff_x20;
  uVar20 = unaff_x20[3];
  uVar19 = unaff_x20[2];
  *(undefined8 *)(puVar6 + 0x20) = unaff_x20[1];
  *(undefined8 *)(puVar6 + 0x18) = uVar18;
  *(undefined8 *)(puVar6 + 0x30) = uVar20;
  *(undefined8 *)(puVar6 + 0x28) = uVar19;
  uVar18 = unaff_x20[4];
  *(undefined8 *)(puVar6 + 0x40) = unaff_x20[5];
  *(undefined8 *)(puVar6 + 0x38) = uVar18;
  puVar6[0x48] = *(undefined1 *)(unaff_x20 + 6);
  puVar7 = &DAT_100713fa8;
  _swift_allocObject(&DAT_100713fa8,0x20,7);
  *(code **)(puVar7 + 0x10) = FUN_10015ebcc;
  *(undefined **)(puVar7 + 0x18) = puVar6;
  FUN_10005b688(&local_a0,FUN_10005afb4);
  puVar6 = &DAT_100768800;
  FUN_1000025c4(&DAT_100768800);
  puVar8 = &DAT_100769df0;
  FUN_1000025c4(&DAT_100769df0);
  puVar9 = &DAT_100768810;
  FUN_100009b40(&DAT_100768810,&DAT_100768800,
                PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728);
  puVar10 = puVar9;
  FUN_10012ea20();
  puVar11 = puVar10;
  FUN_10015ebfc();
  *(undefined **)(lVar15 + -0x10) = puVar11;
  FVar12 = (extension_SwiftUI)::SwiftUI::ForEach::_init
                     ((long)puVar17 + local_1b0,puVar11,puVar4,FUN_10012e830,puVar7,puVar6,puVar8,
                      puVar9,puVar10);
  AVar13 = SwiftUI::Animation::spring(0.5,1.0,0.0,FVar12.unknown);
  FUN_10005b688(&local_a0,FUN_10005afb4);
  FUN_1001881b4(auStack_170);
  FUN_10005b688();
  FUN_100009848(puVar17,lVar16,&DAT_100769dd0);
  iVar1 = *(int *)(local_1a8 + 0x24);
  *(undefined8 *)(lVar16 + iVar1) = AVar13.unknown;
  ((undefined8 *)(lVar16 + iVar1))[1] = local_158;
  FUN_100009a38(puVar17,&DAT_100769dd0);
  FUN_10005b688(&local_a0,FUN_10005afb4);
  FUN_1001881b4(auStack_140);
  FUN_10005b688();
  AVar14.unknown = auStack_140;
  FUN_1000360f8();
  if (SUB168(SEXT816(local_130) * SEXT816(0x32),8) == local_130 * 0x32 >> 0x3f) {
    SwiftUI::Alignment::get_center(AVar14);
    SwiftUI::_FrameLayout::_init((Alignment)0x0);
    lVar2 = local_1c0;
    FUN_100009848(lVar16,local_1c0,&DAT_100769dd8);
    puVar17 = (undefined8 *)(lVar2 + *(int *)(apuStack_1d0[1] + 0x24));
    puVar17[1] = uStack_108;
    *puVar17 = local_110;
    puVar17[3] = uStack_f8;
    puVar17[2] = uStack_100;
    puVar17[5] = uStack_e8;
    puVar17[4] = local_f0;
    FUN_100009a38(lVar16,&DAT_100769dd8);
    lVar15 = local_1b8;
    FUN_100009848(lVar2,local_1b8,&DAT_100769de0);
    puVar4 = &DAT_100769e98;
    FUN_1000025c4();
    *(undefined2 *)(lVar15 + *(int *)(puVar4 + 0x24)) = 0x101;
    FUN_100009a38(lVar2,&DAT_100769de0);
    return;
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x10015db18);
  (*pcVar3)();
}


// rea decompile_all
// name: thunk_FUN_1001a82e4
// address: 0x1001a878c
// body: available
// range: 0x1001a878c-0x1001a878f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_1001a82e4(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  byte bVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined *puVar10;
  Animation AVar11;
  long lVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined *puVar16;
  undefined *puVar17;
  undefined *puVar18;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  undefined *puVar19;
  undefined1 *unaff_x20;
  long lVar20;
  undefined8 uVar21;
  undefined *apuStack_100 [3];
  long lStack_e8;
  long lStack_e0;
  ulong uStack_d8;
  undefined *puStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 uStack_b8;
  undefined8 uStack_b0;
  undefined1 uStack_a8;
  undefined1 uStack_a0;
  undefined2 uStack_99;
  undefined1 uStack_90;
  undefined1 uStack_88;
  
  puVar19 = &DAT_10076baa8;
  lStack_e0 = param_1;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar19 + -8) + 0x40));
  lVar12 = (long)apuStack_100 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar10 = &DAT_10076bab0;
  FUN_1000025c4();
  apuStack_100[0] = puVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar10 + -8) + 0x40));
  lVar20 = lVar12 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  AVar11.unknown = &DAT_10076bab8;
  FUN_1000025c4();
  apuStack_100[2] = AVar11.unknown;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(AVar11.unknown + -8) + 0x40));
  lStack_e8 = lVar20 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  AVar11 = SwiftUI::Animation::spring(0.5,1.0,0.0,AVar11);
  uVar4 = *unaff_x20;
  puVar10 = &DAT_10076bac0;
  FUN_1000025c4();
  (**(code **)(*(long *)(puVar10 + -8) + 0x10))(lVar12,param_2,puVar10);
  iVar6 = *(int *)(puVar19 + 0x24);
  *(undefined8 *)(lVar12 + iVar6) = AVar11.unknown;
  *(undefined1 *)((undefined8 *)(lVar12 + iVar6) + 1) = uVar4;
  if (DAT_100759d10 != -1) {
    _swift_once(&DAT_100759d10,FUN_1001ab2bc);
  }
  uVar2 = DAT_100782d18;
  lVar7 = DAT_100759ae8;
  _swift_retain(DAT_100782d18);
  if (lVar7 != -1) {
    _swift_once(&DAT_100759ae8,FUN_100020394);
  }
  uVar8 = DAT_100782a78;
  puVar19 = &DAT_100624b48;
  _swift_getKeyPath(&DAT_100624b48);
  uStack_d8 = uVar8;
  puVar10 = puVar19;
  FUN_1001a8798();
  _swift_retain(uVar8);
  Observation::ObservationRegistrar::_access(&uStack_d8,puVar19,puVar10);
  _swift_release(puVar19);
  bVar5 = *(byte *)(uVar8 + 0x18);
  puVar19 = &DAT_100624b70;
  _swift_getKeyPath(&DAT_100624b70);
  uStack_d8 = uVar8;
  Observation::ObservationRegistrar::_access(&uStack_d8,puVar19,puVar10);
  _swift_release(puVar19);
  puVar19 = *(undefined **)(uVar8 + 0x10);
  _swift_retain(uVar8);
  _swift_bridgeObjectRetain();
  FUN_1001b8258();
  _swift_release_n(uVar8,2);
  if ((bVar5 & 1) == 0) {
    _swift_release(puVar19);
    puVar19 = PTR___swiftEmptySetSingleton_1007028f8;
  }
  FUN_100009848(lVar12,lVar20,&DAT_10076baa8);
  iVar6 = *(int *)(apuStack_100[0] + 0x24);
  *(undefined8 *)(lVar20 + iVar6) = uVar2;
  ((undefined8 *)(lVar20 + iVar6))[1] = puVar19;
  FUN_100009a38(lVar12,&DAT_10076baa8);
  uVar9 = DAT_100782d18;
  uVar2 = *(undefined8 *)(unaff_x20 + 0x28);
  uVar3 = *(undefined8 *)(unaff_x20 + 0x30);
  uVar21 = *(undefined8 *)(unaff_x20 + 0x38);
  uVar4 = unaff_x20[0x40];
  FUN_100035eec();
  _swift_retain(uVar9);
  FUN_10049b258(&uStack_d8,uVar2,uVar3,uVar21,uVar4,&DAT_100705658,lVar12);
  lVar12 = lStack_e8;
  uVar4 = (undefined1)uStack_d8;
  apuStack_100[1] = (undefined *)uStack_c8;
  apuStack_100[0] = puStack_d0;
  FUN_100009848(lVar20,lStack_e8,&DAT_10076bab0);
  puVar1 = (undefined8 *)(lVar12 + *(int *)(apuStack_100[2] + 0x24));
  *puVar1 = uVar9;
  *(undefined1 *)(puVar1 + 1) = uVar4;
  puVar1[3] = apuStack_100[1];
  puVar1[2] = apuStack_100[0];
  puVar1[4] = uStack_c0;
  *(undefined1 *)(puVar1 + 5) = uStack_b8;
  puVar1[6] = uStack_b0;
  FUN_100009a38(lVar20,&DAT_10076bab0);
  uVar2 = DAT_100782d18;
  puVar19 = &DAT_100624b98;
  _swift_getKeyPath();
  puVar10 = &DAT_100624bc0;
  _swift_getKeyPath();
  puVar13 = &DAT_100624be8;
  _swift_getKeyPath();
  puVar14 = &DAT_100624c10;
  _swift_getKeyPath();
  puVar15 = &DAT_100624c38;
  _swift_getKeyPath();
  puVar16 = &DAT_100624c60;
  _swift_getKeyPath();
  puVar17 = &DAT_100624c88;
  _swift_getKeyPath();
  lVar20 = lStack_e0;
  uStack_d8 = uStack_d8 & 0xffffffffffffff00;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_99 = 0;
  uStack_a0 = 0;
  uStack_a8 = 0;
  FUN_100009848(lVar12,lStack_e0,&DAT_10076bab8);
  puVar18 = &DAT_10076bac8;
  FUN_1000025c4();
  puVar1 = (undefined8 *)(lVar20 + *(int *)(puVar18 + 0x24));
  *puVar1 = uVar2;
  puVar1[1] = puVar19;
  puVar1[2] = 0;
  *(undefined1 *)(puVar1 + 3) = (undefined1)uStack_d8;
  puVar1[4] = puVar10;
  puVar1[5] = 0;
  *(undefined1 *)(puVar1 + 6) = uStack_88;
  puVar1[7] = puVar13;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  *(undefined1 *)(puVar1 + 0xb) = uStack_90;
  puVar1[0xc] = puVar14;
  puVar1[0xe] = 0;
  puVar1[0xd] = 0;
  puVar1[0x10] = 0;
  puVar1[0xf] = 0;
  puVar1[0x11] = 0;
  *(undefined1 *)(puVar1 + 0x12) = uStack_99._1_1_;
  puVar1[0x13] = puVar15;
  puVar1[0x15] = 0;
  puVar1[0x14] = 0;
  puVar1[0x17] = 0;
  puVar1[0x16] = 0;
  *(undefined1 *)(puVar1 + 0x18) = 0;
  *(undefined1 *)((long)puVar1 + 0xc1) = (undefined1)uStack_99;
  puVar1[0x19] = puVar16;
  puVar1[0x1a] = 0;
  *(undefined1 *)(puVar1 + 0x1b) = uStack_a0;
  puVar1[0x1c] = puVar17;
  puVar1[0x1d] = 0;
  *(undefined1 *)(puVar1 + 0x1e) = uStack_a8;
  _swift_retain(uVar2);
  FUN_100009a38(lVar12,&DAT_10076bab8);
  return;
}


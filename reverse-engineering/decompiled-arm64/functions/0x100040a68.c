// rea decompile_all
// name: FUN_100040a68
// address: 0x100040a68
// body: available
// range: 0x100040a68-0x100040cb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100040a68(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,ulong param_6)

{
  undefined8 *puVar1;
  int iVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 auStack_a0 [2];
  
  puVar4 = &DAT_100760440;
  auStack_a0[1] = param_1;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar10 = (long)auStack_a0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_100760448;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar11 = lVar10 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_100760450;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar12 = lVar11 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_100760458;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar9 = lVar12 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_100760460;
  FUN_1000025c4();
  (**(code **)(*(long *)(puVar8 + -8) + 0x10))(lVar10,param_5,puVar8);
  puVar1 = (undefined8 *)(lVar10 + *(int *)(puVar4 + 0x24));
  bVar3 = (param_6 & 1) == 0;
  uVar13 = 0x3ff0000000000000;
  if (bVar3) {
    uVar13 = 0x3fe8000000000000;
  }
  uVar15 = 0;
  if (bVar3) {
    uVar15 = 0xbff0000000000000;
  }
  uVar14 = 0;
  if (bVar3) {
    uVar14 = param_2;
  }
  *puVar1 = uVar13;
  puVar1[1] = uVar13;
  uVar13 = 0x3ff0000000000000;
  if (bVar3) {
    uVar13 = 0;
  }
  puVar1[2] = param_3;
  puVar1[3] = param_4;
  FUN_100009848(lVar10,lVar11,&DAT_100760440);
  *(undefined8 *)(lVar11 + *(int *)(puVar5 + 0x24)) = uVar13;
  FUN_100009a38(lVar10,&DAT_100760440);
  FUN_100009848(lVar11,lVar12,&DAT_100760448);
  iVar2 = *(int *)(puVar6 + 0x24);
  *(undefined8 *)(lVar12 + iVar2) = uVar14;
  *(undefined1 *)((undefined8 *)(lVar12 + iVar2) + 1) = 0;
  FUN_100009a38(lVar11,&DAT_100760448);
  FUN_100009848(lVar12,lVar9,&DAT_100760450);
  *(undefined8 *)(lVar9 + *(int *)(puVar7 + 0x24)) = uVar15;
  FUN_100009a38(lVar12,&DAT_100760450);
  FUN_100040cc8(lVar9,auStack_a0[1]);
  return;
}


// rea decompile_all
// name: FUN_1002fb054
// address: 0x1002fb054
// body: available
// range: 0x1002fb054-0x1002fb3e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002fb3e4 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002fb054(long param_1,long param_2,byte *param_3,undefined8 *param_4)

{
  uint6 uVar1;
  int iVar2;
  uint6 uVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  short sVar7;
  ulong uVar8;
  short *psVar9;
  uint uVar10;
  long lVar11;
  undefined1 *puVar12;
  long lVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  undefined1 auVar17 [16];
  uint uVar18;
  uint uVar19;
  uint uVar20;
  short local_18b0 [512];
  undefined1 auStack_14b0 [1536];
  short local_eb0 [256];
  undefined8 local_cb0;
  undefined8 uStack_ca8;
  undefined8 local_ca0;
  undefined8 uStack_c98;
  char local_c90;
  undefined8 local_6b0;
  undefined8 uStack_6a8;
  undefined8 local_6a0;
  undefined8 uStack_698;
  undefined1 local_690;
  undefined8 local_680;
  undefined8 uStack_678;
  undefined8 local_670;
  undefined8 uStack_668;
  undefined1 local_660;
  long local_78;
  
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_78 = *(long *)PTR____stack_chk_guard_1006fe318;
  uStack_678 = param_4[1];
  local_680 = *param_4;
  uStack_668 = param_4[3];
  local_670 = param_4[2];
  puVar12 = auStack_14b0;
  lVar13 = 0;
  do {
    lVar16 = lVar13 + 1;
    local_660 = (undefined1)lVar13;
    FUN_1002fb9a8(puVar12,&local_680);
    puVar12 = puVar12 + 0x200;
    lVar13 = lVar16;
  } while (lVar16 != 3);
  FUN_1002fad20(auStack_14b0);
  lVar13 = 0;
  uStack_ca8 = param_4[1];
  local_cb0 = *param_4;
  uStack_c98 = param_4[3];
  local_ca0 = param_4[2];
  cVar5 = '\x03';
  do {
    local_c90 = cVar5;
    cVar5 = local_c90 + '\x01';
    FUN_1002fb9a8((long)&local_680 + lVar13,&local_cb0);
    lVar13 = lVar13 + 0x200;
  } while (lVar13 != 0x600);
  uStack_6a8 = param_4[1];
  local_6b0 = *param_4;
  uStack_698 = param_4[3];
  local_6a0 = param_4[2];
  local_690 = 6;
  FUN_1002fb9a8(local_18b0 + 0x100,&local_6b0);
  puVar14 = &local_cb0;
  _bzero(&local_cb0,0x600);
  lVar13 = 0;
  do {
    lVar16 = 0;
    do {
      FUN_1002fbaf8(local_eb0,param_2 + 0x640 + lVar13 * 0x600 + lVar16 * 0x200,
                    auStack_14b0 + lVar16 * 0x200);
      lVar11 = 0;
      do {
        sVar7 = *(short *)((long)local_eb0 + lVar11) + *(short *)((long)puVar14 + lVar11);
        FUN_1002fba88();
        *(short *)((long)puVar14 + lVar11) = sVar7;
        lVar11 = lVar11 + 2;
      } while (lVar11 != 0x200);
      lVar16 = lVar16 + 1;
    } while (lVar16 != 3);
    lVar13 = lVar13 + 1;
    puVar14 = puVar14 + 0x40;
  } while (lVar13 != 3);
  lVar13 = 0;
  do {
    FUN_1002fbc64((long)&local_cb0 + lVar13);
    lVar13 = lVar13 + 0x200;
  } while (lVar13 != 0x600);
  lVar16 = 0;
  lVar13 = 0;
  do {
    lVar15 = 0x100;
    lVar11 = lVar16;
    do {
      sVar7 = *(short *)((long)&local_680 + lVar11) + *(short *)((long)&local_cb0 + lVar11);
      FUN_1002fba88();
      *(short *)((long)&local_cb0 + lVar11) = sVar7;
      lVar11 = lVar11 + 2;
      lVar15 = lVar15 + -1;
    } while (lVar15 != 0);
    lVar13 = lVar13 + 1;
    lVar16 = lVar16 + 0x200;
  } while (lVar13 != 3);
  FUN_1002fbb90(local_eb0,param_2,auStack_14b0);
  FUN_1002fbc64(local_eb0);
  lVar13 = 0;
  do {
    sVar7 = *(short *)((long)local_18b0 + lVar13 + 0x200) + *(short *)((long)local_eb0 + lVar13);
    FUN_1002fba88();
    *(short *)((long)local_eb0 + lVar13) = sVar7;
    lVar13 = lVar13 + 2;
  } while (lVar13 != 0x200);
  psVar9 = local_18b0;
  uVar8 = 0;
  do {
    lVar13 = 0;
    uVar10 = (uint)*param_3;
    do {
      *(ushort *)((long)psVar9 + lVar13) = (ushort)uVar10 & 1;
      uVar10 = uVar10 >> 1;
      lVar13 = lVar13 + 2;
    } while (lVar13 != 0x10);
    param_3 = param_3 + 1;
    psVar9 = psVar9 + 8;
    bVar6 = uVar8 < 0xf8;
    uVar8 = uVar8 + 8;
  } while (bVar6);
  lVar13 = 0;
  do {
    auVar17 = *(undefined1 (*) [16])((long)local_18b0 + lVar13);
    uVar10 = (uint)auVar17._8_2_ * 0xd01;
    uVar18 = (uint)auVar17._10_2_ * 0xd01;
    uVar19 = (uint)auVar17._12_2_ * 0xd01;
    uVar20 = (uint)auVar17._14_2_ * 0xd01;
    auVar17 = NEON_umull(auVar17._0_8_,0xd010d010d010d01,2);
    iVar4 = (uint)((byte)uVar18 & 1) + (uVar18 >> 1);
    iVar2 = (uint)(auVar17[4] & 1) + (auVar17._4_4_ >> 1);
    uVar3 = CONCAT15((char)((uint)iVar4 >> 8),
                     CONCAT14((char)iVar4,(uint)((byte)uVar10 & 1) + (uVar10 >> 1))) &
            0xffff0000ffff;
    uVar1 = CONCAT15((char)((uint)iVar2 >> 8),
                     CONCAT14((char)iVar2,(uint)(auVar17[0] & 1) + (auVar17._0_4_ >> 1))) &
            0xffff0000ffff;
    *(short *)((long)local_18b0 + lVar13 + 8) = (short)uVar3;
    *(short *)((long)local_18b0 + lVar13 + 10) = (short)(uVar3 >> 0x20);
    *(ushort *)((long)local_18b0 + lVar13 + 0xc) = (ushort)((byte)uVar19 & 1) + (short)(uVar19 >> 1)
    ;
    *(ushort *)((long)local_18b0 + lVar13 + 0xe) = (ushort)((byte)uVar20 & 1) + (short)(uVar20 >> 1)
    ;
    *(short *)((long)local_18b0 + lVar13) = (short)uVar1;
    *(short *)((long)local_18b0 + lVar13 + 2) = (short)(uVar1 >> 0x20);
    *(ushort *)((long)local_18b0 + lVar13 + 4) =
         (ushort)(auVar17[8] & 1) + (short)(auVar17._8_4_ >> 1);
    *(ushort *)((long)local_18b0 + lVar13 + 6) =
         (ushort)(auVar17[0xc] & 1) + (short)(auVar17._12_4_ >> 1);
    lVar13 = lVar13 + 0x10;
  } while (lVar13 != 0x200);
  lVar13 = 0;
  do {
    sVar7 = *(short *)((long)local_18b0 + lVar13) + *(short *)((long)local_eb0 + lVar13);
    FUN_1002fba88();
    *(short *)((long)local_eb0 + lVar13) = sVar7;
    lVar13 = lVar13 + 2;
  } while (lVar13 != 0x200);
  lVar13 = 0;
  do {
    FUN_1002fbd84((long)&local_cb0 + lVar13,10);
    lVar13 = lVar13 + 0x200;
  } while (lVar13 != 0x600);
  lVar16 = 0;
  lVar13 = param_1;
  do {
    FUN_1002fbdf0(lVar13,(long)&local_cb0 + lVar16,10);
    lVar13 = lVar13 + 0x140;
    lVar16 = lVar16 + 0x200;
  } while (lVar16 != 0x600);
  FUN_1002fbd84(local_eb0,4);
  FUN_1002fbdf0(param_1 + 0x3c0,local_eb0,4);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


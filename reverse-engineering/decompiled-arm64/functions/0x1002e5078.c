// rea decompile_all
// name: FUN_1002e5078
// address: 0x1002e5078
// body: available
// range: 0x1002e5078-0x1002e51d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_1002e5078(uint *param_1,undefined1 *param_2,uint *param_3,uint *param_4,long param_5,
                    undefined1 *param_6)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  long lVar14;
  uint uVar15;
  long unaff_x19;
  undefined1 *puVar16;
  uint *unaff_x20;
  uint *unaff_x21;
  undefined1 *puVar17;
  undefined1 *unaff_x22;
  uint *unaff_x23;
  uint *unaff_x24;
  uint uVar18;
  ulong unaff_x25;
  ulong uVar19;
  ulong unaff_x26;
  ulong unaff_x27;
  long unaff_x28;
  uint *puVar20;
  undefined1 *puStack_2518;
  undefined1 *puStack_2510;
  undefined1 auStack_2508 [216];
  undefined1 auStack_2430 [1735];
  char acStack_1d69 [529];
  undefined1 auStack_1b58 [5189];
  undefined1 auStack_713 [1587];
  long lStack_e0;
  long lStack_d0;
  ulong uStack_c8;
  ulong uStack_c0;
  ulong uStack_b8;
  uint *puStack_b0;
  uint *puStack_a8;
  undefined1 *puStack_a0;
  uint *puStack_98;
  uint *puStack_90;
  long lStack_88;
  undefined1 *puStack_80;
  code *pcStack_78;
  int local_68;
  uint local_64;
  
  uVar13 = (uint)param_5;
  puVar9 = param_1;
  puVar11 = param_3;
  puVar12 = param_4;
  lVar14 = param_5;
  if (uVar13 - 8 < 0xfffffff9) {
LAB_1002e51cc:
    param_4 = unaff_x20;
    FUN_10032e728();
LAB_1002e51d0:
    param_3 = unaff_x21;
    param_5 = unaff_x19;
    FUN_10032e700();
  }
  else {
    if (param_4 == (uint *)0x0) goto LAB_1002e51d0;
    uVar3 = 2 << (ulong)(uVar13 & 0x1f);
    unaff_x26 = (ulong)uVar3;
    unaff_x25 = (ulong)(uVar3 - 1 & *param_3);
    if (param_4 != (uint *)0xffffffffffffffff) {
      uVar4 = 1 << (ulong)(uVar13 & 0x1f);
      unaff_x27 = (ulong)uVar4;
      unaff_x24 = (uint *)(ulong)(uVar13 + 1);
      local_64 = uVar3 - 1 >> 1;
      local_68 = -uVar4;
      unaff_x28 = (long)param_4 + 1;
      unaff_x22 = param_2;
      do {
        uVar18 = (uint)unaff_x25;
        unaff_x23 = param_1;
        if (((int)uVar18 < 0) || ((int)uVar3 < (int)uVar18)) {
          FUN_10032e6b0();
LAB_1002e51b8:
          FUN_10032e688();
LAB_1002e51bc:
          FUN_10032e5e8();
LAB_1002e51c0:
          FUN_10032e660();
LAB_1002e51c4:
          FUN_10032e638();
LAB_1002e51c8:
          FUN_10032e610();
          unaff_x19 = param_5;
          unaff_x20 = param_4;
          unaff_x21 = param_3;
          goto LAB_1002e51cc;
        }
        if ((unaff_x25 & 1) != 0) {
          if ((int)uVar3 <= (int)uVar18) goto LAB_1002e51bc;
          uVar2 = uVar18 - uVar3;
          if (param_4 <= unaff_x24) {
            uVar2 = uVar18 & local_64;
          }
          uVar15 = uVar18;
          if ((uVar18 & uVar4) != 0) {
            uVar15 = uVar2;
          }
          uVar18 = uVar18 - uVar15;
          unaff_x25 = (ulong)uVar18;
          if (((uVar18 == 0) || (uVar18 == uVar3)) || (uVar18 == uVar4)) {
            if (((int)uVar15 <= local_68) || ((int)uVar4 <= (int)uVar15)) goto LAB_1002e51c0;
            if ((uVar15 & 1) != 0) goto LAB_1002e515c;
            goto LAB_1002e51c4;
          }
          goto LAB_1002e51c8;
        }
        uVar15 = 0;
LAB_1002e515c:
        *unaff_x22 = (char)uVar15;
        param_2 = (undefined1 *)(long)(int)param_1[0x42];
        puVar9 = param_3;
        puVar11 = unaff_x24;
        FUN_1002d23b0(param_3,param_2);
        uVar18 = ((int)puVar9 << (ulong)(uVar13 & 0x1f)) + ((int)unaff_x25 >> 1);
        unaff_x25 = (ulong)uVar18;
        if ((int)uVar3 < (int)uVar18) goto LAB_1002e51b8;
        unaff_x22 = unaff_x22 + 1;
        unaff_x24 = (uint *)((long)unaff_x24 + 1);
        unaff_x28 = unaff_x28 + -1;
      } while (unaff_x28 != 0);
    }
    if ((int)unaff_x25 == 0) {
      return puVar9;
    }
  }
  FUN_10032e6d8();
  pcStack_78 = FUN_1002e51d8;
  lStack_d0 = unaff_x28;
  uStack_c8 = unaff_x27;
  uStack_c0 = unaff_x26;
  uStack_b8 = unaff_x25;
  puStack_b0 = unaff_x24;
  puStack_a8 = unaff_x23;
  puStack_a0 = unaff_x22;
  puStack_98 = param_3;
  puStack_90 = param_4;
  lStack_88 = param_5;
  puStack_80 = &stack0xfffffffffffffff0;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lStack_e0 = *(long *)PTR____stack_chk_guard_1006fe318;
  puVar10 = puVar9;
  FUN_1002d9da8();
  if (param_6 < (undefined1 *)0x4) {
    puVar17 = (undefined1 *)0x0;
    puVar16 = (undefined1 *)0x0;
    puStack_2518 = auStack_1b58;
    puStack_2510 = auStack_713;
LAB_1002e5294:
    uVar19 = (ulong)(int)puVar10;
    uVar1 = uVar19 + 1;
    if (0x211 < uVar1) {
      FUN_10032e750();
      goto LAB_1002e547c;
    }
    puVar6 = param_6;
    puVar7 = puStack_2518;
    puVar8 = puStack_2510;
    if (puVar11 != (uint *)0x0) {
      FUN_1002e5078(puVar9,acStack_1d69,puVar11,uVar19,4);
      FUN_1002e5480(puVar9,auStack_2430,puVar9 + 4);
    }
    for (; puVar6 != (undefined1 *)0x0; puVar6 = puVar6 + -1) {
      FUN_1002e5078(puVar9,puVar8,lVar14,uVar19,4);
      FUN_1002e5480(puVar9,puVar7,puVar12);
      puVar12 = puVar12 + 0x36;
      lVar14 = lVar14 + 0x48;
      puVar7 = puVar7 + 0x6c0;
      puVar8 = puVar8 + 0x211;
    }
    if ((int)puVar10 == -1) {
LAB_1002e5414:
      FUN_1002e4024(puVar9,param_2);
    }
    else {
      bVar5 = true;
      do {
        if (!bVar5) {
          FUN_1002dc24c(puVar9,param_2,param_2);
        }
        puVar6 = param_6;
        puVar7 = puStack_2518;
        puVar8 = puStack_2510;
        if ((puVar11 != (uint *)0x0) && (acStack_1d69[uVar19] != '\0')) {
          FUN_1002e5500(puVar9,auStack_2508,auStack_2430);
          if (bVar5) {
            FUN_1002e3fb8(param_2,auStack_2508);
            bVar5 = false;
          }
          else {
            FUN_1002dbe60(puVar9,param_2,param_2,auStack_2508);
          }
        }
        for (; puVar6 != (undefined1 *)0x0; puVar6 = puVar6 + -1) {
          if (puVar8[uVar19] != '\0') {
            FUN_1002e5500(puVar9,auStack_2508,puVar7);
            if (bVar5) {
              FUN_1002e3fb8(param_2,auStack_2508);
              bVar5 = false;
            }
            else {
              FUN_1002dbe60(puVar9,param_2,param_2,auStack_2508);
            }
          }
          puVar7 = puVar7 + 0x6c0;
          puVar8 = puVar8 + 0x211;
        }
        uVar19 = uVar19 - 1;
      } while (uVar19 < uVar1);
      if (bVar5) goto LAB_1002e5414;
    }
    puVar20 = (uint *)0x1;
  }
  else {
    puVar17 = param_6;
    FUN_1002fc4c4(param_6,0x211);
    puVar16 = param_6;
    FUN_1002fc4c4(param_6,0x6c0);
    puVar20 = (uint *)0x0;
    if ((puVar17 != (undefined1 *)0x0) &&
       (puStack_2518 = puVar16, puStack_2510 = puVar17, puVar16 != (undefined1 *)0x0))
    goto LAB_1002e5294;
  }
  FUN_1002fc508(puVar17);
  FUN_1002fc508(puVar16);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == lStack_e0) {
    return puVar20;
  }
LAB_1002e547c:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


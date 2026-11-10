// rea decompile_all
// name: FUN_1002fef98
// address: 0x1002fef98
// body: available
// range: 0x1002fef98-0x1002ff587 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002ff584 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002fef98(ulong param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                  long *param_5)

{
  ulong uVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  size_t sVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined1 *puVar12;
  undefined8 uVar13;
  ulong uVar14;
  char *pcVar15;
  ulong uVar16;
  long lVar17;
  int local_1b0;
  int iStack_1ac;
  char local_1a8;
  undefined2 uStack_1a7;
  undefined5 uStack_1a5;
  char local_1a0;
  undefined2 uStack_19f;
  char acStack_19d [243];
  undefined1 local_aa;
  undefined1 auStack_a8 [56];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_1b0 = 0;
  uVar6 = param_1;
  FUN_1002a1eac();
  uVar7 = uVar6;
  FUN_1002a1eac();
  uVar8 = uVar7;
  FUN_1002a1eac();
  if (((uVar6 != 0) && (uVar7 != 0)) && (uVar8 != 0)) {
    local_aa = 0;
    uVar14 = param_1;
    FUN_10029e954(param_1,&local_1a8,0xfe);
    iVar4 = (int)uVar14;
    while (0 < iVar4) {
      do {
        iVar4 = (int)uVar14;
        if (' ' < (&local_1a8)[uVar14 & 0xffffffff]) goto LAB_1002ff084;
        uVar14 = (ulong)(iVar4 - 1);
      } while (0 < iVar4);
      iVar4 = -1;
LAB_1002ff084:
      (&local_1a8)[iVar4 + 1] = '\n';
      (&local_1a8)[iVar4 + 2] = '\0';
      if (CONCAT53(uStack_1a5,CONCAT21(uStack_1a7,local_1a8)) == 0x4745422d2d2d2d2d &&
          CONCAT26(uStack_19f,CONCAT15(local_1a0,uStack_1a5)) == 0x204e494745422d2d) {
        sVar9 = _strlen(acStack_19d);
        iVar4 = _strncmp(&local_1a8 + ((long)((sVar9 << 0x20) + 0x500000000) >> 0x20),"-----\n",6);
        if (iVar4 == 0) {
          uVar14 = uVar6;
          FUN_1002a1f9c(uVar6,(long)((sVar9 << 0x20) + 0x900000000) >> 0x20);
          if (uVar14 == 0) goto LAB_1002ff10c;
          lVar17 = (sVar9 << 0x20) + -0x600000000;
          sVar9 = lVar17 >> 0x20;
          if (lVar17 != 0) {
            _memcpy(*(void **)(uVar6 + 8),acStack_19d,sVar9);
          }
          *(undefined1 *)(*(long *)(uVar6 + 8) + sVar9) = 0;
          uVar14 = uVar7;
          FUN_1002a1f9c(uVar7,0x100);
          if (uVar14 == 0) goto LAB_1002ff10c;
          **(undefined1 **)(uVar7 + 8) = 0;
          uVar14 = param_1;
          FUN_10029e954(param_1,&local_1a8,0xfe);
          if (0 < (int)uVar14) {
            uVar16 = 0;
            goto LAB_1002ff218;
          }
          uVar16 = 0;
          goto LAB_1002ff2d0;
        }
      }
      uVar14 = param_1;
      FUN_10029e954(param_1,&local_1a8,0xfe);
      iVar4 = (int)uVar14;
    }
    FUN_1002bae20(9,0,0x6e,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pem/pem_lib.c"
                  ,0x275);
    goto LAB_1002ff10c;
  }
  FUN_1002a1eb4(uVar6);
  FUN_1002a1eb4(uVar7);
  goto LAB_1002ff138;
LAB_1002ff2d0:
  bVar3 = true;
  goto LAB_1002ff2dc;
  while( true ) {
    (&local_1a8)[iVar4 + 1] = '\n';
    uVar14 = (ulong)(iVar4 + 2);
    (&local_1a8)[uVar14] = '\0';
    if (local_1a8 == '\n') goto LAB_1002ff2d0;
    uVar1 = uVar14 + (uVar16 & 0xffffffff);
    uVar11 = uVar7;
    FUN_1002a1f9c(uVar7,(int)uVar1 + 9);
    if (uVar11 == 0) goto LAB_1002ff10c;
    if (CONCAT53(uStack_1a5,CONCAT21(uStack_1a7,local_1a8)) == 0x444e452d2d2d2d2d &&
        local_1a0 == ' ') {
      bVar3 = false;
      goto LAB_1002ff2dc;
    }
    _memcpy((void *)(*(long *)(uVar7 + 8) + (uVar16 & 0xffffffff)),&local_1a8,uVar14);
    *(undefined1 *)(*(long *)(uVar7 + 8) + uVar1) = 0;
    uVar14 = param_1;
    FUN_10029e954(param_1,&local_1a8,0xfe);
    uVar16 = uVar1;
    if ((int)uVar14 < 1) break;
LAB_1002ff218:
    iVar4 = (int)uVar14;
    if ((&local_1a8)[uVar14 & 0xffffffff] < '!') {
      uVar14 = (ulong)(iVar4 - 1);
      if (0 < iVar4) goto LAB_1002ff218;
      iVar4 = -1;
    }
  }
  bVar3 = true;
LAB_1002ff2dc:
  iVar4 = (int)uVar16;
  local_1b0 = 0;
  uVar14 = uVar8;
  FUN_1002a1f9c(uVar8,0x400);
  if (uVar14 != 0) {
    **(undefined1 **)(uVar8 + 8) = 0;
    uVar14 = uVar7;
    uVar16 = uVar8;
    iVar5 = iVar4;
    if (bVar3) {
      lVar17 = 0;
      do {
        uVar14 = param_1;
        FUN_10029e954(param_1,&local_1a8,0xfe);
        if ((int)uVar14 < 1) goto LAB_1002ff414;
        do {
          iVar4 = (int)uVar14;
          if (' ' < (&local_1a8)[uVar14 & 0xffffffff]) goto LAB_1002ff340;
          uVar14 = (ulong)(iVar4 - 1);
        } while (0 < iVar4);
        iVar4 = -1;
LAB_1002ff340:
        (&local_1a8)[iVar4 + 1] = '\n';
        uVar2 = iVar4 + 2;
        (&local_1a8)[uVar2] = '\0';
        if ((0x3f < iVar4) ||
           (CONCAT53(uStack_1a5,CONCAT21(uStack_1a7,local_1a8)) == 0x444e452d2d2d2d2d &&
            local_1a0 == ' ')) goto LAB_1002ff414;
        iVar5 = (int)lVar17;
        uVar14 = uVar8;
        thunk_FUN_1002a1f9c(uVar8,(long)(iVar4 + iVar5 + 0xb));
        if (uVar14 == 0) goto LAB_1002ff10c;
        _memcpy((void *)(*(long *)(uVar8 + 8) + (long)iVar5),&local_1a8,(ulong)uVar2);
        lVar17 = (long)iVar5 + (long)(int)uVar2;
        *(undefined1 *)(*(long *)(uVar8 + 8) + lVar17) = 0;
        local_1b0 = (int)lVar17;
      } while (uVar2 == 0x41);
      local_1a8 = '\0';
      FUN_10029e954(param_1,&local_1a8,0xfe);
      if (0 < (int)param_1) {
        do {
          iVar4 = (int)param_1;
          if (' ' < (&local_1a8)[param_1 & 0xffffffff]) goto LAB_1002ff3fc;
          param_1 = (ulong)(iVar4 - 1);
        } while (0 < iVar4);
        iVar4 = -1;
LAB_1002ff3fc:
        (&local_1a8)[iVar4 + 1] = '\n';
        (&local_1a8)[iVar4 + 2] = '\0';
      }
LAB_1002ff414:
      iVar4 = (int)lVar17;
      uVar14 = uVar8;
      uVar16 = uVar7;
      iVar5 = local_1b0;
    }
    local_1b0 = iVar5;
    uVar7 = uVar16;
    uVar8 = uVar14;
    if (CONCAT53(uStack_1a5,CONCAT21(uStack_1a7,local_1a8)) == 0x444e452d2d2d2d2d &&
        local_1a0 == ' ') {
      pcVar15 = *(char **)(uVar6 + 8);
      sVar9 = _strlen(pcVar15);
      iVar5 = _strncmp(pcVar15,(char *)&uStack_19f,(long)(int)sVar9);
      if ((iVar5 != 0) ||
         (iVar5 = _strncmp(&local_1a8 + ((long)((sVar9 << 0x20) + 0x900000000) >> 0x20),"-----\n",6)
         , iVar5 != 0)) goto LAB_1002ff494;
      FUN_10029e220(auStack_a8);
      puVar12 = auStack_a8;
      FUN_10029e234(puVar12,*(undefined8 *)(uVar14 + 8),&local_1b0,*(undefined8 *)(uVar14 + 8),
                    (long)iVar4);
      if ((int)puVar12 < 0) {
        uVar10 = 100;
        uVar13 = 0x2f0;
      }
      else {
        puVar12 = auStack_a8;
        FUN_10029e4b8(puVar12,*(long *)(uVar14 + 8) + (long)local_1b0,&iStack_1ac);
        if (-1 < (int)puVar12) {
          lVar17 = (long)local_1b0;
          local_1b0 = (int)(lVar17 + iStack_1ac);
          if (local_1b0 != 0) {
            *param_2 = *(undefined8 *)(uVar6 + 8);
            *param_3 = *(undefined8 *)(uVar16 + 8);
            *param_4 = *(undefined8 *)(uVar14 + 8);
            *param_5 = lVar17 + iStack_1ac;
            FUN_1002fc508(uVar6);
            FUN_1002fc508(uVar16);
            FUN_1002fc508(uVar14);
            uVar10 = 1;
            goto LAB_1002ff140;
          }
          goto LAB_1002ff10c;
        }
        uVar10 = 100;
        uVar13 = 0x2f5;
      }
    }
    else {
LAB_1002ff494:
      uVar10 = 0x66;
      uVar13 = 0x2e8;
    }
    FUN_1002bae20(9,0,uVar10,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pem/pem_lib.c"
                  ,uVar13);
  }
LAB_1002ff10c:
  FUN_1002a1eb4(uVar6);
  FUN_1002a1eb4(uVar7);
LAB_1002ff138:
  FUN_1002a1eb4(uVar8);
  uVar10 = 0;
LAB_1002ff140:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar10);
}


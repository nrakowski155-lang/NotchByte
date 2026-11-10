// rea decompile_all
// name: FUN_100322c24
// address: 0x100322c24
// body: available
// range: 0x100322c24-0x100322fc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100322fc0 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_100322c24(ulong *param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  ulong *puVar4;
  ulong uVar5;
  long *plVar6;
  char *pcVar7;
  size_t sVar8;
  undefined8 uVar9;
  uint *puVar10;
  long lVar11;
  undefined1 *puVar12;
  byte *pbVar13;
  byte *pbVar14;
  int iVar15;
  ulong uVar16;
  ulong uVar17;
  int iVar18;
  undefined1 *puVar19;
  undefined8 local_100;
  undefined8 uStack_f8;
  ulong *local_d8;
  char acStack_d0 [80];
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (param_2 == (undefined1 *)0x0) {
    local_d8 = param_1;
    FUN_1002a1eac();
    if ((local_d8 != (ulong *)0x0) && (puVar4 = local_d8, FUN_1002a1f9c(), puVar4 != (ulong *)0x0))
    {
      *(undefined1 *)local_d8[1] = 0;
      if (param_1 == (ulong *)0x0) {
        param_2 = (undefined1 *)local_d8[1];
        FUN_1002fc508();
        param_3 = 200;
        goto LAB_100322f3c;
      }
      param_3 = 200;
      goto LAB_100322ca8;
    }
LAB_100322f7c:
    FUN_1002a1eb4();
  }
  else if (0 < param_3) {
    if (param_1 == (ulong *)0x0) {
LAB_100322f3c:
      FUN_1002fcb08(param_2,"NO X509_NAME",param_3);
      goto LAB_100322f84;
    }
    local_d8 = (ulong *)0x0;
LAB_100322ca8:
    uVar5 = *param_1;
    FUN_100309a1c();
    if (uVar5 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = 0;
      uStack_f8 = 0x100000000;
      local_100 = 0;
      iVar18 = 0;
      do {
        plVar6 = (long *)*param_1;
        FUN_100309a68(plVar6,uVar5);
        pcVar7 = (char *)*plVar6;
        FUN_1002fcd80();
        if (((int)pcVar7 == 0) || (FUN_1002fd2a4(), pcVar7 == (char *)0x0)) {
          pcVar7 = acStack_d0;
          FUN_100298398(acStack_d0,0x50,*plVar6);
        }
        sVar8 = _strlen(pcVar7);
        puVar10 = (uint *)plVar6[1];
        uVar2 = *puVar10;
        uVar17 = (ulong)uVar2;
        if (0x100000 < (int)uVar2) {
          uVar9 = 0x79;
LAB_100322f58:
          FUN_1002bae20(0xb,0,0x87,
                        "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/x509_obj.c"
                        ,uVar9);
          goto LAB_100322f7c;
        }
        lVar11 = *(long *)(puVar10 + 2);
        if ((uVar2 & 3) == 0 && puVar10[1] == 0x1b) {
          local_80 = local_100;
          uStack_78 = uStack_f8;
          if (0 < (int)uVar2) {
            uVar16 = 0;
            do {
              if (*(char *)(lVar11 + uVar16) != '\0') {
                *(undefined4 *)((ulong)&local_80 | (uVar16 & 3) << 2) = 1;
              }
              uVar16 = uVar16 + 1;
            } while (uVar17 != uVar16);
          }
        }
        else {
          local_80 = 0x100000001;
          uStack_78 = 0x100000001;
        }
        if ((int)uVar2 < 1) {
          iVar15 = 0;
        }
        else {
          uVar16 = 0;
          iVar15 = 0;
          do {
            iVar1 = iVar15;
            if ((*(int *)((ulong)&local_80 | (uVar16 & 3) << 2) != 0) &&
               (iVar1 = iVar15 + 4, 0xffffffa0 < *(byte *)(lVar11 + uVar16) - 0x7f)) {
              iVar1 = iVar15 + 1;
            }
            iVar15 = iVar1;
            uVar16 = uVar16 + 1;
          } while (uVar17 != uVar16);
        }
        iVar15 = iVar18 + (int)sVar8 + iVar15;
        iVar1 = iVar15 + 2;
        if (0x100000 < iVar1) {
          uVar9 = 0x9d;
          goto LAB_100322f58;
        }
        if (local_d8 == (ulong *)0x0) {
          puVar12 = param_2;
          if (param_3 <= iVar1) goto joined_r0x000100322f1c;
        }
        else {
          puVar4 = local_d8;
          FUN_1002a1f9c(local_d8,(long)(iVar15 + 3));
          if (puVar4 == (ulong *)0x0) goto LAB_100322f7c;
          puVar12 = (undefined1 *)local_d8[1];
        }
        puVar12 = puVar12 + iVar18;
        puVar19 = puVar12 + 1;
        *puVar12 = 0x2f;
        if ((sVar8 & 0xffffffff) != 0) {
          _memcpy(puVar19,pcVar7,sVar8 & 0xffffffff);
        }
        pbVar13 = puVar19 + (int)sVar8 + 1;
        puVar19[(int)sVar8] = 0x3d;
        if (0 < (int)uVar2) {
          uVar16 = 0;
          lVar11 = *(long *)(plVar6[1] + 8);
          pbVar14 = pbVar13;
          do {
            pbVar13 = pbVar14;
            if (*(int *)((ulong)&local_80 | (uVar16 & 3) << 2) != 0) {
              bVar3 = *(byte *)(lVar11 + uVar16);
              if (bVar3 - 0x7f < 0xffffffa1) {
                pbVar14[0] = 0x5c;
                pbVar14[1] = 0x78;
                pbVar14[2] = "0123456789ABCDEF"[bVar3 >> 4];
                pbVar14[3] = "0123456789ABCDEF"[(ulong)bVar3 & 0xf];
                pbVar13 = pbVar14 + 4;
              }
              else {
                pbVar13 = pbVar14 + 1;
                *pbVar14 = bVar3;
              }
            }
            uVar16 = uVar16 + 1;
            pbVar14 = pbVar13;
          } while (uVar17 != uVar16);
        }
        *pbVar13 = 0;
        uVar5 = uVar5 + 1;
        uVar17 = *param_1;
        FUN_100309a1c();
        iVar18 = iVar1;
      } while (uVar5 < uVar17);
    }
    if (local_d8 != (ulong *)0x0) {
      param_2 = (undefined1 *)local_d8[1];
      FUN_1002fc508();
    }
joined_r0x000100322f1c:
    if (uVar5 == 0) {
      *param_2 = 0;
    }
    goto LAB_100322f84;
  }
  param_2 = (undefined1 *)0x0;
LAB_100322f84:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
    return param_2;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


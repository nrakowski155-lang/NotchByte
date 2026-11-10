// rea decompile_all
// name: FUN_100314568
// address: 0x100314568
// body: available
// range: 0x100314568-0x100314947 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100314944 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100314568(long param_1,int param_2,ulong param_3,undefined4 *param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  size_t sVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined4 *puVar11;
  long lVar12;
  undefined4 uVar13;
  ulong *puVar14;
  int iVar15;
  undefined4 *local_258;
  undefined4 local_250 [2];
  undefined8 local_248;
  int local_240 [2];
  undefined1 **local_238;
  undefined1 *local_230 [11];
  undefined1 auStack_1d8 [16];
  ulong auStack_1c8 [30];
  undefined1 auStack_d8 [40];
  ulong local_b0 [8];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar8 = 0;
  if (param_3 == 0) goto LAB_1003148e8;
  local_240[0] = param_2;
  if (param_2 == 1) {
    local_230[0] = auStack_d8;
    puVar14 = local_b0;
LAB_1003145e8:
    *puVar14 = param_3;
    local_238 = local_230;
    lVar12 = param_1;
    FUN_1002a1eac();
    if (lVar12 == 0) {
      FUN_1002bae20(0xb,0,7,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/by_dir.c"
                    ,0x115);
    }
    else {
      puVar14 = *(ulong **)(param_1 + 8);
      uVar4 = param_3;
      FUN_100321870();
      FUN_1003218f4();
      bVar2 = true;
      do {
        bVar1 = bVar2;
        uVar5 = *puVar14;
        FUN_100309a1c();
        if (uVar5 != 0) {
          uVar5 = 0;
LAB_100314644:
          uVar6 = *puVar14;
          FUN_100309a68(uVar6,uVar5);
          sVar7 = _strlen(*(char **)(uVar6 + 200));
          lVar9 = lVar12;
          FUN_1002a1f9c(lVar12,(long)((int)sVar7 + 0x11));
          if (lVar9 != 0) {
            uVar13 = (undefined4)uVar4;
            if ((param_2 == 2) && (*(long *)(uVar6 + 0xd8) != 0)) {
              local_250[0] = uVar13;
              FUN_10030a36c(uVar6);
              uVar8 = *(undefined8 *)(uVar6 + 0xd8);
              FUN_100309dd4(uVar8,&local_248,local_250,FUN_100314b60);
              if ((int)uVar8 == 0) {
                iVar15 = 0;
                lVar9 = 0;
              }
              else {
                lVar9 = *(long *)(uVar6 + 0xd8);
                FUN_100309a68(lVar9,local_248);
                iVar15 = *(int *)(lVar9 + 4);
              }
              FUN_10030a3a4(uVar6);
            }
            else {
              iVar15 = 0;
              lVar9 = 0;
            }
            do {
              _snprintf(*(char **)(lVar12 + 8),*(size_t *)(lVar12 + 0x10),"%s/%08x.%s%d");
              if (param_2 == 1) {
                lVar10 = param_1;
                FUN_100314bc4(param_1,*(undefined8 *)(lVar12 + 8),*(undefined4 *)(uVar6 + 0xd0));
                iVar3 = (int)lVar10;
joined_r0x000100314730:
                if (iVar3 == 0) goto LAB_10031473c;
              }
              else if (param_2 == 2) {
                lVar10 = param_1;
                FUN_100314d68(param_1,*(undefined8 *)(lVar12 + 8),*(undefined4 *)(uVar6 + 0xd0));
                iVar3 = (int)lVar10;
                goto joined_r0x000100314730;
              }
              iVar15 = iVar15 + 1;
            } while( true );
          }
          break;
        }
LAB_10031486c:
        uVar4 = param_3 & 0xffffffff;
        bVar2 = false;
      } while (bVar1);
    }
  }
  else {
    if (param_2 == 2) {
      puVar14 = auStack_1c8;
      local_230[0] = auStack_1d8;
      goto LAB_1003145e8;
    }
    FUN_1002bae20(0xb,0,0x85,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/by_dir.c"
                  ,0x110);
    lVar12 = 0;
  }
LAB_1003148bc:
  uVar8 = 0;
LAB_1003148e0:
  FUN_1002a1eb4(lVar12);
LAB_1003148e8:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
    return uVar8;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
LAB_10031473c:
  FUN_10030a388(*(long *)(param_1 + 0x10) + 8);
  FUN_10030a014(**(undefined8 **)(param_1 + 0x10),FUN_100314b8c);
  uVar8 = **(undefined8 **)(param_1 + 0x10);
  FUN_100309dd4(uVar8,&local_248,local_240,FUN_100314b8c);
  if ((int)uVar8 == 0) {
    local_258 = (undefined4 *)0x0;
  }
  else {
    local_258 = (undefined4 *)**(undefined8 **)(param_1 + 0x10);
    FUN_100309a68(local_258,local_248);
  }
  FUN_10030a3c0(*(long *)(param_1 + 0x10) + 8);
  if (param_2 != 2) goto LAB_10031484c;
  FUN_10030a388(uVar6);
  if (lVar9 == 0) {
    local_250[0] = uVar13;
    FUN_10030a014(*(undefined8 *)(uVar6 + 0xd8),FUN_100314b60);
    uVar8 = *(undefined8 *)(uVar6 + 0xd8);
    FUN_100309dd4(uVar8,&local_248,local_250,FUN_100314b60);
    if ((int)uVar8 != 0) {
      lVar9 = *(long *)(uVar6 + 0xd8);
      FUN_100309a68(lVar9,local_248);
      if (lVar9 != 0) goto LAB_1003147b8;
    }
    puVar11 = (undefined4 *)0x8;
    FUN_1002fc430();
    if (puVar11 == (undefined4 *)0x0) {
      FUN_10030a3c0(uVar6);
      uVar8 = 0;
      goto LAB_1003148e0;
    }
    *puVar11 = uVar13;
    puVar11[1] = iVar15;
    lVar9 = *(long *)(uVar6 + 0xd8);
    FUN_100309f78(lVar9,puVar11);
    if (lVar9 == 0) {
      FUN_10030a3c0(uVar6);
      FUN_1002fc508(puVar11);
      goto LAB_1003148bc;
    }
    FUN_10030a014(*(undefined8 *)(uVar6 + 0xd8),FUN_100314b60);
  }
  else {
LAB_1003147b8:
    if (*(int *)(lVar9 + 4) < iVar15) {
      *(int *)(lVar9 + 4) = iVar15;
    }
  }
  FUN_10030a3c0(uVar6);
LAB_10031484c:
  if (local_258 != (undefined4 *)0x0) {
    *param_4 = *local_258;
    *(undefined8 *)(param_4 + 2) = *(undefined8 *)(local_258 + 2);
    FUN_1002ba7d0();
    uVar8 = 1;
    goto LAB_1003148e0;
  }
  uVar5 = uVar5 + 1;
  uVar6 = *puVar14;
  FUN_100309a1c();
  if (uVar6 <= uVar5) goto LAB_10031486c;
  goto LAB_100314644;
}


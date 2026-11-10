// rea decompile_all
// name: FUN_1002cb520
// address: 0x1002cb520
// body: available
// range: 0x1002cb520-0x1002cb9cb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002cb954 to 0x1002c8144 FUN_1002c8144 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1002cb9c8 to 0x10032d2c0 FUN_10032d2c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1002cb520(ulong param_1,long param_2,long param_3,long param_4,undefined8 param_5,
                   long param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  void **ppvVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  void *pvVar15;
  size_t local_98;
  void *local_90;
  undefined4 local_88;
  uint uStack_84;
  undefined8 local_80;
  void *local_78;
  undefined4 local_70;
  uint uStack_6c;
  undefined8 local_68;
  
  lVar13 = param_4;
  FUN_1002c8d00();
  if ((int)lVar13 == 0) {
    uVar6 = 0x68;
    uVar7 = 0x37e;
LAB_1002cb5dc:
    FUN_1002bae20(3,0,uVar6,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/bn/exponentiation.c"
                  ,uVar7);
    return 0;
  }
  if (*(int *)(param_4 + 0x10) != 0) {
    uVar6 = 0x6d;
    uVar7 = 0x382;
    goto LAB_1002cb5dc;
  }
  if ((*(int *)(param_2 + 0x10) != 0) ||
     (lVar13 = param_2, FUN_1002c8a08(param_2,param_4), -1 < (int)lVar13)) {
    uVar6 = 0x6b;
    uVar7 = 0x388;
    goto LAB_1002cb5dc;
  }
  iVar3 = *(int *)(param_3 + 8);
  if (iVar3 == 0) {
    FUN_1002c8ba0(param_4,1);
    if ((int)param_4 != 0) {
      FUN_1002c8138(param_1);
      return 1;
    }
    FUN_1002c8144(param_1);
    return param_1;
  }
  if ((param_6 == 0) && (param_6 = param_4, FUN_1002ceb20(param_4,param_5), param_6 == 0)) {
    lVar13 = 0;
    local_98 = 0;
    pvVar15 = (void *)0x0;
    uVar11 = 0;
    goto LAB_1002cb978;
  }
  uVar2 = *(uint *)(param_6 + 0x20);
  uVar8 = 3;
  if (iVar3 != 1) {
    uVar8 = 1;
  }
  uVar1 = 4;
  if (iVar3 < 2) {
    uVar1 = uVar8;
  }
  uVar8 = 5;
  if (iVar3 < 5) {
    uVar8 = uVar1;
  }
  uVar1 = 6;
  if (iVar3 < 0xf) {
    uVar1 = uVar8;
  }
  if (uVar2 < 0x401) {
    lVar14 = (long)(int)uVar2;
    uVar8 = 1 << (ulong)uVar1;
    local_98 = (long)(int)uVar2 * (long)(int)(uVar8 + 2) * 8;
    lVar13 = local_98 + 0x40;
    FUN_1002fc430();
    if (lVar13 == 0) {
      lVar13 = 0;
      pvVar15 = (void *)0x0;
LAB_1002cb91c:
      uVar11 = 0;
      goto LAB_1002cb978;
    }
    pvVar15 = (void *)(lVar13 + ((ulong)(uint)-(int)lVar13 & 0x3f));
    if (((ulong)pvVar15 & 0x3f) != 0) goto LAB_1002cb9c0;
    if (uVar2 != 0) {
      _bzero(pvVar15,local_98);
    }
    local_78 = (void *)((long)pvVar15 + (ulong)(uVar2 << (ulong)uVar1) * 8);
    local_90 = (void *)((long)local_78 + lVar14 * 8);
    local_88 = 0;
    local_70 = 0;
    local_80 = 0x200000000;
    local_68 = 0x200000000;
    ppvVar4 = &local_78;
    uStack_84 = uVar2;
    uStack_6c = uVar2;
    FUN_1002ceea8(ppvVar4,param_6,param_5);
    if ((int)ppvVar4 == 0) {
      uVar11 = 0;
      goto LAB_1002cb978;
    }
    ppvVar4 = &local_78;
    FUN_1002c8484(ppvVar4,lVar14);
    if ((int)ppvVar4 != 0) {
      if (*(int *)(param_2 + 0x10) != 0) goto LAB_1002cb9c4;
      lVar5 = param_2;
      FUN_1002c8a08(param_2,param_4);
      if (-1 < (int)lVar5) goto LAB_1002cb9c8;
      ppvVar4 = &local_90;
      FUN_1002cec18(ppvVar4,param_2,param_6,param_5);
      if ((int)ppvVar4 != 0) {
        ppvVar4 = &local_90;
        FUN_1002c8484(ppvVar4,lVar14);
        if ((int)ppvVar4 != 0) {
          FUN_1002cb9cc(&local_78,uVar2,pvVar15,0);
          FUN_1002cb9cc(&local_90,uVar2,pvVar15,1);
          if (1 < uVar1) {
            ppvVar4 = &local_78;
            FUN_1002cec24(ppvVar4,&local_90,&local_90,param_6,param_5);
            if ((int)ppvVar4 == 0) goto LAB_1002cb91c;
            FUN_1002cb9cc(&local_78,uVar2,pvVar15,2);
            if (uVar8 < 5) {
              uVar8 = 4;
            }
            uVar9 = 3;
            do {
              ppvVar4 = &local_78;
              FUN_1002cec24(ppvVar4,&local_90,&local_78,param_6,param_5);
              if ((int)ppvVar4 == 0) goto LAB_1002cb91c;
              FUN_1002cb9cc(&local_78,uVar2,pvVar15,uVar9);
              uVar9 = uVar9 + 1;
            } while (uVar8 != uVar9);
          }
          iVar10 = iVar3 * 0x40 + -1;
          iVar3 = 0;
          if (uVar1 != 0) {
            iVar3 = iVar10 / (int)uVar1;
          }
          iVar12 = 0;
          iVar3 = iVar10 - iVar3 * uVar1;
          if (-1 < iVar3) {
            iVar3 = iVar3 + 1;
            do {
              lVar14 = param_3;
              FUN_1002d23d4(param_3,iVar10);
              iVar12 = (int)lVar14 + iVar12 * 2;
              iVar10 = iVar10 + -1;
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
          }
          ppvVar4 = &local_78;
          FUN_1002cb9fc(ppvVar4,uVar2,pvVar15,iVar12,uVar1);
          iVar3 = (int)ppvVar4;
          while (iVar3 != 0) {
            if (iVar10 < 0) {
              FUN_1002ced70(param_1,&local_78,param_6,param_5);
              uVar11 = (ulong)((int)param_1 != 0);
              goto LAB_1002cb978;
            }
            iVar3 = 0;
            uVar8 = uVar1;
            do {
              ppvVar4 = &local_78;
              FUN_1002cec24(ppvVar4,&local_78,&local_78,param_6,param_5);
              if ((int)ppvVar4 == 0) goto LAB_1002cb91c;
              lVar14 = param_3;
              FUN_1002d23d4(param_3,iVar10);
              iVar3 = (int)lVar14 + iVar3 * 2;
              iVar10 = iVar10 + -1;
              uVar8 = uVar8 - 1;
            } while (uVar8 != 0);
            ppvVar4 = &local_90;
            FUN_1002cb9fc(ppvVar4,uVar2,pvVar15,iVar3,uVar1);
            if ((int)ppvVar4 == 0) break;
            ppvVar4 = &local_78;
            FUN_1002cec24(ppvVar4,&local_78,&local_90,param_6,param_5);
            iVar3 = (int)ppvVar4;
          }
          goto LAB_1002cb91c;
        }
      }
    }
    uVar11 = 0;
LAB_1002cb978:
    FUN_1002ce870();
    if ((lVar13 == 0) && (pvVar15 != (void *)0x0)) {
      FUN_1002fc544(pvVar15,local_98);
    }
    FUN_1002fc508(lVar13);
    return uVar11;
  }
  FUN_10032d2e8();
LAB_1002cb9c0:
  FUN_10032d270();
LAB_1002cb9c4:
  FUN_10032d298();
LAB_1002cb9c8:
                    /* WARNING: Subroutine does not return */
  FUN_10032d2c0();
}


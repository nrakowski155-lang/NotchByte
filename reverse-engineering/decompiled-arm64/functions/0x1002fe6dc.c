// rea decompile_all
// name: FUN_1002fe6dc
// address: 0x1002fe6dc
// body: available
// range: 0x1002fe6dc-0x1002fea77 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002fea74 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1002fe6dc(ulong param_1,ulong param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  char *pcVar6;
  undefined1 *puVar7;
  long *plVar8;
  size_t sVar9;
  long lVar10;
  ulong uVar11;
  code *pcVar12;
  undefined8 uVar13;
  undefined8 local_a0;
  long local_98;
  char *local_90;
  char *local_88;
  undefined1 auStack_80 [24];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_90 = (char *)0x0;
  local_88 = (char *)0x0;
  local_98 = 0;
  uVar11 = param_2;
  if ((param_2 == 0) && (uVar11 = param_1, FUN_100309a14(), uVar11 == 0)) goto LAB_1002fea38;
  uVar3 = uVar11;
  FUN_100309a1c();
  plVar4 = (long *)0x40;
  FUN_1002fc488();
  if (plVar4 == (long *)0x0) {
LAB_1002fe9ec:
    while( true ) {
      FUN_1002fe604();
      uVar5 = uVar11;
      FUN_100309a1c();
      if (uVar5 <= uVar3) break;
      FUN_100309f80(uVar11);
    }
    if (uVar11 != param_2) {
      FUN_100309ab4(uVar11);
    }
    uVar11 = 0;
  }
  else {
    uVar5 = param_1;
    FUN_1002fef98(param_1,&local_88,&local_90,&local_98,&local_a0);
    iVar1 = (int)uVar5;
    pcVar6 = local_88;
    while (local_88 = pcVar6, iVar1 != 0) {
      iVar1 = _strcmp(pcVar6,"CERTIFICATE");
      if ((iVar1 == 0) || (iVar1 = _strcmp(pcVar6,"X509 CERTIFICATE"), iVar1 == 0)) {
        uVar13 = 0;
        pcVar12 = FUN_1002fea78;
LAB_1002fe818:
        pcVar6 = local_90;
        FUN_1002ff588(local_90,auStack_80);
        if ((int)pcVar6 == 0) goto LAB_1002fe9ec;
        puVar7 = auStack_80;
        FUN_1002ff780(puVar7,local_98,&local_a0,param_3,param_4);
        if ((int)puVar7 == 0) goto LAB_1002fe9ec;
        plVar8 = plVar4;
        (*pcVar12)(plVar4,local_98,local_a0,uVar13);
        iVar1 = (int)plVar8;
        if (iVar1 == 2) {
          uVar5 = uVar11;
          FUN_100309f78(uVar11,plVar4);
          if (uVar5 == 0) goto LAB_1002fe9ec;
          plVar4 = (long *)0x40;
          FUN_1002fc488();
          if (plVar4 == (long *)0x0) goto LAB_1002fe9ec;
          plVar8 = plVar4;
          (*pcVar12)(plVar4,local_98,local_a0,uVar13);
          iVar1 = (int)plVar8;
        }
        if (iVar1 != 0) {
          FUN_1002bae20(9,0,0xc,
                        "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pem/pem_info.c"
                        ,0xff);
          goto LAB_1002fe9ec;
        }
      }
      else {
        iVar1 = _strcmp(pcVar6,"TRUSTED CERTIFICATE");
        if (iVar1 == 0) {
          uVar13 = 0;
          pcVar12 = FUN_1002feac8;
          goto LAB_1002fe818;
        }
        iVar1 = _strcmp(pcVar6,"X509 CRL");
        if (iVar1 == 0) {
          uVar13 = 0;
          pcVar12 = FUN_1002feb18;
          goto LAB_1002fe818;
        }
        iVar1 = _strcmp(pcVar6,"RSA PRIVATE KEY");
        if (iVar1 == 0) {
          uVar13 = 6;
LAB_1002fe8fc:
          sVar9 = _strlen(local_90);
          pcVar12 = FUN_1002feb68;
          if (sVar9 < 0xb) goto LAB_1002fe818;
          if (plVar4[2] != 0) {
            uVar5 = uVar11;
            FUN_100309f78(uVar11,plVar4);
            if (uVar5 == 0) goto LAB_1002fe9ec;
            plVar4 = (long *)0x40;
            FUN_1002fc488();
            if (plVar4 == (long *)0x0) goto LAB_1002fe9ec;
          }
          lVar10 = 8;
          FUN_1002fc488();
          plVar4[2] = lVar10;
          if ((lVar10 == 0) ||
             (pcVar6 = local_90, FUN_1002ff588(local_90,plVar4 + 3), (int)pcVar6 == 0))
          goto LAB_1002fe9ec;
          plVar4[7] = local_98;
          *(int *)(plVar4 + 6) = (int)local_a0;
          local_98 = 0;
        }
        else {
          iVar1 = _strcmp(pcVar6,"DSA PRIVATE KEY");
          if (iVar1 == 0) {
            uVar13 = 0x74;
            goto LAB_1002fe8fc;
          }
          iVar1 = _strcmp(pcVar6,"EC PRIVATE KEY");
          if (iVar1 == 0) {
            uVar13 = 0x198;
            goto LAB_1002fe8fc;
          }
        }
      }
      FUN_1002fc508(local_88);
      FUN_1002fc508(local_90);
      FUN_1002fc508(local_98);
      local_90 = (char *)0x0;
      local_88 = (char *)0x0;
      local_98 = 0;
      uVar5 = param_1;
      FUN_1002fef98(param_1,&local_88,&local_90,&local_98,&local_a0);
      pcVar6 = local_88;
      iVar1 = (int)uVar5;
    }
    uVar2 = 0;
    FUN_1002ba75c();
    if ((uVar2 & 0xff000fff) != 0x900006e) goto LAB_1002fe9ec;
    FUN_1002ba7d0();
    if ((((*plVar4 != 0) || (plVar4[1] != 0)) || (plVar4[2] != 0)) || (plVar4[7] != 0)) {
      uVar5 = uVar11;
      FUN_100309f78(uVar11,plVar4);
      if (uVar5 == 0) goto LAB_1002fe9ec;
      plVar4 = (long *)0x0;
    }
    FUN_1002fe604(plVar4);
  }
  FUN_1002fc508(local_88);
  FUN_1002fc508(local_90);
  FUN_1002fc508(local_98);
LAB_1002fea38:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return uVar11;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


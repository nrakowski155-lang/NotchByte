// rea decompile_all
// name: FUN_10029ce04
// address: 0x10029ce04
// body: available
// range: 0x10029ce04-0x10029d02f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10029d02c to 0x10032b8f8 FUN_10032b8f8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_10029ce04(long *param_1,void *param_2,undefined4 *param_3,int *param_4,char *param_5)

{
  int iVar1;
  void **ppvVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int iVar7;
  char *pcVar8;
  int *piVar9;
  char local_29;
  void *local_28;
  
  local_28 = param_2;
  if (*(long *)(param_5 + 0x18) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_10032b8f8();
  }
  *param_3 = 0;
  if (*param_5 == '\0') {
    iVar7 = *(int *)(param_5 + 4);
    if (iVar7 != 1) {
      if (*param_1 == 0) goto LAB_10029d00c;
LAB_10029ce84:
      if (iVar7 == -4) {
        piVar9 = (int *)*param_1;
        iVar7 = *piVar9;
        if ((iVar7 < 0) && (iVar7 != -3)) {
          uVar5 = 0xbf;
          uVar6 = 0x266;
          goto LAB_10029cfe8;
        }
        *param_4 = iVar7;
        param_1 = (long *)(piVar9 + 2);
        goto LAB_10029ceec;
      }
    }
    iVar7 = *param_4;
  }
  else {
    if (*param_1 == 0) goto LAB_10029d00c;
    if (*param_5 != '\x05') {
      iVar7 = *(int *)(param_5 + 4);
      goto LAB_10029ce84;
    }
    iVar3 = *(int *)(*param_1 + 4);
    if ((iVar3 < 0) && (iVar3 != -3)) {
      uVar5 = 0xbf;
      uVar6 = 0x24d;
      goto LAB_10029cfe8;
    }
    iVar1 = 10;
    if (iVar3 != 0x10a) {
      iVar1 = iVar3;
    }
    iVar7 = 2;
    if (iVar3 != 0x102) {
      iVar7 = iVar1;
    }
    *param_4 = iVar7;
  }
LAB_10029ceec:
  if (iVar7 < 5) {
    if (iVar7 == 1) {
      iVar7 = (int)*param_1;
      if (iVar7 == -1) goto LAB_10029d00c;
      if (*(int *)(param_5 + 4) != -4) {
        if (iVar7 == 0) {
          if (*(long *)(param_5 + 0x20) == 0) goto LAB_10029d00c;
        }
        else if (0 < *(long *)(param_5 + 0x20)) {
LAB_10029d00c:
          *param_3 = 1;
          return 0;
        }
      }
      local_29 = -(iVar7 != 0);
      iVar7 = 1;
      pcVar8 = &local_29;
      goto LAB_10029cfb4;
    }
    if (iVar7 == 2) goto LAB_10029cf50;
    if (iVar7 == 3) {
      lVar4 = *param_1;
      ppvVar2 = (void **)0x0;
      if (param_2 != (void *)0x0) {
        ppvVar2 = &local_28;
      }
      FUN_100296a84(lVar4,ppvVar2);
      iVar7 = (int)lVar4;
      goto LAB_10029cf64;
    }
  }
  else {
    if (iVar7 == 5) {
      return 0;
    }
    if (iVar7 == 10) {
LAB_10029cf50:
      lVar4 = *param_1;
      ppvVar2 = (void **)0x0;
      if (param_2 != (void *)0x0) {
        ppvVar2 = &local_28;
      }
      FUN_1002974ac(lVar4,ppvVar2);
      iVar7 = (int)lVar4;
LAB_10029cf64:
      if (0 < iVar7) {
        return iVar7;
      }
      return -1;
    }
    if (iVar7 == 6) {
      iVar7 = *(int *)(*param_1 + 0x14);
      if (iVar7 == 0) {
        uVar5 = 0x86;
        uVar6 = 0x276;
LAB_10029cfe8:
        FUN_1002bae20(0xc,0,uVar5,
                      "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/tasn_enc.c"
                      ,uVar6);
        return -1;
      }
      pcVar8 = *(char **)(*param_1 + 0x18);
      goto LAB_10029cfb4;
    }
  }
  pcVar8 = *(char **)((int *)*param_1 + 2);
  iVar7 = *(int *)*param_1;
LAB_10029cfb4:
  if (param_2 == (void *)0x0) {
    return iVar7;
  }
  if (iVar7 == 0) {
    return 0;
  }
  _memcpy(param_2,pcVar8,(long)iVar7);
  return iVar7;
}


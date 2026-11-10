// rea decompile_all
// name: FUN_1002974ac
// address: 0x1002974ac
// body: available
// range: 0x1002974ac-0x10029768f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10029768c to 0x10032b588 FUN_10032b588 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1002974ac(int *param_1,long *param_2)

{
  uint uVar1;
  char cVar2;
  char **ppcVar3;
  ulong uVar4;
  char *pcVar5;
  byte bVar6;
  ulong uVar7;
  ulong uVar8;
  bool bVar9;
  byte local_51;
  char *local_50;
  ulong uStack_48;
  char *local_40;
  ulong uStack_38;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  local_40 = *(char **)(param_1 + 2);
  uStack_38 = (ulong)*param_1;
  if (*param_1 != 0) {
    do {
      if (*local_40 != '\0') break;
      FUN_1002a36b8(&local_40,1);
    } while (uStack_38 != 0);
  }
  uVar1 = param_1[1];
  uStack_48 = uStack_38;
  local_50 = local_40;
  ppcVar3 = &local_50;
  FUN_1002a37e8(ppcVar3,&local_51);
  if ((int)ppcVar3 == 0) {
    bVar9 = true;
LAB_100297540:
    uVar4 = 1;
  }
  else if ((uVar1 >> 8 & 1) == 0) {
    uVar4 = (ulong)(local_51 >> 7);
    bVar9 = true;
  }
  else {
    if (0x80 < local_51) {
LAB_10029753c:
      bVar9 = false;
      goto LAB_100297540;
    }
    if (local_51 == 0x80) {
      if (uStack_48 == 0) {
        bVar9 = false;
        uVar4 = 0;
      }
      else {
        if (*local_50 != '\0') goto LAB_10029753c;
        uVar4 = 1;
        do {
          uVar7 = uVar4;
          if (uStack_48 == uVar7) break;
          uVar4 = uVar7 + 1;
        } while (local_50[uVar7] == '\0');
        bVar9 = false;
        uVar4 = (ulong)(uVar7 < uStack_48);
      }
    }
    else {
      bVar9 = false;
      uVar4 = 0;
    }
  }
  if ((uVar4 ^ 0x7fffffff) < uStack_38) {
    FUN_1002bae20(0xc,0,0x45,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/a_int.c"
                  ,0x99);
    return 0;
  }
  uVar7 = uStack_38 + uVar4;
  if ((int)uVar7 < 1) {
    FUN_10032b5d8();
  }
  else {
    if (param_2 == (long *)0x0) {
      return uVar7;
    }
    if (uVar4 != 0) {
      *(undefined1 *)*param_2 = 0;
    }
    if (uStack_38 != 0) {
      _memcpy((void *)(*param_2 + uVar4),local_40,uStack_38);
    }
    pcVar5 = (char *)*param_2;
    if (!bVar9) {
      uVar4 = uVar7 & 0x7fffffff;
      if (uVar4 != 0) {
        bVar6 = 0;
        uVar8 = uVar4 - 1;
        do {
          cVar2 = pcVar5[uVar8];
          pcVar5[uVar8] = -cVar2 - bVar6;
          bVar6 = bVar6 | cVar2 != '\0';
          uVar8 = uVar8 - 1;
        } while (uVar8 < uVar4);
        pcVar5 = (char *)*param_2;
      }
      if (*pcVar5 < '\0') goto LAB_100297650;
      goto LAB_10029768c;
    }
    if (-1 < *pcVar5) {
LAB_100297650:
      *param_2 = (long)(pcVar5 + (uVar7 & 0x7fffffff));
      return uVar7;
    }
  }
  FUN_10032b5b0();
LAB_10029768c:
                    /* WARNING: Subroutine does not return */
  FUN_10032b588();
}


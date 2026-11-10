// rea decompile_all
// name: FUN_100297690
// address: 0x100297690
// body: available
// range: 0x100297690-0x10029788b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100297888 to 0x10032b600 FUN_10032b600 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char ** FUN_100297690(undefined8 *param_1,long *param_2,ulong param_3)

{
  char cVar1;
  int iVar2;
  long lVar3;
  char **ppcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  byte bVar7;
  long lVar8;
  char *pcVar9;
  ulong uVar10;
  long lVar11;
  char **ppcVar12;
  int local_44;
  char *local_40;
  ulong local_38;
  
  if (param_3 >> 0x1e != 0) {
    uVar5 = 0xb1;
    uVar6 = 0xb6;
LAB_100297780:
    FUN_1002bae20(0xc,0,uVar5,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/a_int.c"
                  ,uVar6);
    return (char **)0x0;
  }
  local_40 = (char *)*param_2;
  ppcVar4 = &local_40;
  local_38 = param_3;
  FUN_1002a4250(ppcVar4,&local_44);
  if ((int)ppcVar4 == 0) {
    uVar5 = 0xc4;
    uVar6 = 0xbe;
    goto LAB_100297780;
  }
  if (((param_1 == (undefined8 *)0x0) ||
      (ppcVar12 = (char **)*param_1, (char **)*param_1 == (char **)0x0)) &&
     (FUN_10029d83c(), ppcVar12 = ppcVar4, ppcVar4 == (char **)0x0)) {
    return (char **)0x0;
  }
  if (local_44 == 0) {
    if ((local_38 == 0) || (*local_40 != '\0')) goto LAB_1002977bc;
  }
  else {
    if ((local_38 == 0) || ((*local_40 != -1 || (local_38 == 1)))) goto LAB_1002977bc;
    if (local_40[1] == '\0') {
      lVar8 = local_38 - 2;
      pcVar9 = local_40 + 2;
      lVar3 = -1;
      do {
        lVar11 = lVar3;
        if (lVar8 == 0) break;
        cVar1 = *pcVar9;
        lVar8 = lVar8 + -1;
        pcVar9 = pcVar9 + 1;
        lVar3 = lVar11 + -1;
      } while (cVar1 == '\0');
      if (local_38 - 1 <= (ulong)-lVar11) goto LAB_1002977bc;
    }
  }
  FUN_1002a36b8(&local_40,1);
LAB_1002977bc:
  ppcVar4 = ppcVar12;
  FUN_10029a130(ppcVar12,local_40,local_38);
  if ((int)ppcVar4 == 0) {
    if ((param_1 != (undefined8 *)0x0) && ((char **)*param_1 == ppcVar12)) {
      return (char **)0x0;
    }
    thunk_FUN_10029a2d0(ppcVar12);
    return (char **)0x0;
  }
  if (local_44 == 0) {
    *(int *)((long)ppcVar12 + 4) = 2;
  }
  else {
    *(int *)((long)ppcVar12 + 4) = 0x102;
    iVar2 = *(int *)ppcVar12;
    if (iVar2 == 0) goto LAB_100297868;
    bVar7 = 0;
    pcVar9 = ppcVar12[1];
    uVar10 = (long)iVar2 - 1;
    do {
      cVar1 = pcVar9[uVar10];
      pcVar9[uVar10] = -cVar1 - bVar7;
      bVar7 = bVar7 | cVar1 != '\0';
      uVar10 = uVar10 - 1;
    } while (uVar10 < (ulong)(long)iVar2);
  }
  if (*(int *)ppcVar12 == 0) goto LAB_100297868;
  if (*ppcVar12[1] != '\0') {
    if (*(int *)ppcVar12 < 1 && local_44 != 0) {
      do {
        FUN_10032b628();
LAB_100297868:
      } while (local_44 != 0);
    }
    *param_2 = *param_2 + param_3;
    if (param_1 != (undefined8 *)0x0) {
      *param_1 = ppcVar12;
      return ppcVar12;
    }
    return ppcVar12;
  }
                    /* WARNING: Subroutine does not return */
  FUN_10032b600();
}


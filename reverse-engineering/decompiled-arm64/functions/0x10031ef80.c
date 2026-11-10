// rea decompile_all
// name: FUN_10031ef80
// address: 0x10031ef80
// body: available
// range: 0x10031ef80-0x10031f0df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10031efec to 0x10031eee8 FUN_10031eee8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10031f0dc to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10031ef80(undefined8 param_1,int *param_2,char *param_3)

{
  int iVar1;
  undefined4 extraout_var;
  long *plVar2;
  int *piVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined4 local_7c;
  undefined1 auStack_78 [64];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  iVar1 = _strcmp(param_3,"hash");
  lVar5 = CONCAT44(extraout_var,iVar1);
  if (iVar1 != 0) {
    if (*(long *)PTR____stack_chk_guard_1006fe318 == local_38) {
      FUN_10031eee8();
      return lVar5;
    }
    goto LAB_10031f0dc;
  }
  FUN_10029d818();
  if (lVar5 != 0) {
    if (param_2 == (int *)0x0) {
LAB_10031f07c:
      uVar6 = 0x7d;
LAB_10031f080:
      FUN_1002bae20(0x14,0,0x90,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_skey.c"
                    ,uVar6);
    }
    else {
      if (*param_2 == 1) goto LAB_10031f0a4;
      plVar2 = *(long **)(param_2 + 6);
      if (plVar2 == (long *)0x0) {
        plVar2 = *(long **)(param_2 + 4);
        if (plVar2 == (long *)0x0) goto LAB_10031f07c;
        lVar4 = 0x30;
      }
      else {
        lVar4 = 0x28;
      }
      piVar3 = *(int **)(*(long *)(*plVar2 + lVar4) + 8);
      if (piVar3 == (int *)0x0) {
        uVar6 = 0x88;
        goto LAB_10031f080;
      }
      uVar6 = *(undefined8 *)(piVar3 + 2);
      iVar1 = *piVar3;
      lVar4 = lVar5;
      FUN_1002d85b4();
      FUN_1002d8404(uVar6,(long)iVar1,auStack_78,&local_7c,lVar4,0);
      if (((int)uVar6 != 0) &&
         (lVar4 = lVar5, FUN_1002987a8(lVar5,auStack_78,local_7c), (int)lVar4 != 0))
      goto LAB_10031f0a4;
    }
    thunk_FUN_10029a2d0(lVar5);
    lVar5 = 0;
  }
LAB_10031f0a4:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_38) {
    return lVar5;
  }
LAB_10031f0dc:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


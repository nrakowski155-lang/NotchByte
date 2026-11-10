// rea decompile_all
// name: FUN_10030046c
// address: 0x10030046c
// body: available
// range: 0x10030046c-0x1003006ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003006a8 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


code * FUN_10030046c(code *param_1,long param_2,int param_3,undefined8 param_4,long param_5,
                    undefined1 *param_6,undefined1 *param_7,code *param_8,undefined8 param_9)

{
  code *pcVar1;
  undefined1 auStack_468 [1024];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  FUN_1003039b8();
  if (param_2 == 0) {
    FUN_1002bae20(9,0,0x6a,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pem/pem_pk8.c"
                  ,0x6f);
LAB_100300504:
    pcVar1 = (code *)0x0;
    goto LAB_100300644;
  }
  if (((int)param_4 == -1) && (param_5 == 0)) {
    if (param_3 == 0) {
      pcVar1 = thunk_FUN_1003038fc;
      FUN_1002ffa1c(thunk_FUN_1003038fc,"PRIVATE KEY",param_1,param_2,0,0,0,0,0);
    }
    else {
      FUN_100328bb4(param_1,param_2);
      pcVar1 = param_1;
    }
    FUN_100303914(param_2);
    goto LAB_100300644;
  }
  if (param_6 == (undefined1 *)0x0) {
    pcVar1 = FUN_1002ffecc;
    if (param_8 != (code *)0x0) {
      pcVar1 = param_8;
    }
    param_7 = auStack_468;
    (*pcVar1)(param_7,0x400,1,param_9);
    if ((int)param_7 < 1) {
      FUN_1002bae20(9,0,0x6f,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pem/pem_pk8.c"
                    ,0x7a);
      FUN_100303914(param_2);
      goto LAB_100300504;
    }
    FUN_100303b78(param_4,param_5,auStack_468,param_7,0,0,0,param_2);
LAB_1003005a0:
    FUN_1002fc544(auStack_468,(long)(int)param_7);
  }
  else {
    FUN_100303b78(param_4,param_5,param_6,param_7,0,0,0,param_2);
    if (auStack_468 == param_6) goto LAB_1003005a0;
  }
  FUN_100303914(param_2);
  if (param_3 == 0) {
    pcVar1 = thunk_FUN_10032a5e4;
    FUN_1002ffa1c(thunk_FUN_10032a5e4,"ENCRYPTED PRIVATE KEY",param_1,param_4,0,0,0,0,0);
  }
  else {
    FUN_100328a60(param_1,param_4);
    pcVar1 = param_1;
  }
  FUN_10032a5fc(param_4);
LAB_100300644:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return pcVar1;
}


// rea decompile_all
// name: FUN_100300760
// address: 0x100300760
// body: available
// range: 0x100300760-0x10030088f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10030088c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100300760(long param_1,long *param_2,code *param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined1 *puVar2;
  long lVar3;
  undefined1 auStack_448 [1024];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  FUN_1003289b4(param_1,0);
  if (param_1 != 0) {
    pcVar1 = FUN_1002ffecc;
    if (param_3 != (code *)0x0) {
      pcVar1 = param_3;
    }
    puVar2 = auStack_448;
    (*pcVar1)(puVar2,0x400,0,param_4);
    if ((int)puVar2 < 1) {
      FUN_1002bae20(9,0,0x68,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pem/pem_pk8.c"
                    ,0xaa);
      FUN_10032a5fc(param_1);
    }
    else {
      lVar3 = param_1;
      FUN_100303ab4(param_1,auStack_448,puVar2);
      FUN_10032a5fc(param_1);
      FUN_1002fc544(auStack_448,(ulong)puVar2 & 0xffffffff);
      if (lVar3 != 0) {
        param_1 = lVar3;
        FUN_100303920();
        FUN_100303914(lVar3);
        if ((param_1 != 0) && (param_2 != (long *)0x0)) {
          if (*param_2 != 0) {
            FUN_1002bb478();
          }
          *param_2 = param_1;
        }
        goto LAB_100300858;
      }
    }
    param_1 = 0;
  }
LAB_100300858:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_48) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


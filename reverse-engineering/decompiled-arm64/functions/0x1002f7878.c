// rea decompile_all
// name: FUN_1002f7878
// address: 0x1002f7878
// body: available
// range: 0x1002f7878-0x1002f79bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002f79bc to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002f7878(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long *param_5,long param_6,long param_7,undefined8 param_8,undefined8 param_9,
                  undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 local_90;
  undefined1 auStack_88 [32];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (*(long *)(*param_5 + 0x48) == 0) {
    FUN_1002bae20(6,0,0x7d,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/hpke/hpke.c"
                  ,0x28e);
  }
  else {
    _bzero(param_1,0x2c8);
    FUN_1002d2ea4(param_1 + 3);
    *(undefined4 *)(param_1 + 0x58) = 1;
    lVar3 = *param_5;
    param_1[1] = param_7;
    param_1[2] = param_6;
    *param_1 = lVar3;
    (**(code **)(lVar3 + 0x48))
              (param_5,auStack_88,&local_90,param_2,param_3,param_4,param_8,param_9,param_12,
               param_13);
    if (((int)param_5 != 0) &&
       (plVar1 = param_1, FUN_1002f7430(param_1,2,auStack_88,local_90,param_10,param_11),
       (int)plVar1 != 0)) {
      uVar2 = 1;
      goto LAB_1002f7984;
    }
    FUN_1002d2fdc(param_1 + 3);
  }
  uVar2 = 0;
LAB_1002f7984:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar2);
}


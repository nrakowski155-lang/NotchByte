// rea decompile_all
// name: FUN_1002ee024
// address: 0x1002ee024
// body: available
// range: 0x1002ee024-0x1002ee17f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002ee17c to 0x10032ebd8 FUN_10032ebd8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1002ee024(undefined8 param_1,undefined8 param_2,ulong param_3,undefined8 param_4,
             undefined4 *param_5,long *param_6)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  ulong local_70;
  int local_64;
  undefined8 local_60;
  undefined8 local_58;
  
  if (*(long *)(*param_6 + 0x28) != 0) {
    uVar3 = param_1;
    FUN_1002edf5c(param_1,param_3);
    if ((int)uVar3 == 0) {
      return 0;
    }
    if (0x40 < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_10032ebd8();
    }
                    /* WARNING: Could not recover jumptable at 0x0001002ee0b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_6 + 0x28))(param_1,param_2,param_3,param_4,param_5,param_6);
    return param_1;
  }
  plVar1 = param_6;
  FUN_1002edd94(param_6);
  local_60 = 0;
  local_58 = 0;
  local_64 = 0;
  puVar2 = &local_58;
  FUN_1002ede10(puVar2,&local_60,&local_64,param_1,param_2,param_3);
  if (((int)puVar2 != 0) &&
     (FUN_1002edd80(param_6,&local_70,param_4,(ulong)plVar1 & 0xffffffff,local_58,local_60,1),
     (int)param_6 != 0)) {
    if (local_70 >> 0x20 == 0) {
      *param_5 = (int)local_70;
      uVar3 = 1;
      goto LAB_1002ee138;
    }
    FUN_1002bae20(4,0,0x45,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/rsa/rsa.c"
                  ,0x273);
  }
  uVar3 = 0;
LAB_1002ee138:
  if (local_64 != 0) {
    FUN_1002fc508(local_58);
  }
  return uVar3;
}


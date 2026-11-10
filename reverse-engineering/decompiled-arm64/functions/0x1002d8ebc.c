// rea decompile_all
// name: FUN_1002d8ebc
// address: 0x1002d8ebc
// body: available
// range: 0x1002d8ebc-0x1002d8ffb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002d8ff4 to 0x1002bd054 FUN_1002bd054 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1002d8ff8 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1002d8ebc(undefined8 *param_1,long param_2,undefined8 param_3)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined4 local_9c;
  undefined1 auStack_98 [32];
  undefined1 auStack_78 [64];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (*(long *)(*(long *)param_1[2] + 0x28) == 0) {
    FUN_1002bae20(6,0,0x7d,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/digestsign/digestsign.c"
                  ,0x9a);
    uVar3 = 0;
  }
  else {
    if (param_2 == 0) {
      uVar2 = *param_1;
      FUN_1002d7ff4(uVar2);
      uVar3 = param_1[2];
      if (*(long *)PTR____stack_chk_guard_1006fe318 == local_38) {
        FUN_1002bd054(uVar3,0,param_3,0,uVar2);
        return uVar3;
      }
      goto LAB_1002d8ff8;
    }
    FUN_1002d8004(auStack_98);
    puVar1 = auStack_98;
    FUN_1002d8148(puVar1,param_1);
    if ((int)puVar1 == 0) {
LAB_1002d8f74:
      uVar3 = 0;
    }
    else {
      puVar1 = auStack_98;
      FUN_1002d837c(puVar1,auStack_78,&local_9c);
      if ((int)puVar1 == 0) goto LAB_1002d8f74;
      uVar2 = param_1[2];
      FUN_1002bd054(uVar2,param_2,param_3,auStack_78,local_9c);
      uVar3 = (ulong)((int)uVar2 != 0);
    }
    FUN_1002d8038(auStack_98);
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_38) {
    return uVar3;
  }
LAB_1002d8ff8:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


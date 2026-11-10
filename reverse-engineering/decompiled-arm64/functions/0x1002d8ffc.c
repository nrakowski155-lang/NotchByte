// rea decompile_all
// name: FUN_1002d8ffc
// address: 0x1002d8ffc
// body: available
// range: 0x1002d8ffc-0x1002d90ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002d90ec to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1002d8ffc(long param_1,undefined8 param_2,undefined8 param_3)

{
  bool bVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined4 local_9c;
  undefined1 auStack_98 [32];
  undefined1 auStack_78 [64];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (*(long *)(**(long **)(param_1 + 0x10) + 0x38) == 0) {
    FUN_1002bae20(6,0,0x7d,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/digestsign/digestsign.c"
                  ,0xba);
    bVar1 = false;
    goto LAB_1002d90bc;
  }
  FUN_1002d8004(auStack_98);
  puVar2 = auStack_98;
  FUN_1002d8148(puVar2,param_1);
  if ((int)puVar2 == 0) {
LAB_1002d908c:
    bVar1 = false;
  }
  else {
    puVar2 = auStack_98;
    FUN_1002d837c(puVar2,auStack_78,&local_9c);
    if ((int)puVar2 == 0) goto LAB_1002d908c;
    uVar3 = *(undefined8 *)(param_1 + 0x10);
    FUN_1002bd124(uVar3,param_2,param_3,auStack_78,local_9c);
    bVar1 = (int)uVar3 != 0;
  }
  FUN_1002d8038(auStack_98);
LAB_1002d90bc:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_38) {
    return bVar1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


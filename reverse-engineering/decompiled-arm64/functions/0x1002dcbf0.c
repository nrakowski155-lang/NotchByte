// rea decompile_all
// name: FUN_1002dcbf0
// address: 0x1002dcbf0
// body: available
// range: 0x1002dcbf0-0x1002dccdb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002dccd8 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002dcbf0(long *param_1,undefined8 param_2,undefined8 param_3)

{
  long *plVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  undefined1 auStack_7a [66];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  plVar1 = param_1 + 0x28;
  FUN_1002c811c();
  if (0x42 < (uint)plVar1) {
    FUN_10032e318();
    goto LAB_1002dccd8;
  }
  uVar2 = param_3;
  FUN_1002c83f4();
  if (((int)uVar2 == 0) && (uVar2 = param_3, FUN_1002c8b04(param_3,param_1 + 0x28), (int)uVar2 < 0))
  {
    puVar3 = auStack_7a;
    FUN_1002c891c(puVar3,(ulong)plVar1 & 0xffffffff,param_3);
    if ((int)puVar3 == 0) goto LAB_1002dcc50;
    (**(code **)(*param_1 + 0x70))(param_1,param_2,auStack_7a,(ulong)plVar1 & 0xffffffff);
  }
  else {
LAB_1002dcc50:
    FUN_1002bae20(0xf,0,0x65,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/ec/felem.c"
                  ,0x25);
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_38) {
    return;
  }
LAB_1002dccd8:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


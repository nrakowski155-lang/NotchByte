// rea decompile_all
// name: FUN_1002db6d8
// address: 0x1002db6d8
// body: available
// range: 0x1002db6d8-0x1002db7d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002db7d0 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002db6d8(long param_1)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_1006fe318;
  if ((*(long *)(param_1 + 0x28) == 0) || ((*(byte *)(*(long *)(param_1 + 0x28) + 0x30) & 1) == 0))
  {
    lVar1 = param_1;
    FUN_1002db5c0();
    if (((int)lVar1 == 0) || (*(long *)(param_1 + 0x10) == 0)) goto LAB_1002db7a8;
    local_38 = 0;
    uStack_30 = 0;
    puVar2 = &local_38;
    FUN_1002e5d40(puVar2,0x10,param_1);
    if (puVar2 == (undefined8 *)0x0) {
      FUN_1002e576c();
    }
    else {
      puVar3 = &local_38;
      thunk_FUN_1002e5820(puVar3,0x10,puVar2,param_1);
      FUN_1002e576c(puVar2);
      if ((int)puVar3 != 0) goto LAB_1002db7a8;
    }
    uVar4 = 0x161;
  }
  else {
    uVar4 = 0x14f;
  }
  FUN_1002bae20(0xf,0,0x84,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/ec/ec_key.c"
                ,uVar4);
LAB_1002db7a8:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


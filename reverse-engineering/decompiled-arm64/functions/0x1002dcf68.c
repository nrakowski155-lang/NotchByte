// rea decompile_all
// name: FUN_1002dcf68
// address: 0x1002dcf68
// body: available
// range: 0x1002dcf68-0x1002dd0bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002dd0b8 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1002dcf68(ulong param_1,long param_2,undefined8 param_3,char *param_4,ulong param_5)

{
  ulong uVar1;
  ulong uVar2;
  char cVar3;
  ulong uVar4;
  ulong local_a8;
  byte abStack_9b [67];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar4 = param_1;
  FUN_1002dcefc(param_1,param_3);
  if (param_5 < uVar4) {
    FUN_1002bae20(0xf,0,100,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/ec/oct.c"
                  ,0x61);
    uVar4 = 0;
  }
  else {
    FUN_1002dcd68(param_1,param_4 + 1,&local_a8,param_2);
    uVar1 = local_a8;
    uVar2 = param_1 + 0x140;
    FUN_1002c811c();
    if (uVar1 != (uVar2 & 0xffffffff)) {
      FUN_10032e368();
LAB_1002dd0b4:
      FUN_10032e390();
      goto LAB_1002dd0b8;
    }
    if ((int)param_3 == 4) {
      FUN_1002dcd68(param_1,param_4 + 1 + local_a8,&local_a8,param_2 + 0x48);
      param_1 = param_1 + 0x140;
      FUN_1002c811c();
      if (local_a8 != (param_1 & 0xffffffff)) goto LAB_1002dd0b4;
      cVar3 = '\x04';
    }
    else {
      FUN_1002dcd68(param_1,abStack_9b + 1,&local_a8,param_2 + 0x48);
      cVar3 = (abStack_9b[local_a8] & 1) + (char)param_3;
    }
    *param_4 = cVar3;
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_58) {
    return uVar4;
  }
LAB_1002dd0b8:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


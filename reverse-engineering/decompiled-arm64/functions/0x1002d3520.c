// rea decompile_all
// name: FUN_1002d3520
// address: 0x1002d3520
// body: available
// range: 0x1002d3520-0x1002d35a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002d35a4 to 0x10032d978 FUN_10032d978 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002d3520(long *param_1,long *param_2,undefined8 param_3,ulong param_4)

{
  byte *pbVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if ((param_4 != 0) && (*(int *)(*param_1 + 4) == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_10032d978();
  }
  pcVar2 = *(code **)(*param_1 + 0x40);
  if (pcVar2 == (code *)0x0) {
    pbVar1 = (byte *)(param_1 + 0x48);
    param_1 = (long *)(*pbVar1 + param_4);
    if (CARRY8((ulong)*pbVar1,param_4)) {
      FUN_1002bae20(0x1e,0,0x45,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/cipher/aead.c"
                    ,0x119);
      param_1 = (long *)0x0;
      uVar3 = 0;
      goto LAB_1002d3590;
    }
  }
  else {
    (*pcVar2)(param_1,param_3,param_4);
  }
  uVar3 = 1;
LAB_1002d3590:
  *param_2 = (long)param_1;
  return uVar3;
}


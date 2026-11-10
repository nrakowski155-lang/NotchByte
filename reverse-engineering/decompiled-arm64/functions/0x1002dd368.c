// rea decompile_all
// name: FUN_1002dd368
// address: 0x1002dd368
// body: available
// range: 0x1002dd368-0x1002dd45b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002dd458 to 0x1002dcefc FUN_1002dcefc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002dd368(undefined8 param_1,undefined8 *param_2,undefined8 param_3,long param_4,
                  undefined8 param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 auStack_d0 [144];
  
  uVar1 = param_1;
  FUN_1002d9c70(param_1,*param_2,0);
  if ((int)uVar1 == 0) {
    if (param_4 != 0) {
      uVar1 = param_1;
      FUN_1002d9b48(param_1,auStack_d0,param_2 + 1);
      if ((int)uVar1 == 0) {
        return;
      }
      FUN_1002dcf68(param_1,auStack_d0,param_3,param_4,param_5);
      return;
    }
    uVar1 = param_1;
    FUN_1002e403c(param_1,param_2 + 1);
    if ((int)uVar1 == 0) {
      FUN_1002dcefc(param_1,param_3);
      return;
    }
    uVar1 = 0x77;
    uVar2 = 0xde;
  }
  else {
    uVar1 = 0x6a;
    uVar2 = 0xd7;
  }
  FUN_1002bae20(0xf,0,uVar1,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/ec/oct.c"
                ,uVar2);
  return;
}


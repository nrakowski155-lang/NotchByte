// rea decompile_all
// name: FUN_1002cedf4
// address: 0x1002cedf4
// body: available
// range: 0x1002cedf4-0x1002ceea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002cee98 to 0x1002cf188 FUN_1002cf188 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002cedf4(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  int iVar1;
  undefined8 *puVar2;
  
  if (*(int *)(param_2 + 2) == 0) {
    if (*(int *)(param_3 + 0x20) == 0) {
      *(undefined4 *)(param_1 + 1) = 0;
    }
    else {
      puVar2 = param_2;
      FUN_1002c8484(param_2,(long)*(int *)(param_3 + 0x20) << 1);
      if (((int)puVar2 != 0) &&
         (puVar2 = param_1, FUN_1002c7ebc(param_1,(long)*(int *)(param_3 + 0x20)), (int)puVar2 != 0)
         ) {
        iVar1 = *(int *)(param_3 + 0x20);
        *(int *)(param_1 + 1) = iVar1;
        *(undefined4 *)(param_1 + 2) = 0;
        FUN_1002cf188(*param_1,(long)iVar1,*param_2,(long)*(int *)(param_2 + 1),param_3);
        return;
      }
    }
  }
  else {
    FUN_1002bae20(3,0,0x6d,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/bn/montgomery.c"
                  ,0x143);
  }
  return;
}


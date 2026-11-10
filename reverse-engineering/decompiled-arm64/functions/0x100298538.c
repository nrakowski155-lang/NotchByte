// rea decompile_all
// name: FUN_100298538
// address: 0x100298538
// body: available
// range: 0x100298538-0x1002985d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002985d0 to 0x10032b650 FUN_10032b650 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100298538(long param_1,long *param_2,long param_3)

{
  long *plVar1;
  long local_48;
  long local_40;
  undefined8 uStack_38;
  long local_30;
  long lStack_28;
  
  if (-1 < param_3) {
    local_30 = *param_2;
    plVar1 = &local_30;
    lStack_28 = param_3;
    FUN_1002a3ec4(plVar1,&local_40,6);
    if ((int)plVar1 == 0) {
      FUN_1002bae20(0xc,0,0x6d,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/a_object.c"
                    ,0x8e);
    }
    else {
      local_48 = local_40;
      FUN_1002985d4(param_1,&local_48,uStack_38);
      if (param_1 != 0) {
        if (local_30 != local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_10032b650();
        }
        *param_2 = local_30;
      }
    }
  }
  return;
}


// rea decompile_all
// name: FUN_10029dda8
// address: 0x10029dda8
// body: available
// range: 0x10029dda8-0x10029de57 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10029de54 to 0x10032b9e8 FUN_10032b9e8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_10029dda8(long *param_1,uint *param_2,int param_3)

{
  long lVar1;
  uint *puVar2;
  long lVar3;
  long lVar4;
  
  if ((*param_2 & 0x300) != 0) {
    lVar4 = *(long *)(param_2 + 6);
    lVar1 = *(long *)(*param_1 + *(long *)(lVar4 + 8));
    if (lVar1 == 0) {
      param_2 = *(uint **)(lVar4 + 0x30);
    }
    else {
      if ((*param_2 >> 8 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_10032b9e8();
      }
      FUN_1002fcd80();
      lVar3 = *(long *)(lVar4 + 0x20);
      if (0 < lVar3) {
        puVar2 = (uint *)(*(long *)(lVar4 + 0x18) + 8);
        do {
          if (puVar2[-2] == (uint)lVar1) {
            return puVar2;
          }
          puVar2 = puVar2 + 10;
          lVar3 = lVar3 + -1;
        } while (lVar3 != 0);
      }
      param_2 = *(uint **)(lVar4 + 0x28);
    }
    if (param_2 == (uint *)0x0) {
      if (param_3 != 0) {
        FUN_1002bae20(0xc,0,0xba,
                      "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/tasn_utl.c"
                      ,0x109);
      }
      param_2 = (uint *)0x0;
    }
  }
  return param_2;
}


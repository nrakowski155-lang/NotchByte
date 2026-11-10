// rea decompile_all
// name: FUN_1002fd1c0
// address: 0x1002fd1c0
// body: available
// range: 0x1002fd1c0-0x1002fd297 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined ** FUN_1002fd1c0(uint param_1)

{
  undefined **ppuVar1;
  undefined1 auStack_48 [16];
  uint local_38;
  
  if (param_1 == 0) {
    ppuVar1 = &PTR_s_UNDEF_100722cd8;
  }
  else {
    if (param_1 < 0x3c5) {
      if (*(int *)(&DAT_100722d10 + (ulong)(param_1 - 1) * 0x28) != 0) {
        return &PTR_s_rsadsi_100722d00 + (ulong)(param_1 - 1) * 5;
      }
    }
    else {
      FUN_10030a36c(&DAT_100772590);
      if ((DAT_1007ad3e8 != (undefined **)0x0) &&
         (ppuVar1 = DAT_1007ad3e8, local_38 = param_1,
         FUN_1002fc024(DAT_1007ad3e8,auStack_48,FUN_1002fd740,FUN_1002fd74c),
         ppuVar1 != (undefined **)0x0)) {
        FUN_10030a3a4(&DAT_100772590);
        return ppuVar1;
      }
      FUN_10030a3a4(&DAT_100772590);
    }
    FUN_1002bae20(8,0,100,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/obj/obj.c"
                  ,0x175);
    ppuVar1 = (undefined **)0x0;
  }
  return ppuVar1;
}


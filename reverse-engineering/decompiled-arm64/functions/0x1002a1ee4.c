// rea decompile_all
// name: FUN_1002a1ee4
// address: 0x1002a1ee4
// body: available
// range: 0x1002a1ee4-0x1002a1f9b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002a1ee4(long param_1,ulong param_2)

{
  undefined1 auVar1 [16];
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  
  if (param_2 <= *(ulong *)(param_1 + 0x10)) {
    return 1;
  }
  if (param_2 < 0xfffffffffffffffd) {
    if (param_2 < 0xbffffffffffffffd) {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = param_2 + 3;
      lVar4 = (SUB168(auVar1 * ZEXT816(0xaaaaaaaaaaaaaaab),8) & 0x7ffffffffffffffe) << 1;
      lVar2 = *(long *)(param_1 + 8);
      FUN_1002fc56c(lVar2,lVar4);
      if (lVar2 == 0) {
        return 0;
      }
      *(long *)(param_1 + 8) = lVar2;
      *(long *)(param_1 + 0x10) = lVar4;
      return 1;
    }
    uVar3 = 0x5b;
  }
  else {
    uVar3 = 0x55;
  }
  FUN_1002bae20(7,0,0x45,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/buf/buf.c"
                ,uVar3);
  return 0;
}


// rea decompile_all
// name: FUN_100297b48
// address: 0x100297b48
// body: available
// range: 0x100297b48-0x100297c1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100297b48(undefined8 param_1,ulong param_2,ulong param_3)

{
  uint uVar1;
  ulong uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  uVar2 = param_2;
  if ((param_2 == 0) && (uVar2 = param_3, FUN_10029a33c(), uVar2 == 0)) {
    FUN_1002bae20(0xc,0,0x9e,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/a_int.c"
                  ,0x19c);
  }
  else {
    uVar3 = param_1;
    FUN_1002c83f4();
    if ((int)uVar3 != 0) {
      uVar3 = param_1;
      FUN_1002c8c40();
      uVar1 = (uint)param_3 | 0x100;
      if ((int)uVar3 != 0) {
        uVar1 = (uint)param_3;
      }
      param_3 = (ulong)uVar1;
    }
    *(int *)(uVar2 + 4) = (int)param_3;
    uVar3 = param_1;
    FUN_1002c811c(param_1);
    uVar4 = uVar2;
    FUN_10029a130(uVar2,0,(long)(int)uVar3);
    if ((int)uVar4 != 0) {
      uVar5 = *(undefined8 *)(uVar2 + 8);
      FUN_1002c891c(uVar5,(long)(int)uVar3,param_1);
      if ((int)uVar5 != 0) {
        return uVar2;
      }
    }
  }
  if (uVar2 != param_2) {
    FUN_10029a2d0(uVar2);
  }
  return 0;
}


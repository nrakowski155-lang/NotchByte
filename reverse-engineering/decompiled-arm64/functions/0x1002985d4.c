// rea decompile_all
// name: FUN_1002985d4
// address: 0x1002985d4
// body: available
// range: 0x1002985d4-0x10029869f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1002985d4(long *param_1,long *param_2,long param_3)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long local_40;
  long lStack_38;
  
  iVar1 = (int)&local_40;
  if (param_3 < 0) {
    uVar3 = 0x9f;
  }
  else {
    local_40 = *param_2;
    lStack_38 = param_3;
    FUN_1002a45f4();
    if (iVar1 != 0) {
      lVar2 = 0;
      FUN_1002986a0(0,*param_2,param_3,0,0);
      if (lVar2 == 0) {
        return 0;
      }
      if (param_1 != (long *)0x0) {
        FUN_100298700(*param_1);
        *param_1 = lVar2;
      }
      *param_2 = *param_2 + param_3;
      return lVar2;
    }
    uVar3 = 0xa6;
  }
  FUN_1002bae20(0xc,0,0x92,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/a_object.c"
                ,uVar3);
  return 0;
}


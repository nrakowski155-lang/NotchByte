// rea decompile_all
// name: FUN_1002b570c
// address: 0x1002b570c
// body: available
// range: 0x1002b570c-0x1002b57ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_1002b570c(undefined8 param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined1 auStack_50 [8];
  long local_48;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [8];
  long local_28;
  
  FUN_1002a3ec4(param_1,auStack_30,0x20000010);
  if ((int)param_1 != 0) {
    puVar1 = auStack_30;
    FUN_1002a3ec4(puVar1,auStack_40,6);
    if ((int)puVar1 != 0) {
      puVar1 = auStack_40;
      FUN_1002b5660();
      if (puVar1 == (undefined1 *)0x0) {
        FUN_1002bae20(0x1d,0,0x66,
                      "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/digest_extra/digest_extra.c"
                      ,0xb2);
        return (undefined1 *)0x0;
      }
      if (local_28 == 0) {
        return puVar1;
      }
      puVar2 = auStack_30;
      FUN_1002a3ec4(puVar2,auStack_50,5);
      if ((((int)puVar2 != 0) && (local_48 == 0)) && (local_28 == 0)) {
        return puVar1;
      }
      uVar3 = 0xbf;
      goto LAB_1002b57b4;
    }
  }
  uVar3 = 0xac;
LAB_1002b57b4:
  FUN_1002bae20(0x1d,0,0x65,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/digest_extra/digest_extra.c"
                ,uVar3);
  return (undefined1 *)0x0;
}


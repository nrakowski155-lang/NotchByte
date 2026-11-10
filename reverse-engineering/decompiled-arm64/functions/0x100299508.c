// rea decompile_all
// name: FUN_100299508
// address: 0x100299508
// body: available
// range: 0x100299508-0x1002995bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100299508(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  undefined1 auStack_68 [20];
  int local_54;
  
  uVar1 = param_2;
  FUN_10029aa78(param_2,auStack_68);
  if ((int)uVar1 == 0) {
    FUN_1002bae20(0xc,0,0x71,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/a_time.c"
                  ,0x5f);
  }
  else {
    if (((int)param_3 != 0) || (param_4 != 0)) {
      puVar2 = auStack_68;
      FUN_10029ad10(puVar2,param_3,param_4);
      if ((int)puVar2 == 0) {
        return;
      }
    }
    if (local_54 - 0x96U < 0xffffff9c) {
      FUN_100297208();
    }
    else {
      FUN_100299c94(param_1,param_2,param_3,param_4);
    }
  }
  return;
}


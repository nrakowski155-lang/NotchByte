// rea decompile_all
// name: FUN_1002bb6ac
// address: 0x1002bb6ac
// body: available
// range: 0x1002bb6ac-0x1002bb7db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002bb6ac(long param_1,int param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  
  if ((((param_1 != 0) && (*(long *)(param_1 + 8) != 0)) && (*(long *)(param_1 + 0x10) != 0)) &&
     (pcVar1 = *(code **)(*(long *)(param_1 + 0x10) + 0xa0), pcVar1 != (code *)0x0)) {
    (*pcVar1)(param_1);
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  if (param_2 < 0x198) {
    if (param_2 == 6) {
      puVar2 = &DAT_100722a18;
    }
    else {
      if (param_2 != 0x74) {
LAB_1002bb7a8:
        FUN_1002bae20(6,0,0x80,
                      "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/evp.c"
                      ,0x16c);
        FUN_1002baf98("algorithm %d");
        return 0;
      }
      puVar2 = &DAT_100722640;
    }
  }
  else if (param_2 == 0x3b5) {
    puVar2 = &DAT_100722880;
  }
  else if (param_2 == 0x3b4) {
    puVar2 = &DAT_100722b38;
  }
  else {
    if (param_2 != 0x198) goto LAB_1002bb7a8;
    puVar2 = &DAT_100722760;
  }
  if (param_1 != 0) {
    if ((*(long *)(param_1 + 0x10) != 0) &&
       (pcVar1 = *(code **)(*(long *)(param_1 + 0x10) + 0xa0), pcVar1 != (code *)0x0)) {
      (*pcVar1)(param_1);
      *(undefined8 *)(param_1 + 8) = 0;
    }
    *(undefined4 **)(param_1 + 0x10) = puVar2;
    *(undefined4 *)(param_1 + 4) = *puVar2;
  }
  return 1;
}


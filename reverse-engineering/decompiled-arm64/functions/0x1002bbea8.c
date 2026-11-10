// rea decompile_all
// name: FUN_1002bbea8
// address: 0x1002bbea8
// body: available
// range: 0x1002bbea8-0x1002bbf4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_1002bbea8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)0x18;
  FUN_1002fc488();
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = 1;
    puVar2 = puVar1;
    FUN_1002bb6ac(puVar1,param_1);
    if ((int)puVar2 != 0) {
      if (*(code **)(puVar1[2] + 0x48) == (code *)0x0) {
        FUN_1002bae20(6,0,0x7d,
                      "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/evp.c"
                      ,0x199);
      }
      else {
        puVar2 = puVar1;
        (**(code **)(puVar1[2] + 0x48))(puVar1,param_3,param_4);
        if ((int)puVar2 != 0) {
          return puVar1;
        }
      }
    }
  }
  FUN_1002bb478(puVar1);
  return (undefined8 *)0x0;
}


// rea decompile_all
// name: FUN_1002be28c
// address: 0x1002be28c
// body: available
// range: 0x1002be28c-0x1002be35b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002be28c(long param_1,int param_2,long param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  puVar4 = *(undefined8 **)(param_1 + 0x28);
  if (param_2 < 3) {
    if (param_2 == 1) {
      puVar1 = param_4;
      FUN_1002d7fdc();
      if (((int)puVar1 - 0x2a0U < 4) || ((int)puVar1 == 0x40)) {
        *puVar4 = param_4;
        return;
      }
      uVar2 = 0x6f;
      uVar3 = 0xb2;
      goto LAB_1002be304;
    }
    if (param_2 == 2) {
      *param_4 = *puVar4;
      return;
    }
  }
  else {
    if (param_2 == 3) {
      return;
    }
    if (param_2 == 0x100d) {
      FUN_1002d9b64();
      if (param_3 == 0) {
        return;
      }
      puVar4[1] = param_3;
      return;
    }
  }
  uVar2 = 0x65;
  uVar3 = 0xcb;
LAB_1002be304:
  FUN_1002bae20(6,0,uVar2,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/p_ec.c"
                ,uVar3);
  return;
}


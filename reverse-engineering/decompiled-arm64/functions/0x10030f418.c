// rea decompile_all
// name: FUN_10030f418
// address: 0x10030f418
// body: available
// range: 0x10030f418-0x10030f50b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10030f418(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9,undefined8 param_10)

{
  int iVar1;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined1 auStack_a0 [48];
  undefined1 auStack_70 [48];
  int iVar2;
  
  iVar1 = (int)auStack_a0;
  iVar2 = (int)auStack_a0;
  FUN_1002a2680(auStack_70,param_2,param_4);
  FUN_1002a2680(auStack_a0,param_5,param_7);
  puVar3 = auStack_70;
  FUN_1002a2fbc(puVar3,param_8);
  if (((int)puVar3 == 0) || (FUN_1002a2fbc(auStack_a0,param_8), iVar1 == 0)) {
    uVar4 = 0xb5;
  }
  else {
    puVar3 = auStack_70;
    (**(code **)(param_1 + 8))(puVar3,auStack_a0,param_9,param_10);
    if ((int)puVar3 == 0) {
      return;
    }
    puVar3 = auStack_70;
    FUN_1002a26d8(puVar3,0,param_3);
    if (((int)puVar3 != 0) && (FUN_1002a26d8(auStack_a0,0,param_6), iVar2 != 0)) {
      return;
    }
    uVar4 = 0xc0;
  }
  FUN_1002bae20(0x20,0,0x65,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/trust_token/trust_token.c"
                ,uVar4);
  return;
}


// rea decompile_all
// name: FUN_10031195c
// address: 0x10031195c
// body: available
// range: 0x10031195c-0x100311a33 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_10031195c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 auStack_1a8 [144];
  undefined1 auStack_118 [216];
  
  (*(code *)*param_1)();
  puVar1 = param_1;
  FUN_1002daa94();
  if (((int)puVar1 == 0) ||
     (puVar1 = param_1, FUN_1002d9b48(param_1,auStack_1a8,auStack_118), (int)puVar1 == 0)) {
    uVar2 = 100;
    uVar3 = 0x6f;
  }
  else {
    FUN_100311a34(param_2,param_1,param_4);
    if (((int)param_2 != 0) && (FUN_100311aa4(param_3,param_1,auStack_1a8), (int)param_3 != 0)) {
      return 1;
    }
    uVar2 = 0x65;
    uVar3 = 0x75;
  }
  FUN_1002bae20(0x20,0,uVar2,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/trust_token/voprf.c"
                ,uVar3);
  return 0;
}


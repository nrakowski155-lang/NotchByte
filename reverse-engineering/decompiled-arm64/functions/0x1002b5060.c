// rea decompile_all
// name: FUN_1002b5060
// address: 0x1002b5060
// body: available
// range: 0x1002b5060-0x1002b5103 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002b5060(undefined8 param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar4;
  undefined1 auStack_50 [48];
  int iVar2;
  int iVar3;
  
  iVar1 = (int)auStack_50;
  iVar2 = (int)auStack_50;
  iVar3 = (int)auStack_50;
  uVar4 = param_1;
  FUN_1002a2a6c(param_1,auStack_50,0x20000010);
  if (((((int)uVar4 == 0) || (FUN_1002b5104(auStack_50,*param_2), iVar1 == 0)) ||
      (FUN_1002b5104(auStack_50,param_2[1]), iVar2 == 0)) ||
     (((*(int *)(param_2 + 5) != 0 && (FUN_1002a3028(), iVar3 == 0)) ||
      (FUN_1002a2778(), (int)param_1 == 0)))) {
    FUN_1002bae20(5,0,0x69,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/dh_extra/dh_asn1.c"
                  ,0x85);
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}


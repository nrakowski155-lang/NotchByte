// rea decompile_all
// name: FUN_1002a13ac
// address: 0x1002a13ac
// body: available
// range: 0x1002a13ac-0x1002a147f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002a13ac(undefined8 param_1,ulong param_2)

{
  int iVar1;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auStack_50 [48];
  int iVar2;
  
  iVar1 = (int)auStack_50;
  iVar2 = (int)auStack_50;
  uVar3 = param_2;
  FUN_1002c83f4();
  if ((int)uVar3 == 0) {
    uVar4 = param_1;
    FUN_1002a2a6c(param_1,auStack_50,2);
    if (((int)uVar4 != 0) &&
       ((uVar3 = param_2, FUN_1002c808c(), (uVar3 & 7) != 0 ||
        (FUN_1002a2b14(auStack_50,0), iVar1 != 0)))) {
      uVar3 = param_2;
      FUN_1002c811c(param_2);
      FUN_1002a1480(auStack_50,uVar3 & 0xffffffff,param_2);
      if ((iVar2 != 0) && (FUN_1002a2778(), (int)param_1 != 0)) {
        return 1;
      }
    }
    uVar4 = 0x76;
    uVar5 = 0x34;
  }
  else {
    uVar4 = 0x6d;
    uVar5 = 0x29;
  }
  FUN_1002bae20(3,0,uVar4,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/bn_extra/bn_asn1.c"
                ,uVar5);
  return 0;
}


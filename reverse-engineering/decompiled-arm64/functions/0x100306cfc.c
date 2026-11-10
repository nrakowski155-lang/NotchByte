// rea decompile_all
// name: FUN_100306cfc
// address: 0x100306cfc
// body: available
// range: 0x100306cfc-0x100306dfb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100306cfc(undefined8 param_1,long param_2)

{
  int iVar1;
  undefined8 uVar10;
  undefined1 auStack_50 [48];
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar1 = (int)auStack_50;
  iVar2 = (int)auStack_50;
  iVar3 = (int)auStack_50;
  iVar4 = (int)auStack_50;
  iVar5 = (int)auStack_50;
  iVar6 = (int)auStack_50;
  iVar7 = (int)auStack_50;
  iVar8 = (int)auStack_50;
  iVar9 = (int)auStack_50;
  uVar10 = param_1;
  FUN_1002a2a6c(param_1,auStack_50,0x20000010);
  if (((((((int)uVar10 == 0) || (FUN_1002a3028(auStack_50,0), iVar1 == 0)) ||
        (FUN_100306a4c(auStack_50,*(undefined8 *)(param_2 + 8)), iVar2 == 0)) ||
       ((FUN_100306a4c(auStack_50,*(undefined8 *)(param_2 + 0x10)), iVar3 == 0 ||
        (FUN_100306a4c(auStack_50,*(undefined8 *)(param_2 + 0x18)), iVar4 == 0)))) ||
      ((FUN_100306a4c(auStack_50,*(undefined8 *)(param_2 + 0x20)), iVar5 == 0 ||
       ((FUN_100306a4c(auStack_50,*(undefined8 *)(param_2 + 0x28)), iVar6 == 0 ||
        (FUN_100306a4c(auStack_50,*(undefined8 *)(param_2 + 0x30)), iVar7 == 0)))))) ||
     ((FUN_100306a4c(auStack_50,*(undefined8 *)(param_2 + 0x38)), iVar8 == 0 ||
      ((FUN_100306a4c(auStack_50,*(undefined8 *)(param_2 + 0x40)), iVar9 == 0 ||
       (FUN_1002a2778(), (int)param_1 == 0)))))) {
    FUN_1002bae20(4,0,0x79,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/rsa_extra/rsa_asn1.c"
                  ,0xe4);
    uVar10 = 0;
  }
  else {
    uVar10 = 1;
  }
  return uVar10;
}


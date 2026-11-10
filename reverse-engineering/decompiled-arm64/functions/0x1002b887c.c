// rea decompile_all
// name: FUN_1002b887c
// address: 0x1002b887c
// body: available
// range: 0x1002b887c-0x1002b8913 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_1002b887c(undefined8 *param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar3;
  undefined1 auStack_50 [48];
  int iVar2;
  
  iVar1 = (int)auStack_50;
  iVar2 = (int)auStack_50;
  uVar3 = (uint)auStack_50;
  if (param_1 == (undefined8 *)0x0) {
    FUN_1002bae20(0xf,0,0x43,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/ec_extra/ec_asn1.c"
                  ,0x222);
    uVar3 = 0;
  }
  else {
    FUN_1002a2620(auStack_50,0);
    if ((iVar1 == 0) ||
       (FUN_1002b8374(auStack_50,*param_1,param_1[1],*(undefined4 *)((long)param_1 + 0x1c),0),
       iVar2 == 0)) {
      FUN_1002a26b0(auStack_50);
      uVar3 = 0xffffffff;
    }
    else {
      FUN_1002a209c(auStack_50,param_2);
      uVar3 = uVar3 & ((int)uVar3 >> 0x1f ^ 0xffffffffU);
    }
  }
  return uVar3;
}


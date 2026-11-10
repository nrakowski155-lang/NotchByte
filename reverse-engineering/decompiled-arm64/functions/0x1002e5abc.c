// rea decompile_all
// name: FUN_1002e5abc
// address: 0x1002e5abc
// body: available
// range: 0x1002e5abc-0x1002e5b97 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e5abc(undefined8 param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined1 auStack_8c [4];
  undefined1 auStack_88 [72];
  
  if ((*(long *)(param_3 + 0x28) == 0) || (*(long *)(*(long *)(param_3 + 0x28) + 0x28) == 0)) {
    lVar1 = param_3;
    FUN_1002db590();
    if ((lVar1 != 0) && (lVar5 = *(long *)(param_3 + 0x10), lVar5 != 0)) {
      lVar2 = lVar1;
      FUN_1002e3a78();
      if ((int)lVar2 == 0) {
        return;
      }
      FUN_1002e5b98(lVar1,auStack_8c,lVar5 + 0x18,auStack_88,param_1,param_2);
      return;
    }
    uVar3 = 0x43;
    uVar4 = 0x11a;
  }
  else {
    uVar3 = 0x67;
    uVar4 = 0x114;
  }
  FUN_1002bae20(0x1a,0,uVar3,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/ecdsa/ecdsa.c"
                ,uVar4);
  return;
}


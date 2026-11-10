// rea decompile_all
// name: FUN_1002e3dd4
// address: 0x1002e3dd4
// body: available
// range: 0x1002e3dd4-0x1002e3f0b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1002e3dd4(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,long param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
  uVar4 = param_2;
  FUN_1002c808c();
  if (((uint)uVar4 < 3) || (uVar4 = param_2, FUN_1002c8d00(), (int)uVar4 == 0)) {
    FUN_1002bae20(0xf,0,0x6e,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/ec/simple.c"
                  ,0x60);
    return 0;
  }
  FUN_1002c8ec8(param_5);
  lVar1 = param_5;
  FUN_1002c8f6c();
  if (lVar1 != 0) {
    lVar2 = param_1 + 0x128;
    FUN_1002ce904(lVar2,param_2,param_5);
    if ((((int)lVar2 != 0) &&
        (lVar2 = param_1, FUN_1002dcbf0(param_1,param_1 + 0x168,param_3), (int)lVar2 != 0)) &&
       (lVar2 = param_1, FUN_1002dcbf0(param_1,param_1 + 0x1b0,param_4), (int)lVar2 != 0)) {
      FUN_1002c7fc4();
      lVar3 = param_1;
      FUN_1002dcbf0(param_1,param_1 + 0xa0,lVar2);
      if ((((int)lVar3 != 0) && (lVar2 = lVar1, FUN_1002c7e50(lVar1,param_3), lVar2 != 0)) &&
         (lVar2 = lVar1, FUN_1002c79ac(lVar1,3), (int)lVar2 != 0)) {
        FUN_1002c8b04(lVar1,param_1 + 0x140);
        *(uint *)(param_1 + 0x210) = (uint)((int)lVar1 == 0);
        uVar4 = 1;
        goto LAB_1002e3eec;
      }
    }
  }
  uVar4 = 0;
LAB_1002e3eec:
  FUN_1002c9060(param_5);
  return uVar4;
}


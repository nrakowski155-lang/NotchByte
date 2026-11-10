// rea decompile_all
// name: FUN_1002ee184
// address: 0x1002ee184
// body: available
// range: 0x1002ee184-0x1002ee287 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1002ee184(ulong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,long param_6,long param_7,undefined8 param_8,undefined4 param_9
                  )

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  
  lVar2 = param_7;
  FUN_1002d7ff4();
  if (lVar2 == param_6) {
    uVar3 = param_1;
    FUN_1002edd94();
    uVar4 = uVar3 & 0xffffffff;
    FUN_1002fc430();
    if (uVar4 != 0) {
      uVar5 = param_1;
      FUN_1002ecde8(param_1,uVar4,param_5,param_7,param_8,param_9);
      if ((int)uVar5 == 0) {
        bVar1 = false;
      }
      else {
        FUN_1002edd80(param_1,param_2,param_3,param_4,uVar4,uVar3 & 0xffffffff,3);
        bVar1 = (int)param_1 != 0;
      }
      FUN_1002fc508(uVar4);
      return bVar1;
    }
  }
  else {
    FUN_1002bae20(4,0,0x7d,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/rsa/rsa.c"
                  ,0x28c);
  }
  return false;
}


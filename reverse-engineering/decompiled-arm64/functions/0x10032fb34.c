// rea decompile_all
// name: thunk_FUN_1002ee408
// address: 0x10032fb34
// body: available
// range: 0x10032fb34-0x10032fb37 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong thunk_FUN_1002ee408(ulong param_1,undefined8 param_2,long param_3,long param_4,
                         undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8
                         )

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uStack_68;
  
  lVar1 = param_4;
  FUN_1002d7ff4();
  if (lVar1 != param_3) {
    FUN_1002bae20(4,0,0x7d,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/rsa/rsa.c"
                  ,0x2db);
    return 0;
  }
  uVar4 = param_1;
  FUN_1002edd94();
  uVar4 = uVar4 & 0xffffffff;
  uVar2 = uVar4;
  uStack_68 = uVar4;
  FUN_1002fc430();
  if (uVar2 == 0) {
    return 0;
  }
  uVar3 = param_1;
  thunk_FUN_1002eec70(param_1,&uStack_68,uVar2,uVar4,param_7,param_8,3);
  uVar4 = uStack_68;
  if ((int)uVar3 != 0) {
    uVar3 = param_1;
    FUN_1002edd94();
    if (uVar4 == (uVar3 & 0xffffffff)) {
      FUN_1002eca88(param_1,param_2,param_4,param_5,uVar2,param_6);
      goto LAB_1002ee518;
    }
    FUN_1002bae20(4,0,0x44,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/rsa/rsa.c"
                  ,0x2eb);
  }
  param_1 = 0;
LAB_1002ee518:
  FUN_1002fc508(uVar2);
  return param_1;
}


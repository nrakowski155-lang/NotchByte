// rea decompile_all
// name: FUN_1002dd0bc
// address: 0x1002dd0bc
// body: available
// range: 0x1002dd0bc-0x1002dd197 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002dd0bc(long param_1,undefined8 param_2,char *param_3,ulong param_4)

{
  long lVar1;
  ulong uVar2;
  undefined1 auStack_d0 [72];
  undefined1 auStack_88 [72];
  
  uVar2 = param_1 + 0x140;
  FUN_1002c811c();
  uVar2 = uVar2 & 0xffffffff;
  if (((uVar2 << 1 | 1) == param_4) && (*param_3 == '\x04')) {
    lVar1 = param_1;
    FUN_1002dccdc(param_1,auStack_88,param_3 + 1,uVar2);
    if (((int)lVar1 != 0) &&
       (lVar1 = param_1, FUN_1002dccdc(param_1,auStack_d0,param_3 + 1 + uVar2,uVar2),
       (int)lVar1 != 0)) {
      FUN_1002da380(param_1,param_2,auStack_88,auStack_d0);
    }
  }
  else {
    FUN_1002bae20(0xf,0,0x6d,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/ec/oct.c"
                  ,0x7a);
  }
  return;
}


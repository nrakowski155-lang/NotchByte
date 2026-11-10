// rea decompile_all
// name: FUN_1002dba58
// address: 0x1002dba58
// body: available
// range: 0x1002dba58-0x1002dbb1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1002dba58(ulong *param_1,ulong *param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong local_38;
  
  uVar1 = *param_1;
  if ((uVar1 == 0) || (param_1[2] == 0)) {
    uVar5 = 0x72;
    uVar6 = 0x1b6;
  }
  else {
    FUN_1002d9d58();
    FUN_1002c811c();
    uVar1 = uVar1 & 0xffffffff;
    if (param_2 == (ulong *)0x0) {
      return uVar1;
    }
    if (uVar1 <= param_3) {
      uVar2 = *param_1;
      FUN_1002e3a1c(uVar2,param_2,&local_38,param_1[2] + 0x18);
      if (local_38 == uVar1) {
        return uVar1;
      }
      FUN_10032e2f0();
      *param_2 = 0;
      uVar1 = uVar2;
      FUN_1002dba58();
      uVar4 = 0;
      if (uVar1 != 0) {
        uVar3 = uVar1;
        FUN_1002fc430();
        uVar4 = 0;
        if (uVar3 != 0) {
          FUN_1002dba58(uVar2,uVar3,uVar1);
          if (uVar2 == 0) {
            FUN_1002fc508(uVar3);
            uVar4 = 0;
          }
          else {
            *param_2 = uVar3;
            uVar4 = uVar2;
          }
        }
      }
      return uVar4;
    }
    uVar5 = 100;
    uVar6 = 0x1c0;
  }
  FUN_1002bae20(0xf,0,uVar5,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/ec/ec_key.c"
                ,uVar6);
  return 0;
}


// rea decompile_all
// name: FUN_1002db994
// address: 0x1002db994
// body: available
// range: 0x1002db994-0x1002dba57 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_1002db994(ulong *param_1,long param_2,ulong param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = *param_1;
  if (uVar1 == 0) {
    uVar2 = 0x72;
    uVar3 = 0x1a4;
  }
  else {
    FUN_1002d9d58();
    FUN_1002c811c();
    if ((uVar1 & 0xffffffff) == param_3) {
      FUN_1002c861c(param_2,param_3,0);
      if (param_2 == 0) {
        param_1 = (ulong *)0x0;
      }
      else {
        FUN_1002db470(param_1,param_2);
      }
      FUN_1002c7db4(param_2);
      return param_1;
    }
    uVar2 = 0x80;
    uVar3 = 0x1a9;
  }
  FUN_1002bae20(0xf,0,uVar2,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/ec/ec_key.c"
                ,uVar3);
  return (ulong *)0x0;
}


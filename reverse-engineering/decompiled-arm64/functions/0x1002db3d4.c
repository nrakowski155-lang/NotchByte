// rea decompile_all
// name: FUN_1002db3d4
// address: 0x1002db3d4
// body: available
// range: 0x1002db3d4-0x1002db46f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1002db3d4(long *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  lVar1 = *param_1;
  if (lVar1 == 0) {
    uVar2 = 0x72;
    uVar3 = 0x105;
  }
  else {
    if ((param_2 == (undefined8 *)0x0) || (FUN_1002d9c70(lVar1,*param_2,0), (int)lVar1 == 0)) {
      FUN_1002d9f2c(param_1[1]);
      FUN_1002d9fcc(param_2,*param_1);
      param_1[1] = (long)param_2;
      return param_2 != (undefined8 *)0x0;
    }
    uVar2 = 0x82;
    uVar3 = 0x10a;
  }
  FUN_1002bae20(0xf,0,uVar2,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/ec/ec_key.c"
                ,uVar3);
  return false;
}


// rea decompile_all
// name: FUN_1002db470
// address: 0x1002db470
// body: available
// range: 0x1002db470-0x1002db54f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002db470(long *param_1,undefined8 param_2)

{
  long *plVar1;
  undefined4 uVar2;
  long *plVar3;
  long lVar4;
  
  lVar4 = *param_1;
  if (lVar4 == 0) {
    FUN_1002bae20(0xf,0,0x72,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/ec/ec_key.c"
                  ,0xec);
  }
  else {
    plVar3 = (long *)0x60;
    FUN_1002fc488();
    if (plVar3 != (long *)0x0) {
      plVar1 = plVar3 + 3;
      *plVar3 = (long)plVar1;
      uVar2 = *(undefined4 *)(lVar4 + 0x108);
      *(undefined4 *)(plVar3 + 1) = uVar2;
      *(undefined4 *)((long)plVar3 + 0xc) = uVar2;
      *(undefined4 *)((long)plVar3 + 0x14) = 2;
      lVar4 = *param_1;
      FUN_1002e3928(lVar4,plVar1,param_2);
      if ((int)lVar4 != 0) {
        lVar4 = *param_1;
        FUN_1002e39d0(lVar4,plVar1);
        if ((int)lVar4 == 0) {
          FUN_1002fc508(param_1[2]);
          param_1[2] = (long)plVar3;
          return;
        }
      }
      FUN_1002bae20(0xf,0,0x71,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/ec/ec_key.c"
                    ,0xf6);
      FUN_1002fc508(plVar3);
    }
  }
  return;
}


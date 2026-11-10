// rea decompile_all
// name: FUN_1002d7348
// address: 0x1002d7348
// body: available
// range: 0x1002d7348-0x1002d740f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002d7348(undefined8 *param_1)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  
  iVar1 = (int)*param_1;
  FUN_1002c83f4();
  if (iVar1 == 0) {
    iVar1 = (int)*param_1;
    FUN_1002c8d00();
    if (iVar1 != 0) {
      uVar2 = (uint)*param_1;
      FUN_1002c808c();
      if (uVar2 < 0x2711) {
        lVar3 = param_1[2];
        if (lVar3 == 0) {
LAB_1002d73dc:
          iVar1 = (int)param_1[1];
          FUN_1002c83f4();
          if (iVar1 == 0) {
            iVar1 = (int)param_1[1];
            FUN_1002c8c40();
            if (iVar1 == 0) {
              uVar4 = param_1[1];
              FUN_1002c8a08(uVar4,*param_1);
              if ((int)uVar4 < 0) {
                return 1;
              }
            }
          }
          uVar4 = 0x52;
        }
        else {
          FUN_1002c83f4();
          if ((int)lVar3 == 0) {
            uVar4 = param_1[2];
            FUN_1002c8a08(uVar4,*param_1);
            if ((int)uVar4 < 1) goto LAB_1002d73dc;
          }
          uVar4 = 0x4b;
        }
        goto LAB_1002d7368;
      }
    }
  }
  uVar4 = 0x45;
LAB_1002d7368:
  FUN_1002bae20(5,0,0x6a,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/dh/check.c"
                ,uVar4);
  return 0;
}


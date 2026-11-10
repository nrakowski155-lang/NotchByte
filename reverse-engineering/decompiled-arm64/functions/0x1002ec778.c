// rea decompile_all
// name: FUN_1002ec778
// address: 0x1002ec778
// body: available
// range: 0x1002ec778-0x1002ec8d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002ec778(void *param_1,ulong *param_2,ulong param_3,char *param_4,ulong param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  
  if (param_5 < 2) {
    uVar1 = 0x74;
    uVar2 = 0x65;
  }
  else if ((*param_4 == '\0') && (param_4[1] == '\x01')) {
    if (param_5 != 2) {
      lVar3 = 0;
      do {
        if (param_4[lVar3 + 2] != -1) {
          if (param_4[lVar3 + 2] != '\0') {
            uVar1 = 0x66;
            uVar2 = 0x77;
            goto LAB_1002ec804;
          }
          if (param_5 - 2 != lVar3) {
            if (lVar3 + 2U < 10) {
              uVar1 = 0x67;
              uVar2 = 0x82;
            }
            else {
              uVar4 = (param_5 - lVar3) - 3;
              if (uVar4 <= param_3) {
                if (param_5 - 3 != lVar3) {
                  _memcpy(param_1,param_4 + lVar3 + 3,uVar4);
                }
                *param_2 = uVar4;
                return 1;
              }
              uVar1 = 0x71;
              uVar2 = 0x8a;
            }
            goto LAB_1002ec804;
          }
          break;
        }
        lVar3 = lVar3 + 1;
      } while (param_5 - 2 != lVar3);
    }
    uVar1 = 0x83;
    uVar2 = 0x7d;
  }
  else {
    uVar1 = 0x6b;
    uVar2 = 0x6b;
  }
LAB_1002ec804:
  FUN_1002bae20(4,0,uVar1,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/rsa/padding.c"
                ,uVar2);
  return 0;
}


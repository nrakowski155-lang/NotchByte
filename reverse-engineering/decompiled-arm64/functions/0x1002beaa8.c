// rea decompile_all
// name: FUN_1002beaa8
// address: 0x1002beaa8
// body: available
// range: 0x1002beaa8-0x1002beb47 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002beaa8(long param_1,long param_2,ulong *param_3,undefined8 param_4,undefined8 param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  
  lVar3 = *(long *)(*(long *)(param_1 + 0x10) + 8);
  if (*(char *)(lVar3 + 0x40) == '\0') {
    uVar1 = 0x82;
    uVar2 = 0x34;
LAB_1002beb0c:
    FUN_1002bae20(6,0,uVar1,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/p_ed25519.c"
                  ,uVar2);
  }
  else {
    if (param_2 != 0) {
      if (*param_3 < 0x40) {
        uVar1 = 100;
        uVar2 = 0x3e;
        goto LAB_1002beb0c;
      }
      FUN_1002b0134(param_2,param_4,param_5,lVar3);
      if ((int)param_2 == 0) {
        return;
      }
    }
    *param_3 = 0x40;
  }
  return;
}


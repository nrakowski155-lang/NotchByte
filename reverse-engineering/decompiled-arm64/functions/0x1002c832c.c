// rea decompile_all
// name: FUN_1002c832c
// address: 0x1002c832c
// body: available
// range: 0x1002c832c-0x1002c83f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002c832c(void *param_1,ulong param_2,long *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong uVar6;
  
  if ((int)param_3[2] == 0) {
    uVar6 = (ulong)(int)param_3[1];
    lVar3 = uVar6 - param_2;
    if (param_2 <= uVar6 && lVar3 != 0) {
      uVar4 = 0;
      puVar5 = (ulong *)(*param_3 + param_2 * 8);
      do {
        uVar4 = *puVar5 | uVar4;
        lVar3 = lVar3 + -1;
        puVar5 = puVar5 + 1;
      } while (lVar3 != 0);
      uVar6 = param_2;
      if (uVar4 != 0) {
        uVar1 = 0x66;
        uVar2 = 0x144;
        goto LAB_1002c835c;
      }
    }
    if (param_2 << 3 != 0) {
      _bzero(param_1,param_2 << 3);
    }
    if (uVar6 << 3 != 0) {
      _memcpy(param_1,(void *)*param_3,uVar6 << 3);
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0x6d;
    uVar2 = 0x13d;
LAB_1002c835c:
    FUN_1002bae20(3,0,uVar1,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/bn/bn.c"
                  ,uVar2);
    uVar1 = 0;
  }
  return uVar1;
}


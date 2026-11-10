// rea decompile_all
// name: FUN_100309bbc
// address: 0x100309bbc
// body: available
// range: 0x100309bbc-0x100309c93 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100309bbc(ulong *param_1,undefined8 param_2,ulong param_3)

{
  void *pvVar1;
  size_t sVar2;
  ulong uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  
  if (param_1 != (ulong *)0x0) {
    uVar3 = *param_1;
    if (uVar3 < 0x7fffffff) {
      uVar5 = param_1[3];
      if (uVar5 <= uVar3 + 1) {
        uVar3 = param_1[1];
        FUN_1002fc56c(uVar3,uVar5 << 4);
        if (uVar3 == 0) {
          return;
        }
        param_1[1] = uVar3;
        param_1[3] = uVar5 << 1;
        uVar3 = *param_1;
      }
      if (uVar3 < param_3 || uVar3 - param_3 == 0) {
        puVar4 = (undefined8 *)(param_1[1] + uVar3 * 8);
      }
      else {
        sVar2 = (uVar3 - param_3) * 8;
        uVar5 = param_1[1];
        if (sVar2 != 0) {
          pvVar1 = (void *)(uVar5 + param_3 * 8);
          _memmove((void *)((long)pvVar1 + 8),pvVar1,sVar2);
          uVar3 = *param_1;
          uVar5 = param_1[1];
        }
        puVar4 = (undefined8 *)(uVar5 + param_3 * 8);
      }
      *puVar4 = param_2;
      *param_1 = uVar3 + 1;
      *(undefined4 *)(param_1 + 2) = 0;
    }
    else {
      FUN_1002bae20(0xe,0,0x45,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/stack/stack.c"
                    ,0xb3);
    }
  }
  return;
}


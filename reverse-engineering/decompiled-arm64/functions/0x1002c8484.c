// rea decompile_all
// name: FUN_1002c8484
// address: 0x1002c8484
// body: available
// range: 0x1002c8484-0x1002c8527 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002c8484(long *param_1,ulong param_2)

{
  long *plVar1;
  size_t sVar2;
  long lVar3;
  ulong uVar4;
  ulong *puVar5;
  
  lVar3 = (long)(int)param_1[1] - param_2;
  if ((ulong)(long)(int)param_1[1] < param_2 || lVar3 == 0) {
    plVar1 = param_1;
    FUN_1002c7ebc(param_1,param_2);
    if ((int)plVar1 == 0) {
      return;
    }
    sVar2 = (param_2 - (long)(int)param_1[1]) * 8;
    if (sVar2 != 0) {
      _bzero((void *)(*param_1 + (long)(int)param_1[1] * 8),sVar2);
    }
  }
  else {
    uVar4 = 0;
    puVar5 = (ulong *)(*param_1 + param_2 * 8);
    do {
      uVar4 = *puVar5 | uVar4;
      lVar3 = lVar3 + -1;
      puVar5 = puVar5 + 1;
    } while (lVar3 != 0);
    if (uVar4 != 0) {
      FUN_1002bae20(3,0,0x66,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/bn/bn.c"
                    ,399);
      return;
    }
  }
  *(int *)(param_1 + 1) = (int)param_2;
  return;
}


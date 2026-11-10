// rea decompile_all
// name: FUN_1002d1a54
// address: 0x1002d1a54
// body: available
// range: 0x1002d1a54-0x1002d1b4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002d1a54(long param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  undefined8 param_5)

{
  void *pvVar1;
  bool bVar2;
  long *plVar3;
  long lVar4;
  size_t sVar5;
  uint uVar6;
  ulong local_70;
  long local_68;
  
  plVar3 = &local_68;
  FUN_1002d1b50(plVar3,&local_70,param_2,param_3,param_4);
  if ((int)plVar3 != 0) {
    pvVar1 = (void *)(param_1 + local_68 * 8);
    sVar5 = (param_4 - local_68) * 8;
    if (sVar5 != 0) {
      _bzero(pvVar1,sVar5);
    }
    uVar6 = 0xffffff9c;
    do {
      bVar2 = 0xfffffffe < uVar6;
      uVar6 = uVar6 + 1;
      if (bVar2) {
        FUN_1002bae20(3,0,0x73,
                      "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/bn/random.c"
                      ,0x10f);
        return;
      }
      FUN_1002ec230(param_1,local_68 << 3,param_5);
      *(ulong *)((long)pvVar1 + -8) = *(ulong *)((long)pvVar1 + -8) & local_70;
      lVar4 = param_1;
      FUN_1002d19c8(param_1,param_2,param_3,local_68);
    } while ((int)lVar4 == 0);
  }
  return;
}


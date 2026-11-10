// rea decompile_all
// name: FUN_1003079d4
// address: 0x1003079d4
// body: available
// range: 0x1003079d4-0x100307af7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1003079d4(undefined2 *param_1,ulong param_2,void *param_3,ulong param_4)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined2 *puVar5;
  long lVar6;
  
  if (param_2 < 0xb) {
    uVar3 = 0x7e;
    uVar4 = 0x107;
  }
  else {
    if (param_4 <= param_2 - 0xb) {
      puVar5 = param_1 + 1;
      *param_1 = 0x200;
      FUN_1002ec448(puVar5,(param_2 - 3) - param_4);
      lVar2 = (param_2 - 3) - param_4;
      if (lVar2 == 0) {
        *(undefined1 *)(param_1 + 1) = 0;
      }
      else {
        lVar6 = 0;
        do {
          cVar1 = *(char *)((long)puVar5 + lVar6);
          while (cVar1 == '\0') {
            FUN_1002ec448((long)puVar5 + lVar6,1);
            cVar1 = *(char *)((long)puVar5 + lVar6);
          }
          lVar6 = lVar6 + 1;
        } while (lVar6 != lVar2);
        *(undefined1 *)((long)param_1 + lVar2 + 2) = 0;
        if (param_4 == 0) {
          return 1;
        }
      }
      _memcpy((void *)((long)param_1 + (param_2 - param_4)),param_3,param_4);
      return 1;
    }
    uVar3 = 0x72;
    uVar4 = 0x10c;
  }
  FUN_1002bae20(4,0,uVar3,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/rsa_extra/rsa_crypt.c"
                ,uVar4);
  return 0;
}


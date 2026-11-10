// rea decompile_all
// name: FUN_1002c2528
// address: 0x1002c2528
// body: available
// range: 0x1002c2528-0x1002c2603 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_1002c2528(ulong *param_1,ulong param_2,ulong param_3,ulong param_4)

{
  uint uVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  
  puVar2 = (ulong *)0x20;
  uVar5 = param_2;
  uVar6 = param_3;
  FUN_1002fc430();
  if (puVar2 != (ulong *)0x0) {
    *puVar2 = param_2;
    puVar2[1] = param_3;
    puVar2[2] = param_4;
    puVar2[3] = 0;
    puVar3 = param_1;
    FUN_10030a388();
    uVar1 = (uint)param_1[0x1b];
    if (uVar1 <= (*(byte *)((long)param_1 + 0xdc) ^ 0x7fffffff)) {
      if (param_1[0x1a] == 0) {
        if (uVar1 != 0) {
          FUN_10032cd70();
          if ((int)uVar5 < 0) {
                    /* WARNING: Subroutine does not return */
            _abort();
          }
          uVar4 = *puVar3;
          if (uVar4 == 0) {
            FUN_100309a14();
            *puVar3 = uVar4;
            if (uVar4 == 0) {
              return 0;
            }
          }
          FUN_100309a1c();
          if (uVar4 <= (uVar5 & 0xffffffff)) {
            lVar7 = ((uVar5 & 0xffffffff) - uVar4) + 1;
            do {
              uVar4 = *puVar3;
              FUN_100309f78(uVar4,0);
              if (uVar4 == 0) {
                return 0;
              }
              lVar7 = lVar7 + -1;
            } while (lVar7 != 0);
          }
          FUN_100309a8c(*puVar3,uVar5 & 0xffffffff,uVar6);
          return 1;
        }
        puVar3 = param_1 + 0x19;
      }
      else {
        puVar3 = (ulong *)(param_1[0x1a] + 0x18);
      }
      *puVar3 = (ulong)puVar2;
      param_1[0x1a] = (ulong)puVar2;
      *(uint *)(param_1 + 0x1b) = uVar1 + 1;
      FUN_10030a3c0(param_1);
      return uVar1 + *(byte *)((long)param_1 + 0xdc);
    }
    FUN_1002bae20(0xe,0,0x45,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/ex_data.c"
                  ,0x98);
    FUN_10030a3c0(param_1);
  }
  return -1;
}


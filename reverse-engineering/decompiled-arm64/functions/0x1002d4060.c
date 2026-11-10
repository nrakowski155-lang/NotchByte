// rea decompile_all
// name: FUN_1002d4060
// address: 0x1002d4060
// body: available
// range: 0x1002d4060-0x1002d41d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1002d4060(long *param_1,undefined1 *param_2,uint *param_3)

{
  uint uVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  
  *param_3 = 0;
  if ((int)param_1[0x12] == 0) {
    lVar5 = *param_1;
    if ((*(byte *)(lVar5 + 0x15) >> 2 & 1) != 0) {
      (**(code **)(lVar5 + 0x28))(param_1,param_2,0,0);
      if ((int)(uint)param_1 < 0) {
        return (long *)0x0;
      }
      *param_3 = (uint)param_1;
      return (long *)0x1;
    }
    if ((*(byte *)((long)param_1 + 0x21) >> 3 & 1) == 0) {
      uVar1 = *(uint *)(lVar5 + 4);
      if (uVar1 < 2) {
        return (long *)0x1;
      }
      if ((*(int *)((long)param_1 + 100) == 0) && (*(int *)((long)param_1 + 0x6c) != 0)) {
        if (0x20 < uVar1) {
          FUN_10032dab8();
                    /* WARNING: Could not recover jumptable at 0x0001002d41e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*param_1 + 0x28))();
          return param_1;
        }
        param_1 = param_1 + 0xe;
        uVar8 = uVar1 - 1;
        bVar2 = *(byte *)((long)param_1 + (ulong)uVar8);
        uVar7 = (uint)bVar2;
        if (bVar2 == 0 || uVar1 < bVar2) {
          uVar3 = 0x65;
          uVar4 = 0x1f8;
        }
        else {
          while ((uint)*(byte *)((long)param_1 + (ulong)uVar8) == (uint)bVar2) {
            uVar8 = uVar8 - 1;
            uVar7 = uVar7 - 1;
            if (uVar7 == 0) {
              uVar1 = uVar1 - bVar2;
              uVar6 = (ulong)uVar1;
              if (0 < (int)uVar1) {
                do {
                  *param_2 = (char)*param_1;
                  uVar6 = uVar6 - 1;
                  param_2 = param_2 + 1;
                  param_1 = (long *)((long)param_1 + 1);
                } while (uVar6 != 0);
              }
              *param_3 = uVar1;
              return (long *)0x1;
            }
          }
          uVar3 = 0x65;
          uVar4 = 0x1fe;
        }
      }
      else {
        uVar3 = 0x7b;
        uVar4 = 0x1ef;
      }
    }
    else {
      if (*(int *)((long)param_1 + 100) == 0) {
        return (long *)0x1;
      }
      uVar3 = 0x6a;
      uVar4 = 0x1e6;
    }
  }
  else {
    uVar3 = 0x42;
    uVar4 = 0x1d5;
  }
  FUN_1002bae20(0x1e,0,uVar3,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/cipher/cipher.c"
                ,uVar4);
  return (long *)0x0;
}


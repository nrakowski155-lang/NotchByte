// rea decompile_all
// name: FUN_1002d1da0
// address: 0x1002d1da0
// body: available
// range: 0x1002d1da0-0x1002d1edf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002d1da0(undefined8 *param_1,long *param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  undefined8 *puVar3;
  void *pvVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong *puVar11;
  
  if ((int)param_3 < 0) {
    FUN_1002bae20(3,0,0x6d,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/bn/shift.c"
                  ,0x49);
  }
  else {
    *(int *)(param_1 + 2) = (int)param_2[2];
    uVar2 = param_3 >> 6;
    puVar3 = param_1;
    FUN_1002c7ebc(param_1,(long)(int)(uVar2 + 1 + (int)param_2[1]));
    if ((int)puVar3 != 0) {
      lVar7 = *param_2;
      pvVar4 = (void *)*param_1;
      uVar5 = *(uint *)(param_2 + 1);
      uVar6 = (ulong)uVar5;
      *(undefined8 *)((long)pvVar4 + (long)(int)(uVar5 + uVar2) * 8) = 0;
      if ((param_3 & 0x3f) == 0) {
        if (0 < (int)uVar5) {
          do {
            uVar10 = uVar6 - 1;
            *(undefined8 *)((long)pvVar4 + uVar10 * 8 + (ulong)uVar2 * 8) =
                 *(undefined8 *)(lVar7 + uVar10 * 8);
            bVar1 = 1 < uVar6;
            uVar6 = uVar10;
          } while (bVar1);
        }
      }
      else if (0 < (int)uVar5) {
        uVar9 = *(ulong *)((long)pvVar4 + (uVar6 + uVar2) * 8);
        puVar8 = (ulong *)(lVar7 + uVar6 * 8);
        uVar10 = uVar6 + 1;
        puVar11 = (ulong *)((long)pvVar4 + uVar6 * 8 + (ulong)uVar2 * 8);
        do {
          puVar8 = puVar8 + -1;
          uVar6 = *puVar8;
          *puVar11 = uVar9 | uVar6 >> ((ulong)(0x40 - (param_3 & 0x3f)) & 0x3f);
          uVar9 = uVar6 << (param_3 & 0x3f);
          puVar11 = puVar11 + -1;
          *puVar11 = uVar9;
          uVar10 = uVar10 - 1;
        } while (1 < uVar10);
      }
      if (0x3f < param_3) {
        _bzero(pvVar4,(ulong)(uVar2 << 3));
        uVar5 = *(uint *)(param_2 + 1);
      }
      *(uint *)(param_1 + 1) = uVar2 + 1 + uVar5;
      FUN_1002c8554(param_1);
    }
  }
  return;
}


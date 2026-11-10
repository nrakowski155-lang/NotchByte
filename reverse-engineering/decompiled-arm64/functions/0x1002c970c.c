// rea decompile_all
// name: FUN_1002c970c
// address: 0x1002c970c
// body: available
// range: 0x1002c970c-0x1002c99c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1002c970c(long *param_1,long *param_2,long *param_3,long *param_4,undefined8 param_5,
                    long *param_6)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  ulong *puVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  ulong uVar13;
  long *plVar14;
  ulong uVar15;
  
  plVar1 = param_3;
  plVar7 = param_4;
  uVar6 = param_5;
  FUN_1002c83f4();
  if (((int)plVar1 == 0) && (plVar1 = param_4, FUN_1002c83f4(), (int)plVar1 == 0)) {
    plVar1 = param_4;
    FUN_1002c8c40();
    if ((int)plVar1 == 0) {
      FUN_1002c8ec8(param_6);
      if (((param_1 == (long *)0x0) || (param_1 == param_3)) ||
         (plVar1 = param_1, param_1 == param_4)) {
        plVar1 = param_6;
        FUN_1002c8f6c();
      }
      if (((param_2 == (long *)0x0) || (param_2 == param_3)) ||
         (plVar2 = param_2, param_2 == param_4)) {
        plVar2 = param_6;
        FUN_1002c8f6c();
      }
      plVar3 = param_6;
      FUN_1002c8f6c();
      plVar14 = (long *)0x0;
      if (((plVar1 != (long *)0x0) && (plVar2 != (long *)0x0)) && (plVar3 != (long *)0x0)) {
        plVar14 = plVar1;
        FUN_1002c7ebc(plVar1,(long)(int)param_3[1]);
        if ((((int)plVar14 != 0) &&
            (plVar14 = plVar2, FUN_1002c7ebc(plVar2,(long)(int)param_4[1]), (int)plVar14 != 0)) &&
           (plVar14 = plVar3, FUN_1002c7ebc(plVar3,(long)(int)param_4[1]), (int)plVar14 != 0)) {
          uVar9 = 0;
          if ((int)param_3[1] != 0) {
            _bzero((void *)*plVar1,(long)(int)param_3[1] << 3);
            uVar9 = (undefined4)param_3[1];
          }
          *(undefined4 *)(plVar1 + 1) = uVar9;
          *(undefined4 *)(plVar1 + 2) = 0;
          uVar9 = 0;
          if ((int)param_4[1] != 0) {
            _bzero((void *)*plVar2,(long)(int)param_4[1] << 3);
            uVar9 = (undefined4)param_4[1];
          }
          *(undefined4 *)(plVar2 + 1) = uVar9;
          *(undefined4 *)(plVar2 + 2) = 0;
          plVar14 = param_4;
          FUN_1002c808c();
          uVar11 = (uint)param_5;
          if ((uint)plVar14 < uVar11) {
            FUN_10032d068();
            plVar1 = plVar14;
            FUN_1002c77e8();
            if ((int)plVar1 == 0) {
              return plVar1;
            }
            FUN_1002c94f0(plVar14,plVar14,plVar7,uVar6);
            return plVar14;
          }
          uVar10 = *(uint *)(param_3 + 1);
          if (uVar11 == 0) {
            uVar11 = 0xffffffff;
          }
          else {
            uVar11 = uVar11 - 1 >> 6;
            if ((int)uVar10 <= (int)uVar11) {
              uVar11 = uVar10;
            }
            if (uVar11 != 0) {
              _memcpy((void *)*plVar2,
                      (void *)(*param_3 + (long)(int)uVar10 * 8 + (long)(int)uVar11 * -8),
                      -(ulong)(uVar11 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar11 << 3);
              uVar10 = *(uint *)(param_3 + 1);
            }
            uVar11 = ~uVar11;
          }
          uVar13 = (ulong)(uVar10 + uVar11);
          if (-1 < (int)(uVar10 + uVar11)) {
            do {
              uVar15 = 0x3f;
              do {
                lVar4 = *plVar2;
                FUN_1002c7750(lVar4,lVar4,lVar4,(long)(int)param_4[1]);
                puVar5 = (ulong *)*plVar2;
                *puVar5 = *puVar5 | *(ulong *)(*param_3 + uVar13 * 8) >> (uVar15 & 0x3f) & 1;
                FUN_1002c95e4(puVar5,lVar4,*param_4,*plVar3,(long)(int)param_4[1]);
                *(ulong *)(*plVar1 + uVar13 * 8) =
                     ((ulong)~(uint)puVar5 & 1) << (uVar15 & 0x3f) |
                     *(ulong *)(*plVar1 + uVar13 * 8);
                uVar15 = uVar15 - 1;
              } while (uVar15 != 0xffffffffffffffff);
              iVar12 = (int)uVar13;
              uVar13 = uVar13 - 1;
            } while (0 < iVar12);
          }
          if (((param_1 == (long *)0x0) || (FUN_1002c7e50(param_1,plVar1), param_1 != (long *)0x0))
             && ((param_2 == (long *)0x0 || (FUN_1002c7e50(param_2,plVar2), param_2 != (long *)0x0))
                )) {
            plVar14 = (long *)0x1;
            goto LAB_1002c99b4;
          }
        }
        plVar14 = (long *)0x0;
      }
LAB_1002c99b4:
      FUN_1002c9060(param_6);
      return plVar14;
    }
    uVar6 = 0x69;
    uVar8 = 0x1d1;
  }
  else {
    uVar6 = 0x6d;
    uVar8 = 0x1cd;
  }
  FUN_1002bae20(3,0,uVar6,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/bn/div.c"
                ,uVar8);
  return (long *)0x0;
}


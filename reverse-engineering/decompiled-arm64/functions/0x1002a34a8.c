// rea decompile_all
// name: FUN_1002a34a8
// address: 0x1002a34a8
// body: available
// range: 0x1002a34a8-0x1002a3657 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_1002a34a8(undefined8 *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  size_t sVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  int iVar13;
  undefined8 *puVar14;
  size_t *psVar15;
  undefined8 *local_60;
  undefined8 *local_58;
  
  puVar4 = param_1;
  FUN_1002a2778();
  if ((int)puVar4 == 0) {
LAB_1002a3540:
    iVar13 = 0;
  }
  else {
    puVar4 = param_1;
    FUN_1002a2980();
    puVar5 = param_1;
    FUN_1002a29bc();
    if (puVar5 != (undefined8 *)0x0) {
      puVar10 = (undefined8 *)0x0;
      local_60 = puVar4;
      local_58 = puVar5;
      do {
        iVar13 = (int)&local_60;
        FUN_1002a3cbc(&local_60,0,0,0);
        if (iVar13 == 0) {
          FUN_1002bae20(0xe,0,0x42,
                        "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/bytestring/cbb.c"
                        ,0x2a4);
          goto LAB_1002a3540;
        }
        puVar10 = (undefined8 *)((long)puVar10 + 1);
      } while (local_58 != (undefined8 *)0x0);
      if ((undefined8 *)0x1 < puVar10) {
        puVar4 = param_1;
        FUN_1002a29bc();
        puVar5 = param_1;
        FUN_1002a2980();
        FUN_1002fcbd4();
        puVar6 = puVar10;
        FUN_1002fc4c4(puVar10,0x10);
        iVar13 = 0;
        if ((puVar5 != (undefined8 *)0x0) &&
           (puVar7 = puVar6, puVar14 = puVar10, puVar8 = puVar5, puVar2 = puVar4,
           puVar6 != (undefined8 *)0x0)) {
          do {
            local_58 = puVar2;
            local_60 = puVar8;
            iVar13 = (int)&local_60;
            FUN_1002a3cbc(&local_60,puVar7,0,0);
            if (iVar13 == 0) {
              iVar13 = 0;
              goto LAB_1002a3640;
            }
            puVar14 = (undefined8 *)((long)puVar14 - 1);
            puVar7 = puVar7 + 2;
            puVar8 = local_60;
            puVar2 = local_58;
          } while (puVar14 != (undefined8 *)0x0);
          puVar8 = puVar10;
          _qsort(puVar6,(size_t)puVar10,0x10,(int *)FUN_1002a3658);
          FUN_1002a2980();
          puVar14 = (undefined8 *)0x0;
          psVar15 = puVar6 + 1;
          puVar7 = param_1;
          do {
            if (*psVar15 == 0) {
              sVar9 = 0;
            }
            else {
              puVar8 = (undefined8 *)psVar15[-1];
              puVar7 = _memcpy((void *)((long)param_1 + (long)puVar14),puVar8,*psVar15);
              sVar9 = *psVar15;
            }
            puVar14 = (undefined8 *)(sVar9 + (long)puVar14);
            psVar15 = psVar15 + 2;
            puVar10 = (undefined8 *)((long)puVar10 - 1);
          } while (puVar10 != (undefined8 *)0x0);
          if (puVar14 != puVar4) {
            FUN_10032c190();
            uVar11 = puVar7[1];
            uVar12 = puVar8[1];
            sVar9 = uVar11;
            if (uVar12 <= uVar11) {
              sVar9 = uVar12;
            }
            if (sVar9 == 0) {
              iVar13 = 1;
              if (uVar12 > uVar11) {
                iVar13 = -1;
              }
              iVar3 = 0;
              if (uVar11 != uVar12) {
                iVar3 = iVar13;
              }
            }
            else {
              iVar3 = _memcmp((void *)*puVar7,(void *)*puVar8,sVar9);
              iVar13 = 1;
              if (uVar11 < uVar12) {
                iVar13 = -1;
              }
              iVar1 = 0;
              if (uVar11 != uVar12) {
                iVar1 = iVar13;
              }
              if (iVar3 == 0) {
                iVar3 = iVar1;
              }
            }
            return iVar3;
          }
          iVar13 = 1;
        }
LAB_1002a3640:
        FUN_1002fc508(puVar5);
        FUN_1002fc508(puVar6);
        return iVar13;
      }
    }
    iVar13 = 1;
  }
  return iVar13;
}


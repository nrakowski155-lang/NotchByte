// rea decompile_all
// name: FUN_1002a16c4
// address: 0x1002a16c4
// body: available
// range: 0x1002a16c4-0x1002a17d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_1002a16c4(byte *param_1,long param_2,uint param_3)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  char *pcVar12;
  byte *pbVar13;
  ulong uStack_100;
  byte *pbStack_f8;
  undefined1 auStack_f0 [48];
  byte local_51;
  
  if (0x1fffffff < (int)param_3) {
    FUN_1002bae20(3,0,0x66,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/bn_extra/convert.c"
                  ,0x74);
    return (byte *)0x0;
  }
  pbVar3 = param_1;
  FUN_1002c8440(param_1,(long)(int)(param_3 << 2));
  if ((int)pbVar3 == 0) {
    return pbVar3;
  }
  if ((int)param_3 < 1) {
    lVar11 = 0;
  }
  else {
    lVar9 = 0;
    do {
      uVar10 = 0;
      uVar8 = param_3;
      if (0xf < param_3) {
        uVar8 = 0x10;
      }
      lVar11 = (ulong)uVar8 + 1;
      pcVar12 = (char *)((param_2 - (ulong)uVar8) + (ulong)param_3);
      do {
        local_51 = 0;
        pbVar3 = &local_51;
        FUN_1002fc76c(pbVar3,(long)*pcVar12);
        if ((int)pbVar3 == 0) {
          FUN_10032bec0();
          goto LAB_1002a17d4;
        }
        uVar10 = (ulong)local_51 | uVar10 << 4;
        lVar11 = lVar11 + -1;
        pcVar12 = pcVar12 + 1;
      } while (1 < lVar11);
      lVar11 = lVar9 + 1;
      *(ulong *)(*(long *)param_1 + lVar9 * 8) = uVar10;
      bVar2 = 0xf < param_3;
      uVar8 = param_3 - 0x10;
      param_3 = 0;
      if (bVar2) {
        param_3 = uVar8;
      }
      lVar9 = lVar11;
    } while (bVar2 && uVar8 != 0);
  }
  if ((int)lVar11 <= *(int *)(param_1 + 0xc)) {
    *(int *)(param_1 + 8) = (int)lVar11;
    return (byte *)0x1;
  }
LAB_1002a17d4:
  FUN_10032be98();
  puVar4 = auStack_f0;
  FUN_1002a2620(puVar4,0x10);
  if ((int)puVar4 != 0) {
    puVar4 = auStack_f0;
    FUN_1002a2b14(puVar4,0);
    if ((int)puVar4 != 0) {
      pbVar7 = pbVar3;
      FUN_1002c8c40();
      if ((int)pbVar7 == 0) {
        pbVar7 = pbVar3;
        FUN_1002c7e04();
        if (pbVar7 == (byte *)0x0) goto LAB_1002a18c8;
        while (pbVar5 = pbVar7, FUN_1002c8c40(), (int)pbVar5 == 0) {
          pbVar5 = pbVar7;
          FUN_1002ca1dc(pbVar7,10000000000000000000);
          if (pbVar5 == (byte *)0xffffffffffffffff) goto LAB_1002a18c8;
          pbVar6 = pbVar7;
          FUN_1002c8c40();
          if (((int)pbVar6 == 0) || (pbVar5 != (byte *)0x0)) {
            uVar8 = 0;
            do {
              pbVar13 = (byte *)((ulong)pbVar5 / 10);
              puVar4 = auStack_f0;
              FUN_1002a2b14(puVar4,(int)pbVar5 + (int)pbVar13 * -10 & 0xffU | 0x30);
              if ((int)puVar4 == 0) goto LAB_1002a18c8;
              bVar2 = (byte *)0x9 < pbVar5;
            } while ((uVar8 < 0x12) &&
                    (uVar8 = uVar8 + 1, pbVar5 = pbVar13, (int)pbVar6 == 0 || bVar2));
          }
          else {
            pbVar13 = (byte *)0x0;
          }
          if (pbVar13 != (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_10032bee8();
          }
        }
      }
      else {
        puVar4 = auStack_f0;
        FUN_1002a2b14(puVar4,0x30);
        pbVar7 = (byte *)0x0;
        if ((int)puVar4 == 0) goto LAB_1002a18c8;
      }
      FUN_1002c83f4();
      if ((int)pbVar3 != 0) {
        puVar4 = auStack_f0;
        FUN_1002a2b14(puVar4,0x2d);
        if ((int)puVar4 == 0) goto LAB_1002a18c8;
      }
      puVar4 = auStack_f0;
      FUN_1002a26d8(puVar4,&pbStack_f8,&uStack_100);
      if ((int)puVar4 != 0) {
        if (1 < uStack_100) {
          uVar10 = 0;
          lVar11 = -1;
          do {
            bVar1 = pbStack_f8[uVar10];
            pbStack_f8[uVar10] = pbStack_f8[lVar11 + uStack_100];
            pbStack_f8[lVar11 + uStack_100] = bVar1;
            uVar10 = uVar10 + 1;
            lVar11 = lVar11 + -1;
          } while (uVar10 < uStack_100 >> 1);
        }
        FUN_1002c7db4(pbVar7);
        return pbStack_f8;
      }
      goto LAB_1002a18c8;
    }
  }
  pbVar7 = (byte *)0x0;
LAB_1002a18c8:
  FUN_1002c7db4(pbVar7);
  FUN_1002a26b0(auStack_f0);
  return (byte *)0x0;
}


// rea decompile_all
// name: FUN_10029ef40
// address: 0x10029ef40
// body: available
// range: 0x10029ef40-0x10029f317 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10029ef40(ulong param_1,long *param_2,ulong *param_3,short *param_4)

{
  bool bVar1;
  short *psVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  byte *pbVar11;
  undefined4 uVar12;
  size_t sVar13;
  undefined2 *puVar14;
  ulong uVar15;
  short *psVar16;
  ulong uVar17;
  undefined2 local_66;
  byte abStack_64 [4];
  
  uVar15 = param_1;
  FUN_10029e8b0(param_1,&local_66,2);
  iVar4 = (int)uVar15;
  iVar5 = iVar4;
  if (0 < iVar4) {
    puVar14 = &local_66;
    uVar17 = 2;
    do {
      uVar17 = uVar17 - (uVar15 & 0xffffffff);
      if (uVar17 == 0) {
        if ((((byte)local_66 ^ 0xff) & 0x1f) == 0) {
          uVar9 = 0x6d;
          uVar10 = 0x228;
          goto LAB_10029f2b0;
        }
        uVar15 = (ulong)local_66._1_1_;
        if (-1 < local_66) {
          sVar13 = 2;
          goto LAB_10029f04c;
        }
        uVar17 = uVar15 & 0x7f;
        iVar5 = (int)uVar17;
        if ((((byte)local_66 >> 5 & 1) == 0) || (iVar5 != 0)) {
          if ((iVar5 - 5U & 0xff) < 0xfc) {
            uVar9 = 0x6d;
            uVar10 = 0x23f;
            goto LAB_10029f2b0;
          }
          pbVar11 = abStack_64;
          uVar15 = uVar17;
          goto LAB_10029f1fc;
        }
        psVar6 = param_4;
        if ((short *)0x1001 < param_4) {
          psVar6 = (short *)0x1002;
        }
        if (param_4 < (short *)0x2) goto LAB_10029f188;
        psVar16 = psVar6;
        FUN_1002fc430();
        *param_2 = (long)psVar16;
        if (psVar16 == (short *)0x0) goto LAB_10029f188;
        *psVar16 = local_66;
        if (param_4 == (short *)0x2) goto LAB_10029f180;
        psVar16 = (short *)0x2;
        goto LAB_10029f110;
      }
      puVar14 = (undefined2 *)((long)puVar14 + (uVar15 & 0xffffffff));
      uVar12 = (undefined4)uVar17;
      if (uVar17 >> 0x1f != 0) {
        uVar12 = 0x7fffffff;
      }
      uVar15 = param_1;
      FUN_10029e8b0(param_1,puVar14,uVar12);
      iVar5 = (int)uVar15;
    } while (0 < iVar5);
  }
  if ((iVar4 < 1) && (iVar5 == 0)) {
    uVar9 = 0x7b;
    uVar10 = 0x21c;
  }
  else {
    uVar9 = 0xa2;
    uVar10 = 0x21e;
  }
  goto LAB_10029f2b0;
  while( true ) {
    pbVar11 = pbVar11 + (uVar8 & 0xffffffff);
    uVar15 = uVar15 - (uVar8 & 0xffffffff);
    if (uVar15 == 0) break;
LAB_10029f1fc:
    uVar12 = (undefined4)uVar15;
    if (uVar15 >> 0x1f != 0) {
      uVar12 = 0x7fffffff;
    }
    uVar8 = param_1;
    FUN_10029e8b0(param_1,pbVar11,uVar12);
    if ((int)uVar8 < 1) {
      uVar9 = 0xa2;
      uVar10 = 0x244;
      goto LAB_10029f2b0;
    }
  }
  if (iVar5 != 0) {
    uVar15 = 0;
    sVar13 = uVar17 + 2;
    pbVar11 = abStack_64;
    do {
      uVar3 = (uint)*pbVar11 | (int)uVar15 << 8;
      uVar15 = (ulong)uVar3;
      uVar17 = uVar17 - 1;
      pbVar11 = pbVar11 + 1;
    } while (uVar17 != 0);
    if (0x7f < uVar3) {
      if (uVar3 >> (ulong)((local_66._1_1_ & 0x1f) * 8 - 8 & 0x1f) == 0) {
        uVar9 = 0x6d;
        uVar10 = 599;
      }
      else {
LAB_10029f04c:
        if ((uVar15 >> 0x1f == 0) && (psVar6 = (short *)(sVar13 + uVar15), psVar6 <= param_4)) {
          *param_3 = (ulong)psVar6;
          FUN_1002fc430();
          *param_2 = (long)psVar6;
          if (psVar6 == (short *)0x0) {
            return;
          }
          _memcpy(psVar6,&local_66,sVar13);
          if (uVar15 == 0) {
            return;
          }
          lVar7 = *param_2 + sVar13;
          while( true ) {
            uVar12 = (undefined4)uVar15;
            if (uVar15 >> 0x1f != 0) {
              uVar12 = 0x7fffffff;
            }
            uVar17 = param_1;
            FUN_10029e8b0(param_1,lVar7,uVar12);
            if ((int)uVar17 < 1) break;
            lVar7 = lVar7 + (uVar17 & 0xffffffff);
            uVar15 = uVar15 - (uVar17 & 0xffffffff);
            if (uVar15 == 0) {
              return;
            }
          }
          FUN_1002bae20(0xc,0,0xa2,
                        "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/bio/bio.c"
                        ,0x26d);
          FUN_1002fc508(*param_2);
          return;
        }
        uVar9 = 0xb1;
        uVar10 = 0x261;
      }
      goto LAB_10029f2b0;
    }
  }
  uVar9 = 0x6d;
  uVar10 = 0x251;
  goto LAB_10029f2b0;
  while( true ) {
    if (iVar5 == 0) {
      *param_3 = (ulong)psVar16;
      return;
    }
    psVar16 = (short *)((long)psVar16 + (long)iVar5);
    if ((psVar6 < param_4) && ((ulong)((long)psVar6 - (long)psVar16) < 0x800)) {
      psVar2 = psVar6 + 0x800;
      if (param_4 <= psVar6 + 0x800) {
        psVar2 = param_4;
      }
      bVar1 = psVar6 < (short *)0xfffffffffffff000;
      psVar6 = param_4;
      if (bVar1) {
        psVar6 = psVar2;
      }
      lVar7 = *param_2;
      FUN_1002fc56c(lVar7,psVar6);
      if (lVar7 == 0) break;
      *param_2 = lVar7;
    }
    if (psVar16 == psVar6) break;
LAB_10029f110:
    uVar15 = (long)psVar6 - (long)psVar16;
    if (0x7ffffffe < uVar15) {
      uVar15 = 0x7fffffff;
    }
    uVar17 = param_1;
    FUN_10029e8b0(param_1,*param_2 + (long)psVar16,uVar15);
    iVar5 = (int)uVar17;
    if (iVar5 == -1) break;
  }
LAB_10029f180:
  FUN_1002fc508(*param_2);
LAB_10029f188:
  uVar9 = 0xa2;
  uVar10 = 0x238;
LAB_10029f2b0:
  FUN_1002bae20(0xc,0,uVar9,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/bio/bio.c"
                ,uVar10);
  return;
}


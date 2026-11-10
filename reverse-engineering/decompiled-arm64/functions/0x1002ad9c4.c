// rea decompile_all
// name: FUN_1002ad9c4
// address: 0x1002ad9c4
// body: available
// range: 0x1002ad9c4-0x1002adb63 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002ad9c4(undefined8 *param_1,byte *param_2)

{
  ushort uVar1;
  undefined8 *puVar2;
  size_t sVar3;
  undefined8 *puVar4;
  int iVar5;
  ulong uVar6;
  byte bVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte bVar10;
  ulong uVar11;
  ulong uVar12;
  
  puVar2 = param_1;
  FUN_1002a1eac();
  if (puVar2 == (undefined8 *)0x0) {
    return;
  }
  sVar3 = _strlen((char *)param_2);
  puVar4 = puVar2;
  FUN_1002a1f9c(puVar2,(long)((int)sVar3 + 1));
  if (puVar4 != (undefined8 *)0x0) {
    uVar6 = 0;
    do {
      while( true ) {
        bVar7 = *param_2;
        uVar1 = *(ushort *)(&DAT_100630848 + (ulong)bVar7 * 2);
        iVar5 = (int)uVar6;
        if ((uVar1 >> 6 & 1) == 0) break;
        pbVar8 = param_2 + 1;
        bVar10 = *pbVar8;
        uVar11 = (ulong)bVar10;
        uVar1 = *(ushort *)(&DAT_100630848 + uVar11 * 2);
        if (bVar10 != bVar7 && (uVar1 & 8) == 0) {
          uVar12 = (long)iVar5;
          do {
            bVar10 = (byte)uVar11;
            pbVar9 = pbVar8;
            if ((uVar1 >> 5 & 1) != 0) {
              pbVar8 = param_2 + 2;
              bVar10 = *pbVar8;
              pbVar9 = pbVar8;
              if (bVar10 == 0) {
                bVar10 = 0;
                uVar6 = uVar12;
                break;
              }
            }
            uVar6 = uVar12 + 1;
            *(byte *)(puVar2[1] + uVar12) = bVar10;
            pbVar8 = pbVar9 + 1;
            bVar10 = *pbVar8;
            uVar11 = (ulong)bVar10;
            uVar1 = *(ushort *)(&DAT_100630848 + uVar11 * 2);
            uVar12 = uVar6;
            param_2 = pbVar9;
          } while (bVar10 != bVar7 && (uVar1 & 8) == 0);
        }
        param_2 = pbVar8;
        if (bVar10 == bVar7) {
          param_2 = pbVar8 + 1;
        }
      }
      if ((uVar1 >> 5 & 1) == 0) {
        if ((uVar1 >> 3 & 1) != 0) {
LAB_1002adb04:
          *(undefined1 *)(puVar2[1] + (long)iVar5) = 0;
          FUN_1002fc508(*param_1);
          *param_1 = puVar2[1];
          FUN_1002fc508(puVar2);
          return;
        }
        if (bVar7 == 0x24) goto LAB_1002adb2c;
        param_2 = param_2 + 1;
      }
      else {
        bVar10 = param_2[1];
        if (bVar10 < 0x6e) {
          if (bVar10 == 0x62) {
            bVar7 = 8;
          }
          else {
            if (bVar10 == 0) goto LAB_1002adb04;
LAB_1002adae8:
            bVar7 = 9;
            if (bVar10 != 0x74) {
              bVar7 = bVar10;
            }
          }
        }
        else if (bVar10 == 0x72) {
          bVar7 = 0xd;
        }
        else {
          if (bVar10 != 0x6e) goto LAB_1002adae8;
          bVar7 = 10;
        }
        param_2 = param_2 + 2;
      }
      *(byte *)(puVar2[1] + (long)iVar5) = bVar7;
      uVar6 = (ulong)(iVar5 + 1);
    } while( true );
  }
LAB_1002adb48:
  FUN_1002a1eb4(puVar2);
  return;
LAB_1002adb2c:
  FUN_1002bae20(0xd,0,0x6b,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/conf/conf.c"
                ,0xed);
  goto LAB_1002adb48;
}


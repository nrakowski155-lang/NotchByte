// rea decompile_all
// name: FUN_1002ecde8
// address: 0x1002ecde8
// body: available
// range: 0x1002ecde8-0x1002ed0a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002ed0a0 to 0x10032eb38 FUN_10032eb38 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1002ecde8(ulong param_1,byte *param_2,undefined8 param_3,byte *param_4,byte *param_5,
             uint param_6)

{
  uint uVar1;
  int iVar2;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  undefined1 auStack_80 [32];
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = (int)auStack_80;
  iVar3 = (int)auStack_80;
  iVar4 = (int)auStack_80;
  iVar5 = (int)auStack_80;
  iVar6 = (int)auStack_80;
  pbVar12 = param_4;
  if (param_5 != (byte *)0x0) {
    pbVar12 = param_5;
  }
  pbVar8 = param_4;
  FUN_1002d7ff4();
  iVar7 = (int)*(undefined8 *)(param_1 + 8);
  FUN_1002c8c40();
  if (iVar7 == 0) {
    iVar7 = (int)*(undefined8 *)(param_1 + 8);
    FUN_1002c808c();
    uVar1 = iVar7 - 1U & 7;
    FUN_1002edd94();
    pbVar17 = (byte *)(param_1 & 0xffffffff);
    pbVar13 = param_2;
    if (uVar1 == 0) {
      if ((int)param_1 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_10032eb38();
      }
      pbVar13 = param_2 + 1;
      *param_2 = 0;
      pbVar17 = pbVar17 + -1;
    }
    if (pbVar17 < pbVar8 + 2) {
      uVar10 = 0x72;
      uVar11 = 0x156;
    }
    else {
      pbVar15 = pbVar8;
      if (param_6 != 0xffffffff) {
        if (param_6 == 0xfffffffe) {
          pbVar15 = pbVar17 + (-2 - (long)pbVar8);
        }
        else {
          if ((int)param_6 < 0) {
            uVar10 = 0x8a;
            uVar11 = 0x164;
            goto LAB_1002ed068;
          }
          pbVar15 = (byte *)(ulong)param_6;
        }
      }
      if (pbVar15 <= pbVar17 + (-2 - (long)pbVar8)) {
        if (pbVar15 == (byte *)0x0) {
          pbVar14 = (byte *)0x0;
LAB_1002ecf2c:
          FUN_1002d8004(auStack_80);
          FUN_1002d82cc(auStack_80,param_4,0);
          if ((iVar2 == 0) ||
             (((FUN_1002d835c(auStack_80,&DAT_1006659d4,8), iVar3 == 0 ||
               (FUN_1002d835c(auStack_80,param_3,pbVar8), iVar4 == 0)) ||
              (FUN_1002d835c(auStack_80,pbVar14,pbVar15), iVar5 == 0)))) {
            FUN_1002d8038(auStack_80);
          }
          else {
            pbVar16 = pbVar17 + (-1 - (long)pbVar8);
            FUN_1002d837c(auStack_80,pbVar13 + (long)pbVar16,0);
            FUN_1002d8038(auStack_80);
            if ((iVar6 != 0) &&
               (pbVar9 = pbVar13,
               FUN_1002ec948(pbVar13,pbVar16,pbVar13 + (long)pbVar16,pbVar8,pbVar12),
               (int)pbVar9 != 0)) {
              pbVar8 = pbVar8 + (long)pbVar15;
              pbVar13[(long)(pbVar17 + (-2 - (long)pbVar8))] =
                   pbVar13[(long)(pbVar17 + (-2 - (long)pbVar8))] ^ 1;
              if (pbVar15 != (byte *)0x0) {
                pbVar12 = pbVar13 + (long)(pbVar17 + ~(ulong)pbVar8);
                pbVar8 = pbVar14;
                do {
                  *pbVar12 = *pbVar12 ^ *pbVar8;
                  pbVar15 = pbVar15 + -1;
                  pbVar12 = pbVar12 + 1;
                  pbVar8 = pbVar8 + 1;
                } while (pbVar15 != (byte *)0x0);
              }
              if (uVar1 != 0) {
                *pbVar13 = *pbVar13 & (byte)(0xff >> (ulong)(8 - uVar1 & 0x1f));
              }
              (pbVar17 + (long)pbVar13)[-1] = 0xbc;
              uVar10 = 1;
              goto LAB_1002ed074;
            }
          }
        }
        else {
          pbVar14 = pbVar15;
          FUN_1002fc430();
          if ((pbVar14 != (byte *)0x0) &&
             (pbVar16 = pbVar14, FUN_1002ec448(pbVar14,pbVar15), (int)pbVar16 != 0))
          goto LAB_1002ecf2c;
        }
        uVar10 = 0;
        goto LAB_1002ed074;
      }
      uVar10 = 0x72;
      uVar11 = 0x16b;
    }
  }
  else {
    uVar10 = 0x78;
    uVar11 = 0x149;
  }
LAB_1002ed068:
  FUN_1002bae20(4,0,uVar10,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/rsa/padding.c"
                ,uVar11);
  uVar10 = 0;
  pbVar14 = (byte *)0x0;
LAB_1002ed074:
  FUN_1002fc508(pbVar14);
  return uVar10;
}


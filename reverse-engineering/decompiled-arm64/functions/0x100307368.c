// rea decompile_all
// name: FUN_100307368
// address: 0x100307368
// body: available
// range: 0x100307368-0x100307617 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100307614 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100307368(byte *param_1,ulong *param_2,ulong param_3,byte *param_4,ulong param_5,
                  undefined8 param_6,undefined8 param_7,byte *param_8,byte *param_9)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  byte *pbVar15;
  byte *pbVar16;
  undefined1 auStack_f0 [64];
  byte local_b0 [64];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (param_8 == (byte *)0x0) {
    param_8 = param_1;
    FUN_1002d85b4();
  }
  pbVar6 = param_8;
  if (param_9 != (byte *)0x0) {
    pbVar6 = param_9;
  }
  pbVar3 = param_8;
  FUN_1002d7ff4();
  if (param_5 < (long)pbVar3 * 2 + 2U) {
    pbVar15 = (byte *)0x0;
LAB_1003073ec:
    uVar7 = 0x85;
    uVar8 = 0xfd;
LAB_100307404:
    FUN_1002bae20(4,0,uVar7,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/rsa_extra/rsa_crypt.c"
                  ,uVar8);
  }
  else {
    pbVar1 = (byte *)(~(ulong)pbVar3 + param_5);
    pbVar15 = pbVar1;
    FUN_1002fc430();
    if (pbVar15 != (byte *)0x0) {
      pbVar2 = param_4 + 1 + (long)pbVar3;
      pbVar4 = local_b0;
      FUN_1002ec948(pbVar4,pbVar3,pbVar2,pbVar1,pbVar6);
      if ((int)pbVar4 != 0) {
        if (pbVar3 != (byte *)0x0) {
          pbVar5 = local_b0;
          pbVar4 = pbVar3;
          pbVar16 = param_4 + 1;
          do {
            *pbVar5 = *pbVar5 ^ *pbVar16;
            pbVar4 = pbVar4 + -1;
            pbVar5 = pbVar5 + 1;
            pbVar16 = pbVar16 + 1;
          } while (pbVar4 != (byte *)0x0);
        }
        pbVar5 = pbVar15;
        FUN_1002ec948(pbVar15,pbVar1,local_b0,pbVar3,pbVar6);
        pbVar6 = pbVar1;
        pbVar4 = pbVar15;
        if ((int)pbVar5 != 0) {
          for (; pbVar6 != (byte *)0x0; pbVar6 = pbVar6 + -1) {
            *pbVar4 = *pbVar4 ^ *pbVar2;
            pbVar2 = pbVar2 + 1;
            pbVar4 = pbVar4 + 1;
          }
          FUN_1002d8404(param_6,param_7,auStack_f0,0,param_8,0);
          if ((int)param_6 != 0) {
            pbVar6 = pbVar15;
            FUN_1002fc604(pbVar15,auStack_f0,pbVar3);
            uVar9 = 0;
            uVar10 = (long)(-(long)(int)pbVar6 | (long)(int)pbVar6 | -(ulong)*param_4) >> 0x3f;
            uVar11 = 0xffffffffffffffff;
            if (pbVar3 < pbVar1) {
              uVar9 = 0;
              lVar12 = ((long)pbVar3 << 1 ^ 0xffffffffffffffffU) + param_5;
              do {
                uVar14 = (long)(((ulong)pbVar15[(long)pbVar3] ^ 1) - 1) >> 0x3f;
                uVar13 = uVar11 & uVar14;
                uVar9 = uVar13 & (ulong)pbVar3 | uVar9 & (uVar13 ^ 0xffffffffffffffff);
                uVar11 = uVar11 & (uVar14 ^ 0xffffffffffffffff);
                uVar13 = 0;
                if (pbVar15[(long)pbVar3] != 0) {
                  uVar13 = uVar11;
                }
                uVar10 = uVar13 | uVar10;
                pbVar3 = pbVar3 + 1;
                lVar12 = lVar12 + -1;
              } while (lVar12 != 0);
            }
            if (uVar11 != 0 || uVar10 != 0) goto LAB_1003073ec;
            pbVar6 = (byte *)(uVar9 + 1);
            uVar9 = (long)pbVar1 - (long)pbVar6;
            if (uVar9 <= param_3) {
              if (pbVar1 != pbVar6) {
                _memcpy(param_1,pbVar15 + (long)pbVar6,uVar9);
              }
              *param_2 = uVar9;
              FUN_1002fc508(pbVar15);
              uVar7 = 1;
              goto LAB_100307574;
            }
            uVar7 = 0x71;
            uVar8 = 0xf1;
            goto LAB_100307404;
          }
        }
      }
    }
  }
  FUN_1002fc508(pbVar15);
  uVar7 = 0;
LAB_100307574:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar7);
  }
  return;
}


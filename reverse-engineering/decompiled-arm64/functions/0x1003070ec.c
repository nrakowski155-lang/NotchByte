// rea decompile_all
// name: FUN_1003070ec
// address: 0x1003070ec
// body: available
// range: 0x1003070ec-0x100307367 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100307364 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1003070ec(undefined1 *param_1,undefined1 *param_2,void *param_3,undefined1 *param_4,
             undefined8 param_5,undefined8 param_6,undefined1 *param_7,undefined1 *param_8)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined1 *puVar12;
  byte *pbVar13;
  byte abStack_a8 [64];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (param_7 == (undefined1 *)0x0) {
    param_7 = param_1;
    FUN_1002d85b4();
  }
  puVar1 = param_7;
  if (param_8 != (undefined1 *)0x0) {
    puVar1 = param_8;
  }
  puVar2 = param_7;
  FUN_1002d7ff4();
  puVar6 = (undefined1 *)((long)puVar2 * 2);
  if (param_2 < puVar6 + 2) {
    uVar4 = 0x7e;
    uVar5 = 100;
  }
  else {
    puVar12 = param_2 + -1;
    if (puVar12 + ~(ulong)puVar6 < param_4) {
      uVar4 = 0x72;
      uVar5 = 0x6a;
    }
    else {
      if (puVar6 < puVar12) {
        pbVar10 = param_1 + 1;
        *param_1 = 0;
        pbVar7 = param_1 + (long)puVar2 + 1;
        FUN_1002d8404(param_5,param_6,pbVar7,0,param_7,0);
        if ((int)param_5 == 0) {
LAB_100307350:
          pbVar11 = (byte *)0x0;
LAB_100307354:
          uVar4 = 0;
        }
        else {
          if (puVar12 + (~(ulong)puVar6 - (long)param_4) != (undefined1 *)0x0) {
            _bzero(pbVar7 + (long)puVar2,(size_t)(puVar12 + (~(ulong)puVar6 - (long)param_4)));
          }
          pbVar7[(long)(puVar12 + (~(ulong)puVar2 - (long)param_4))] = 1;
          if (param_4 != (undefined1 *)0x0) {
            _memcpy(param_1 + (long)puVar2 + (long)param_2 + (-(long)puVar2 - (long)param_4),param_3
                    ,(size_t)param_4);
          }
          pbVar11 = pbVar10;
          FUN_1002ec448(pbVar10,puVar2);
          if ((int)pbVar11 == 0) goto LAB_100307350;
          pbVar13 = puVar12 + -(long)puVar2;
          pbVar11 = pbVar13;
          FUN_1002fc430();
          if ((pbVar11 == (byte *)0x0) ||
             (pbVar3 = pbVar11, FUN_1002ec948(pbVar11,pbVar13,pbVar10,puVar2,puVar1),
             (int)pbVar3 == 0)) goto LAB_100307354;
          if (puVar12 != puVar2) {
            pbVar3 = pbVar13;
            pbVar8 = pbVar11;
            pbVar9 = pbVar7;
            if (pbVar13 < (byte *)0x2) {
              pbVar3 = (byte *)0x1;
            }
            do {
              *pbVar9 = *pbVar9 ^ *pbVar8;
              pbVar3 = pbVar3 + -1;
              pbVar8 = pbVar8 + 1;
              pbVar9 = pbVar9 + 1;
            } while (pbVar3 != (byte *)0x0);
          }
          pbVar3 = abStack_a8;
          FUN_1002ec948(pbVar3,puVar2,pbVar7,pbVar13,puVar1);
          if ((int)pbVar3 == 0) goto LAB_100307354;
          if (puVar2 != (undefined1 *)0x0) {
            pbVar7 = abStack_a8;
            do {
              *pbVar10 = *pbVar10 ^ *pbVar7;
              puVar2 = puVar2 + -1;
              pbVar7 = pbVar7 + 1;
              pbVar10 = pbVar10 + 1;
            } while (puVar2 != (undefined1 *)0x0);
          }
          uVar4 = 1;
        }
        FUN_1002fc508(pbVar11);
        goto LAB_100307314;
      }
      uVar4 = 0x7e;
      uVar5 = 0x6f;
    }
  }
  FUN_1002bae20(4,0,uVar4,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/rsa_extra/rsa_crypt.c"
                ,uVar5);
  uVar4 = 0;
LAB_100307314:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar4;
}


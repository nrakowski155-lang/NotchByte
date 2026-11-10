// rea decompile_all
// name: FUN_1002eca88
// address: 0x1002eca88
// body: available
// range: 0x1002eca88-0x1002ecde7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002ecde4 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1002eca88(ulong param_1,undefined8 param_2,ulong param_3,ulong param_4,byte *param_5,
             ulong param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  ulong uVar5;
  bool bVar6;
  int iVar7;
  ulong uVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulong uVar13;
  byte *pbVar14;
  byte *pbVar15;
  ulong uVar16;
  undefined1 auStack_c8 [32];
  undefined1 auStack_a8 [64];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar5 = param_3;
  if (param_4 != 0) {
    uVar5 = param_4;
  }
  FUN_1002d8004(auStack_c8);
  uVar8 = param_3;
  FUN_1002d7ff4();
  iVar7 = (int)param_6;
  uVar16 = param_6;
  if (((iVar7 == -2) || (uVar16 = uVar8, iVar7 == -1)) || (uVar16 = param_6, -3 < iVar7)) {
    iVar7 = (int)*(undefined8 *)(param_1 + 8);
    FUN_1002c808c();
    uVar4 = iVar7 - 1U & 7;
    FUN_1002edd94();
    if (*param_5 >> (ulong)uVar4 != 0) {
      uVar11 = 0x7a;
      uVar12 = 0xf0;
      goto LAB_1002ecbb0;
    }
    bVar6 = uVar4 == 0;
    if (bVar6) {
      param_5 = param_5 + 1;
    }
    uVar13 = (param_1 & 0xffffffff) - (ulong)bVar6;
    if ((uVar13 < uVar8 + 2) || ((-1 < (int)uVar16 && (uVar13 < uVar8 + 2 + (uVar16 & 0xffffffff))))
       ) {
      uVar11 = 0x71;
      uVar12 = 0xfa;
      goto LAB_1002ecbb0;
    }
    if (param_5[uVar13 - 1] != 0xbc) {
      uVar11 = 0x7f;
      uVar12 = 0xfe;
      goto LAB_1002ecbb0;
    }
    pbVar3 = (byte *)(uVar13 + ~uVar8);
    pbVar15 = pbVar3;
    FUN_1002fc430();
    if ((pbVar15 != (byte *)0x0) &&
       (pbVar9 = pbVar15, FUN_1002ec948(pbVar15,pbVar3,param_5 + (long)pbVar3,uVar8,uVar5),
       pbVar14 = pbVar3, pbVar1 = param_5, pbVar2 = pbVar15, (int)pbVar9 != 0)) {
      for (; pbVar14 != (byte *)0x0; pbVar14 = pbVar14 + -1) {
        *pbVar2 = *pbVar2 ^ *pbVar1;
        pbVar1 = pbVar1 + 1;
        pbVar2 = pbVar2 + 1;
      }
      if (uVar4 != 0) {
        *pbVar15 = *pbVar15 & (byte)(0xff >> (ulong)(8 - uVar4 & 0x1f));
      }
      pbVar14 = (byte *)0x0;
      do {
        pbVar1 = pbVar15 + (long)pbVar14;
        pbVar2 = pbVar14 + 1;
        if (pbVar3 + -1 <= pbVar14) break;
        pbVar14 = pbVar2;
      } while (*pbVar1 == 0);
      if (*pbVar1 == 1) {
        if (((int)uVar16 < 0) ||
           ((byte *)((~uVar8 + ((param_1 & 0xffffffff) - (ulong)bVar6)) - (uVar16 & 0xffffffff)) ==
            pbVar2)) {
          puVar10 = auStack_c8;
          FUN_1002d82cc(puVar10,param_3,0);
          if ((int)puVar10 != 0) {
            puVar10 = auStack_c8;
            FUN_1002d835c(puVar10,&DAT_1006659d4,8);
            if ((int)puVar10 != 0) {
              puVar10 = auStack_c8;
              FUN_1002d835c(puVar10,param_2,uVar8);
              if ((int)puVar10 != 0) {
                puVar10 = auStack_c8;
                FUN_1002d835c(puVar10,pbVar15 + (long)pbVar2,(long)pbVar3 - (long)pbVar2);
                if ((int)puVar10 != 0) {
                  puVar10 = auStack_c8;
                  FUN_1002d837c(puVar10,auStack_a8,0);
                  if ((int)puVar10 != 0) {
                    if ((uVar8 == 0) ||
                       (iVar7 = _memcmp(auStack_a8,param_5 + (long)pbVar3,uVar8), iVar7 == 0)) {
                      uVar11 = 1;
                      goto LAB_1002ecbbc;
                    }
                    uVar11 = 0x69;
                    uVar12 = 299;
                    goto LAB_1002ecd34;
                  }
                }
              }
            }
          }
          goto LAB_1002ecbb8;
        }
        uVar11 = 0x8a;
        uVar12 = 0x11f;
      }
      else {
        uVar11 = 0x8b;
        uVar12 = 0x119;
      }
LAB_1002ecd34:
      FUN_1002bae20(4,0,uVar11,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/rsa/padding.c"
                    ,uVar12);
    }
  }
  else {
    uVar11 = 0x8a;
    uVar12 = 0xe9;
LAB_1002ecbb0:
    FUN_1002bae20(4,0,uVar11,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/rsa/padding.c"
                  ,uVar12);
    pbVar15 = (byte *)0x0;
  }
LAB_1002ecbb8:
  uVar11 = 0;
LAB_1002ecbbc:
  FUN_1002fc508(pbVar15);
  FUN_1002d8038(auStack_c8);
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar11;
}


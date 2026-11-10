// rea decompile_all
// name: FUN_1002a2778
// address: 0x1002a2778
// body: available
// range: 0x1002a2778-0x1002a297f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002a297c to 0x10032c050 FUN_10032c050 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002a2778(long *param_1)

{
  byte bVar1;
  long *plVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  long *plVar12;
  ulong uVar13;
  ulong uVar14;
  
  plVar12 = param_1 + 2;
  plVar7 = plVar12;
  if ((((char)param_1[1] != '\0') && (plVar7 = (long *)*plVar12, plVar7 == (long *)0x0)) ||
     ((*(byte *)(plVar7 + 3) >> 1 & 1) != 0)) {
    return 0;
  }
  lVar8 = *param_1;
  if (lVar8 == 0) {
    return 1;
  }
  if (*(char *)(lVar8 + 8) == '\0') {
    FUN_10032c078();
  }
  else if (*(long **)(lVar8 + 0x10) == plVar7) {
    lVar9 = *(long *)(lVar8 + 0x18);
    bVar1 = *(byte *)(lVar8 + 0x20);
    lVar5 = lVar8;
    FUN_1002a2778();
    if ((int)lVar5 != 0) {
      uVar4 = *(ulong *)(lVar8 + 0x18);
      uVar6 = lVar9 + (ulong)bVar1;
      if ((uVar4 <= uVar6) && (uVar14 = plVar7[1] - uVar6, uVar6 <= (ulong)plVar7[1])) {
        uVar11 = (uint)*(byte *)(lVar8 + 0x20);
        uVar10 = uVar14;
        if ((*(byte *)(lVar8 + 0x21) & 1) == 0) {
LAB_1002a28d0:
          if (uVar11 != 0) {
            uVar6 = (ulong)uVar11 - 1;
            do {
              *(char *)(*plVar7 + *(long *)(lVar8 + 0x18) + uVar6) = (char)uVar10;
              uVar10 = uVar10 >> 8;
              uVar6 = uVar6 - 1;
            } while (uVar6 < *(byte *)(lVar8 + 0x20));
          }
          if (uVar10 == 0) {
            *(undefined8 *)(lVar8 + 0x10) = 0;
            uVar3 = 1;
            goto LAB_1002a293c;
          }
          uVar3 = 0x104;
        }
        else {
          if (*(byte *)(lVar8 + 0x20) != 1) goto LAB_1002a297c;
          if (uVar14 < 0xffffffff) {
            if (uVar14 >> 0x18 == 0) {
              if (uVar14 >> 0x10 != 0) {
                uVar13 = 0x83;
                lVar5 = 3;
                goto LAB_1002a2884;
              }
              if (0xff < uVar14) {
                uVar13 = 0x82;
                lVar5 = 2;
                goto LAB_1002a2884;
              }
              if (0x7f < uVar14) {
                uVar13 = 0x81;
                lVar5 = 1;
                goto LAB_1002a2884;
              }
              lVar5 = 0;
              uVar10 = 0;
            }
            else {
              uVar13 = 0x84;
              lVar5 = 4;
LAB_1002a2884:
              plVar2 = plVar7;
              FUN_1002a2df4(plVar7,0,lVar5);
              if ((int)plVar2 == 0) goto LAB_1002a2920;
              plVar7[1] = plVar7[1] + lVar5;
              _memmove((void *)((long)(*plVar7 + uVar6) + lVar5),(void *)(*plVar7 + uVar6),uVar14);
              uVar4 = *(ulong *)(lVar8 + 0x18);
              uVar14 = uVar13;
            }
            lVar9 = *plVar7;
            *(ulong *)(lVar8 + 0x18) = uVar4 + 1;
            *(char *)(lVar9 + uVar4) = (char)uVar14;
            uVar11 = (uint)lVar5;
            *(char *)(lVar8 + 0x20) = (char)lVar5;
            goto LAB_1002a28d0;
          }
          uVar3 = 0xdd;
        }
        FUN_1002bae20(0xe,0,0x45,
                      "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/bytestring/cbb.c"
                      ,uVar3);
      }
    }
LAB_1002a2920:
    if ((char)param_1[1] != '\0') {
      plVar12 = (long *)*plVar12;
    }
    uVar3 = 0;
    *(byte *)(plVar12 + 3) = *(byte *)(plVar12 + 3) | 2;
LAB_1002a293c:
    *param_1 = 0;
    return uVar3;
  }
  FUN_10032c028();
LAB_1002a297c:
                    /* WARNING: Subroutine does not return */
  FUN_10032c050();
}


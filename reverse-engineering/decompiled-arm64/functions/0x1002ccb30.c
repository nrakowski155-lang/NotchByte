// rea decompile_all
// name: FUN_1002ccb30
// address: 0x1002ccb30
// body: available
// range: 0x1002ccb30-0x1002cd1df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002cd1dc to 0x10032d3b0 FUN_10032d3b0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1002ccb30(long param_1,undefined4 *param_2,undefined8 *param_3,undefined8 *param_4,
                  long *param_5)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  ulong *puVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong local_c8;
  
  *param_2 = 0;
  puVar4 = param_3;
  FUN_1002c83f4();
  if (((int)puVar4 == 0) && (puVar4 = param_3, FUN_1002c8a08(param_3,param_4), (int)puVar4 < 0)) {
    puVar4 = param_3;
    FUN_1002c8c40();
    if ((int)puVar4 == 0) {
      puVar4 = param_3;
      FUN_1002c8d00();
      if (((int)puVar4 != 0) || (puVar4 = param_4, FUN_1002c8d00(), (int)puVar4 != 0)) {
        uVar2 = *(uint *)(param_4 + 1);
        uVar21 = (ulong)(int)uVar2;
        uVar1 = *(uint *)(param_3 + 1);
        if (uVar2 <= *(uint *)(param_3 + 1)) {
          uVar1 = uVar2;
        }
        FUN_1002c8ec8(param_5);
        plVar5 = param_5;
        FUN_1002c8f6c();
        plVar6 = param_5;
        FUN_1002c8f6c();
        plVar7 = param_5;
        FUN_1002c8f6c();
        plVar8 = param_5;
        FUN_1002c8f6c();
        plVar9 = param_5;
        FUN_1002c8f6c();
        plVar10 = param_5;
        FUN_1002c8f6c();
        plVar11 = param_5;
        FUN_1002c8f6c();
        plVar12 = param_5;
        FUN_1002c8f6c();
        bVar3 = false;
        if (((((plVar5 != (long *)0x0) && (plVar6 != (long *)0x0)) && (plVar7 != (long *)0x0)) &&
            ((plVar8 != (long *)0x0 && (plVar9 != (long *)0x0)))) &&
           ((plVar10 != (long *)0x0 && ((plVar11 != (long *)0x0 && (plVar12 != (long *)0x0)))))) {
          plVar13 = plVar5;
          FUN_1002c7e50(plVar5,param_3);
          if ((plVar13 != (long *)0x0) &&
             ((((plVar13 = plVar6, FUN_1002c7e50(plVar6,param_4), plVar13 != (long *)0x0 &&
                (plVar13 = plVar7, FUN_1002c8144(), (int)plVar13 != 0)) &&
               (plVar13 = plVar10, FUN_1002c8144(), (int)plVar13 != 0)) &&
              (((plVar13 = plVar5, FUN_1002c8484(plVar5,uVar21), (int)plVar13 != 0 &&
                (plVar13 = plVar6, FUN_1002c8484(plVar6,uVar21), (int)plVar13 != 0)) &&
               ((plVar13 = plVar7, FUN_1002c8484(plVar7,uVar21), (int)plVar13 != 0 &&
                (plVar13 = plVar9, FUN_1002c8484(plVar9,uVar21), (int)plVar13 != 0)))))))) {
            uVar22 = (ulong)(int)uVar1;
            plVar13 = plVar8;
            FUN_1002c8484(plVar8,uVar22);
            if (((((int)plVar13 != 0) &&
                 (plVar13 = plVar10, FUN_1002c8484(plVar10,uVar22), (int)plVar13 != 0)) &&
                (plVar13 = plVar11, FUN_1002c8484(plVar11,uVar21), (int)plVar13 != 0)) &&
               (plVar13 = plVar12, FUN_1002c8484(plVar12,uVar21), (int)plVar13 != 0)) {
              if (CARRY8(uVar22,uVar21)) {
                uVar17 = 0x66;
                uVar18 = 0xf8;
              }
              else {
                if (uVar22 + uVar21 != 0) {
                  local_c8 = (uVar22 + uVar21) * 0x40;
                  if (local_c8 < 2) {
                    local_c8 = 1;
                  }
                  do {
                    uVar23 = -(*(ulong *)*plVar5 & 1) & -(*(ulong *)*plVar6 & 1);
                    lVar14 = *plVar11;
                    FUN_1002c77a0();
                    uVar19 = -lVar14;
                    uVar20 = lVar14 - 1;
                    FUN_1002c8528(*plVar6,uVar20 & uVar23,*plVar11,*plVar6,uVar21);
                    FUN_1002c77a0(*plVar11,*plVar5,*plVar6,uVar21);
                    FUN_1002c8528(*plVar5,uVar23 & uVar19,*plVar11,*plVar5,uVar21);
                    lVar14 = *plVar11;
                    FUN_1002c7750(lVar14,*plVar7,*plVar9,uVar21);
                    lVar15 = *plVar12;
                    FUN_1002c77a0(lVar15,*plVar11,*param_4,uVar21);
                    FUN_1002c8528(*plVar11,lVar14 - lVar15,*plVar11,*plVar12,uVar21);
                    FUN_1002c8528(*plVar7,uVar23 & uVar19,*plVar11,*plVar7,uVar21);
                    FUN_1002c8528(*plVar9,uVar20 & uVar23,*plVar11,*plVar9,uVar21);
                    FUN_1002c7750(*plVar11,*plVar8,*plVar10,uVar22);
                    FUN_1002c77a0(*plVar12,*plVar11,*param_3,uVar22);
                    FUN_1002c8528(*plVar11,lVar14 - lVar15,*plVar11,*plVar12,uVar22);
                    FUN_1002c8528(*plVar8,uVar23 & uVar19,*plVar11,*plVar8,uVar22);
                    FUN_1002c8528(*plVar10,uVar20 & uVar23,*plVar11,*plVar10,uVar22);
                    uVar19 = *(ulong *)*plVar5 & 1;
                    if ((*(ulong *)*plVar6 & 1) == uVar19) {
                      FUN_10032d388();
                      goto LAB_1002cd1dc;
                    }
                    uVar20 = (*(ulong *)*plVar6 & 1) - 1;
                    uVar19 = uVar19 - 1;
                    FUN_1002cd1e0((ulong *)*plVar5,uVar19,*plVar11,uVar21);
                    puVar16 = (ulong *)*plVar7;
                    uVar23 = -(*(ulong *)*plVar8 & 1) | -(*puVar16 & 1);
                    FUN_1002cd234(puVar16,uVar23 & uVar19,*param_4,*plVar11,uVar21);
                    lVar14 = *plVar8;
                    FUN_1002cd234(lVar14,uVar23 & uVar19,*param_3,*plVar11,uVar22);
                    FUN_1002cd29c(*plVar7,puVar16,uVar19,*plVar11,uVar21);
                    FUN_1002cd29c(*plVar8,lVar14,uVar19,*plVar11,uVar22);
                    FUN_1002cd1e0(*plVar6,uVar20,*plVar11,uVar21);
                    puVar16 = (ulong *)*plVar9;
                    uVar19 = -(*(ulong *)*plVar10 & 1) | -(*puVar16 & 1);
                    FUN_1002cd234(puVar16,uVar19 & uVar20,*param_4,*plVar11,uVar21);
                    lVar14 = *plVar10;
                    FUN_1002cd234(lVar14,uVar19 & uVar20,*param_3,*plVar11,uVar22);
                    FUN_1002cd29c(*plVar9,puVar16,uVar20,*plVar11,uVar21);
                    FUN_1002cd29c(*plVar10,lVar14,uVar20,*plVar11,uVar22);
                    local_c8 = local_c8 - 1;
                  } while (local_c8 != 0);
                }
                FUN_1002c8c40();
                if ((int)plVar6 == 0) {
LAB_1002cd1dc:
                    /* WARNING: Subroutine does not return */
                  FUN_10032d3b0();
                }
                FUN_1002c8c48();
                if ((int)plVar5 != 0) {
                  FUN_1002c7e50(param_1,plVar7);
                  bVar3 = param_1 != 0;
                  goto LAB_1002cd1cc;
                }
                *param_2 = 1;
                uVar17 = 0x70;
                uVar18 = 0x13f;
              }
              FUN_1002bae20(3,0,uVar17,
                            "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/bn/gcd_extra.c"
                            ,uVar18);
            }
          }
          bVar3 = false;
        }
LAB_1002cd1cc:
        FUN_1002c9060(param_5);
        return bVar3;
      }
      *param_2 = 1;
      uVar17 = 0x70;
      uVar18 = 199;
    }
    else {
      FUN_1002c8c48();
      if ((int)param_4 != 0) {
        FUN_1002c8138(param_1);
        return true;
      }
      *param_2 = 1;
      uVar17 = 0x70;
      uVar18 = 0xb7;
    }
  }
  else {
    uVar17 = 0x6b;
    uVar18 = 0xae;
  }
  FUN_1002bae20(3,0,uVar17,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/bn/gcd_extra.c"
                ,uVar18);
  return false;
}


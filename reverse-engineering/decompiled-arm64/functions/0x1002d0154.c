// rea decompile_all
// name: FUN_1002d0154
// address: 0x1002d0154
// body: available
// range: 0x1002d0154-0x1002d04d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002d0220 to 0x10059cfdc _bzero (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1002d04d0 to 0x10032d770 FUN_10032d770 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002d0154(long param_1,long param_2,long param_3,ulong param_4,uint param_5,ulong param_6,
                  ulong param_7)

{
  long lVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  ulong *puVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  
  uVar10 = (uint)param_4;
  if (uVar10 - 1 < (uVar10 ^ uVar10 - 1)) {
    if (((int)param_5 < 0) || ((int)uVar10 <= (int)param_5)) goto LAB_1002d04c4;
    uVar11 = (uint)param_6;
    if (((int)uVar11 < 0) || ((int)uVar10 <= (int)uVar11)) goto LAB_1002d04c8;
    if (0xfffffffc < (param_5 - uVar11) - 2) {
      uVar4 = uVar10 * 2;
      uVar16 = (ulong)uVar4;
      if ((int)uVar10 < 8) {
        FUN_1002cf928(param_1,param_2,(long)(int)(param_5 + uVar10),param_3,
                      (long)(int)(uVar11 + uVar10));
        iVar5 = uVar4 - (uVar11 + param_5);
        if (iVar5 == 0) {
          return;
        }
        _bzero((void *)(param_1 + (long)(int)uVar4 * 8 + (ulong)param_5 * 8 +
                       (param_6 & 0xffffffff) * 8),(long)iVar5);
        return;
      }
      uVar12 = param_4 & 0xffffffff;
      lVar9 = param_2 + (param_4 & 0xffffffff) * 8;
      lVar1 = param_7 + uVar16 * 8;
      uVar15 = param_7;
      FUN_1002cf564();
      uVar6 = param_7 + (param_4 & 0xffffffff) * 8;
      lVar7 = param_3 + (param_4 & 0xffffffff) * 8;
      uVar14 = uVar6;
      FUN_1002cf564(uVar6,lVar7,param_3,param_6,uVar11 - uVar10,lVar1);
      uVar14 = uVar14 ^ uVar15;
      pvVar2 = (void *)(param_1 + uVar16 * 8);
      if (uVar10 == 8) {
        FUN_1002cd54c(lVar1,param_7,uVar6);
        FUN_1002cd54c(param_1,param_2,param_3);
        FUN_1002cf928(pvVar2,lVar9,param_5,lVar7,param_6 & 0xffffffff);
        uVar4 = 0x10 - (uVar11 + param_5);
        _bzero((void *)(param_1 + (ulong)(param_5 + 0x10 + uVar11) * 8),
               -(ulong)(uVar4 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar4 << 3);
        uVar15 = 0x20;
      }
      else {
        uVar15 = (ulong)(uVar10 << 2);
        lVar8 = param_7 + uVar15 * 8;
        FUN_1002d04d4(lVar1,param_7,uVar6,param_4,0,0,lVar8);
        FUN_1002d04d4(param_1,param_2,param_3,param_4,0,0,lVar8);
        _bzero(pvVar2,uVar16 << 3);
        if ((uVar11 | param_5) < 0x10) {
          FUN_1002cf928(pvVar2,lVar9,param_5,lVar7,param_6 & 0xffffffff);
        }
        else {
          uVar4 = param_5;
          if (param_5 <= uVar11) {
            uVar4 = uVar11;
          }
          do {
            uVar3 = (int)param_4 / 2;
            param_4 = (ulong)uVar3;
            if ((int)uVar3 < (int)uVar4) {
              FUN_1002d0154(pvVar2,lVar9,lVar7,param_4,param_5 - uVar3,uVar11 - uVar3,lVar8);
              goto LAB_1002d03e4;
            }
          } while (param_5 != uVar3 && uVar11 != uVar3);
          FUN_1002d04d4(pvVar2);
        }
      }
LAB_1002d03e4:
      uVar6 = param_7;
      FUN_1002c7750(param_7,param_1,pvVar2,uVar16);
      lVar9 = param_7 + uVar15 * 8;
      lVar7 = lVar9;
      FUN_1002c77a0(lVar9,param_7,lVar1,uVar16);
      lVar8 = lVar1;
      FUN_1002c7750(lVar1,param_7,lVar1,uVar16);
      FUN_1002c8528(lVar1,uVar14,lVar9,lVar1,uVar16);
      lVar9 = param_1 + uVar12 * 8;
      FUN_1002c7750(lVar9,lVar9,lVar1,uVar16);
      uVar16 = (uVar14 & uVar6 - lVar7 | lVar8 + uVar6 & (uVar14 ^ 0xffffffffffffffff)) + lVar9;
      uVar10 = uVar10 * 3;
      if ((int)uVar10 < (int)uVar15) {
        puVar13 = (ulong *)(param_1 + (ulong)uVar10 * 8);
        do {
          uVar6 = *puVar13 + uVar16;
          uVar16 = (ulong)CARRY8(*puVar13,uVar16);
          *puVar13 = uVar6;
          uVar10 = uVar10 + 1;
          puVar13 = puVar13 + 1;
        } while ((int)uVar10 < (int)uVar15);
      }
      if (uVar16 == 0) {
        return;
      }
      goto LAB_1002d04d0;
    }
  }
  else {
    FUN_10032d748();
LAB_1002d04c4:
    FUN_10032d7e8();
LAB_1002d04c8:
    FUN_10032d7c0();
  }
  FUN_10032d798();
LAB_1002d04d0:
                    /* WARNING: Subroutine does not return */
  FUN_10032d770();
}


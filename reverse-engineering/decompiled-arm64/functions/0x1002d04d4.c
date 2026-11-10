// rea decompile_all
// name: FUN_1002d04d4
// address: 0x1002d04d4
// body: available
// range: 0x1002d04d4-0x1002d07ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002d0570 to 0x1002cd54c FUN_1002cd54c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1002d05d4 to 0x10059cfdc _bzero (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002d04d4(long param_1,long param_2,long param_3,uint param_4,undefined8 param_5,
                  undefined8 param_6,ulong param_7)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  ulong *puVar12;
  ulong uVar13;
  ulong uVar14;
  
  if (param_4 - 1 < (param_4 ^ param_4 - 1)) {
    iVar6 = (int)param_5;
    if (iVar6 - 1U < 0xfffffff7) goto LAB_1002d07f4;
    iVar7 = (int)param_6;
    if (0xfffffff6 < iVar7 - 1U) {
      if ((param_4 == 8) && (iVar7 == 0 && iVar6 == 0)) {
        FUN_1002cd54c(param_1,param_2,param_3);
        return;
      }
      if ((int)param_4 < 0x10) {
        FUN_1002cf928(param_1,param_2,(long)(int)(iVar6 + param_4),param_3,
                      (long)(int)(iVar7 + param_4));
        if (-1 < iVar7 + iVar6) {
          return;
        }
        _bzero((void *)(param_1 + (long)(int)(iVar6 + param_4 * 2 + iVar7) * 8),
               (ulong)(uint)-(iVar7 + iVar6) << 3);
        return;
      }
      uVar11 = param_4 >> 1;
      uVar13 = (ulong)uVar11;
      lVar5 = param_2 + uVar13 * 8;
      uVar8 = (ulong)param_4;
      lVar1 = param_7 + (ulong)param_4 * 8;
      uVar14 = param_7;
      FUN_1002cf564(param_7,param_2,lVar5,iVar6 + (param_4 >> 1),-iVar6,lVar1);
      uVar10 = param_7 + uVar13 * 8;
      lVar3 = param_3 + uVar13 * 8;
      uVar9 = uVar10;
      FUN_1002cf564(uVar10,lVar3,param_3,iVar7 + (param_4 >> 1),param_6,lVar1);
      uVar9 = uVar9 ^ uVar14;
      lVar4 = param_1 + uVar8 * 8;
      if ((uVar11 == 8) && (iVar7 == 0 && iVar6 == 0)) {
        FUN_1002cd54c(lVar1,param_7,uVar10);
        FUN_1002cd54c(param_1,param_2,param_3);
        FUN_1002cd54c(lVar4,lVar5,lVar3);
        uVar14 = (ulong)(param_4 << 1);
      }
      else {
        uVar14 = (ulong)(param_4 << 1);
        lVar2 = param_7 + uVar14 * 8;
        FUN_1002d04d4(lVar1,param_7,uVar10,uVar13,0,0);
        FUN_1002d04d4(param_1,param_2,param_3,uVar13,0,0,lVar2);
        FUN_1002d04d4(lVar4,lVar5,lVar3,uVar13,param_5,param_6,lVar2);
      }
      uVar10 = param_7;
      FUN_1002c7750(param_7,param_1,lVar4,uVar8);
      lVar5 = param_7 + uVar14 * 8;
      lVar3 = lVar5;
      FUN_1002c77a0(lVar5,param_7,lVar1,uVar8);
      lVar4 = lVar1;
      FUN_1002c7750(lVar1,param_7,lVar1,uVar8);
      FUN_1002c8528(lVar1,uVar9,lVar5,lVar1,uVar8);
      lVar5 = param_1 + uVar13 * 8;
      FUN_1002c7750(lVar5,lVar5,lVar1,uVar8);
      uVar10 = (uVar9 & uVar10 - lVar3 | lVar4 + uVar10 & (uVar9 ^ 0xffffffffffffffff)) + lVar5;
      uVar11 = uVar11 + param_4;
      if ((int)uVar11 < (int)uVar14) {
        puVar12 = (ulong *)(param_1 + (ulong)uVar11 * 8);
        do {
          uVar9 = *puVar12 + uVar10;
          uVar10 = (ulong)CARRY8(*puVar12,uVar10);
          *puVar12 = uVar9;
          uVar11 = uVar11 + 1;
          puVar12 = puVar12 + 1;
        } while ((int)uVar11 < (int)uVar14);
      }
      if (uVar10 == 0) {
        return;
      }
      goto LAB_1002d07fc;
    }
  }
  else {
    FUN_10032d810();
LAB_1002d07f4:
    FUN_10032d888();
  }
  FUN_10032d860();
LAB_1002d07fc:
  FUN_10032d838();
  FUN_1002fc488(0x10);
  return;
}


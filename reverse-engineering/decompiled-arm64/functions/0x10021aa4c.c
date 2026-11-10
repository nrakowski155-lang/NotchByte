// rea decompile_all
// name: FUN_10021aa4c
// address: 0x10021aa4c
// body: available
// range: 0x10021aa4c-0x10021abeb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10021aa4c(int *param_1,undefined8 param_2,uint param_3,long param_4)

{
  long lVar1;
  size_t sVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  code *UNRECOVERED_JUMPTABLE;
  ulong *puVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  
  lVar6 = *(long *)(param_4 + 0x10);
  lVar11 = *(long *)(param_4 + 0x18);
  lVar15 = *(long *)(lVar6 + -8);
  uVar7 = *(uint *)(lVar15 + 0x54);
  lVar14 = *(long *)(lVar11 + -8);
  uVar8 = *(uint *)(lVar14 + 0x54);
  uVar4 = uVar8;
  if (uVar8 <= uVar7) {
    uVar4 = uVar7;
  }
  if (uVar4 < 0x80000000) {
    uVar4 = 0x7fffffff;
  }
  uVar16 = (ulong)*(byte *)(lVar14 + 0x50);
  uVar3 = *(long *)(lVar15 + 0x40) + uVar16;
  lVar1 = *(long *)(lVar14 + 0x40) + 7;
  sVar2 = (lVar1 + (uVar3 & (uVar16 ^ 0xffffffffffffffff)) & 0xfffffffffffffff8) + 0x10;
  uVar12 = 2;
  uVar10 = uVar12;
  if ((int)sVar2 == 0) {
    uVar10 = (param_3 - uVar4) + 1;
  }
  if (0xffff < uVar10) {
    uVar12 = 4;
  }
  if (uVar10 < 0x100) {
    uVar12 = 1;
  }
  uVar5 = 0;
  if (1 < uVar10) {
    uVar5 = uVar12;
  }
  uVar12 = 0;
  if (uVar4 < param_3) {
    uVar12 = uVar5;
  }
  uVar10 = (uint)param_2;
  iVar9 = uVar10 - uVar4;
  if (uVar10 < uVar4 || iVar9 == 0) {
    if (uVar12 < 2) {
      if (uVar12 != 0) {
        *(undefined1 *)((long)param_1 + sVar2) = 0;
      }
    }
    else if (uVar12 == 2) {
      *(undefined2 *)((long)param_1 + sVar2) = 0;
    }
    else {
      *(undefined4 *)((long)param_1 + sVar2) = 0;
    }
    if (uVar10 != 0) {
      if (uVar7 == uVar4) {
        UNRECOVERED_JUMPTABLE = *(code **)(lVar15 + 0x38);
        lVar11 = lVar6;
        uVar8 = uVar7;
      }
      else {
        param_1 = (int *)(uVar3 + (long)param_1 & ~uVar16);
        if (uVar8 != uVar4) {
          puVar13 = (ulong *)(lVar1 + (long)param_1 & 0xfffffffffffffff8);
          if (-1 < (int)uVar10) {
            *puVar13 = (ulong)(uVar10 - 1);
            return;
          }
          *puVar13 = (ulong)(uVar10 & 0x7fffffff);
          puVar13[1] = 0;
          return;
        }
        UNRECOVERED_JUMPTABLE = *(code **)(lVar14 + 0x38);
      }
                    /* WARNING: Could not recover jumptable at 0x00010021aba0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1,param_2,uVar8,lVar11);
      return;
    }
  }
  else {
    if ((int)sVar2 != 0) {
      iVar9 = 1;
      _bzero(param_1,sVar2);
      *param_1 = ~uVar4 + uVar10;
    }
    if (uVar12 < 2) {
      if (uVar12 != 0) {
        *(char *)((long)param_1 + sVar2) = (char)iVar9;
      }
    }
    else if (uVar12 == 2) {
      *(short *)((long)param_1 + sVar2) = (short)iVar9;
    }
    else {
      *(int *)((long)param_1 + sVar2) = iVar9;
    }
  }
  return;
}


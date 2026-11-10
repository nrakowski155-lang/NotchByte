// rea decompile_all
// name: FUN_1001006c0
// address: 0x1001006c0
// body: available
// range: 0x1001006c0-0x100100897 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001006c0(int *param_1,uint param_2,uint param_3,long param_4)

{
  size_t sVar1;
  size_t sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  ulong *puVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  
  lVar10 = *(long *)(*(long *)(param_4 + 0x10) + -8);
  uVar5 = *(uint *)(lVar10 + 0x54);
  uVar3 = uVar5;
  if (uVar5 < 0x7fffffff) {
    uVar3 = 0x7ffffffe;
  }
  uVar6 = uVar5;
  if (uVar5 < 0x80000000) {
    uVar6 = 0x7fffffff;
  }
  uVar7 = *(long *)(lVar10 + 0x40) + 7;
  sVar1 = (uVar7 & 0xfffffffffffffff8) + 8;
  uVar11 = (ulong)*(byte *)(lVar10 + 0x50);
  sVar2 = (uVar7 + (sVar1 + uVar11 & (uVar11 ^ 0xffffffffffffffff)) & 0xfffffffffffffff8) + 0x28;
  if (uVar6 < param_3) {
    uVar12 = 2;
    uVar4 = uVar12;
    if ((int)sVar2 == 0) {
      uVar4 = (param_3 - uVar6) + 1;
    }
    if (0xffff < uVar4) {
      uVar12 = 4;
    }
    if (uVar4 < 0x100) {
      uVar12 = 1;
    }
    uVar13 = 0;
    if (1 < uVar4) {
      uVar13 = uVar12;
    }
    iVar9 = param_2 - uVar6;
    if (uVar6 <= param_2 && iVar9 != 0) {
LAB_100100794:
      if ((int)sVar2 != 0) {
        iVar9 = 1;
        _bzero(param_1,sVar2);
        *param_1 = ~uVar6 + param_2;
      }
      if (uVar13 < 2) {
        if (uVar13 == 0) {
          return;
        }
        *(char *)((long)param_1 + sVar2) = (char)iVar9;
        return;
      }
      if (uVar13 == 2) {
        *(short *)((long)param_1 + sVar2) = (short)iVar9;
        return;
      }
      *(int *)((long)param_1 + sVar2) = iVar9;
      return;
    }
  }
  else {
    uVar13 = 0;
    iVar9 = param_2 - uVar6;
    if (uVar6 <= param_2 && iVar9 != 0) goto LAB_100100794;
  }
  if (uVar13 < 2) {
    if (uVar13 != 0) {
      *(undefined1 *)((long)param_1 + sVar2) = 0;
    }
  }
  else if (uVar13 == 2) {
    *(undefined2 *)((long)param_1 + sVar2) = 0;
  }
  else {
    *(undefined4 *)((long)param_1 + sVar2) = 0;
  }
  if (param_2 != 0) {
    if (uVar5 < 0x7fffffff) {
      uVar7 = uVar7 + (sVar1 + uVar11 + (long)param_1 & ~uVar11) & 0xfffffffffffffff8;
      puVar8 = (ulong *)(uVar7 + 8);
      if ((int)param_2 < 0) {
        *puVar8 = (ulong)(param_2 & 0x7fffffff);
        *(undefined8 *)(uVar7 + 0x10) = 0;
      }
      else {
        *puVar8 = (ulong)(param_2 - 1);
      }
    }
    else {
      if (param_2 <= uVar3) {
                    /* WARNING: Could not recover jumptable at 0x000100100878. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar10 + 0x38))();
        return;
      }
      if ((int)sVar1 != 0) {
        _bzero(param_1,sVar1);
        *param_1 = ~uVar3 + param_2;
      }
    }
  }
  return;
}


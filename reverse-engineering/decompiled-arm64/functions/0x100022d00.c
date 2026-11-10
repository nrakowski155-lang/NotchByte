// rea decompile_all
// name: FUN_100022d00
// address: 0x100022d00
// body: available
// range: 0x100022d00-0x100022ecf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100022d00(ulong *param_1,uint param_2,uint param_3,long param_4)

{
  size_t sVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  
  lVar7 = *(long *)(*(long *)(param_4 + 0x10) + -8);
  uVar4 = *(uint *)(lVar7 + 0x54);
  uVar2 = uVar4;
  if (uVar4 < 0x7fffffff) {
    uVar2 = 0x7ffffffe;
  }
  uVar10 = uVar4;
  if (uVar4 < 0x80000000) {
    uVar10 = 0x7fffffff;
  }
  uVar8 = (ulong)*(uint *)(lVar7 + 0x50) & 0xf8;
  uVar11 = uVar8 | 7;
  uVar9 = *(long *)(lVar7 + 0x40) + 7U & 0xfffffffffffffff8;
  sVar1 = (uVar9 + (uVar8 + 0x27 & (uVar11 ^ 0xffffffffffffffff)) + 0x27 & 0xfffffffffffffff8) +
          0x30;
  if (uVar10 < param_3) {
    uVar12 = 2;
    uVar3 = uVar12;
    if ((int)sVar1 == 0) {
      uVar3 = (param_3 - uVar10) + 1;
    }
    if (0xffff < uVar3) {
      uVar12 = 4;
    }
    if (uVar3 < 0x100) {
      uVar12 = 1;
    }
    uVar13 = 0;
    if (1 < uVar3) {
      uVar13 = uVar12;
    }
    iVar6 = param_2 - uVar10;
    if (uVar10 <= param_2 && iVar6 != 0) {
LAB_100022dd8:
      if ((int)sVar1 != 0) {
        iVar6 = 1;
        _bzero(param_1,sVar1);
        *(uint *)param_1 = ~uVar10 + param_2;
      }
      if (uVar13 < 2) {
        if (uVar13 == 0) {
          return;
        }
        *(char *)((long)param_1 + sVar1) = (char)iVar6;
        return;
      }
      if (uVar13 == 2) {
        *(short *)((long)param_1 + sVar1) = (short)iVar6;
        return;
      }
      *(int *)((long)param_1 + sVar1) = iVar6;
      return;
    }
  }
  else {
    uVar13 = 0;
    iVar6 = param_2 - uVar10;
    if (uVar10 <= param_2 && iVar6 != 0) goto LAB_100022dd8;
  }
  if (uVar13 < 2) {
    if (uVar13 != 0) {
      *(undefined1 *)((long)param_1 + sVar1) = 0;
    }
  }
  else if (uVar13 == 2) {
    *(undefined2 *)((long)param_1 + sVar1) = 0;
  }
  else {
    *(undefined4 *)((long)param_1 + sVar1) = 0;
  }
  if (param_2 != 0) {
    if ((int)uVar4 < 0) {
      piVar5 = (int *)(((long)param_1 + 0xfU & 0xfffffffffffffff8) + uVar11 + 0x18 & ~uVar11);
      if (param_2 <= uVar2) {
                    /* WARNING: Could not recover jumptable at 0x000100022ecc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar7 + 0x38))();
        return;
      }
      uVar4 = (int)uVar9 + 8;
      if (uVar4 != 0) {
        _bzero(piVar5,(ulong)uVar4);
        *piVar5 = ~uVar2 + param_2;
      }
    }
    else {
      if ((int)param_2 < 0) {
        param_2 = param_2 & 0x7fffffff;
      }
      else {
        param_2 = param_2 - 1;
      }
      *param_1 = (ulong)param_2;
    }
  }
  return;
}


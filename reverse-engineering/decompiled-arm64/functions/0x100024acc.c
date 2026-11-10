// rea decompile_all
// name: FUN_100024acc
// address: 0x100024acc
// body: available
// range: 0x100024acc-0x100024c97 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100024acc(ulong *param_1,uint param_2,uint param_3,long param_4)

{
  size_t sVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  
  lVar5 = *(long *)(*(long *)(param_4 + 0x10) + -8);
  uVar8 = *(uint *)(lVar5 + 0x54);
  uVar2 = uVar8;
  if (uVar8 < 0x80000000) {
    uVar2 = 0x7fffffff;
  }
  if (-1 < (int)uVar8) {
    uVar2 = 0x7fffffff;
  }
  uVar6 = (ulong)*(byte *)(lVar5 + 0x50);
  sVar1 = (-(((-uVar6 - 0x29 | uVar6) & 0xfffffffffffffff8) +
            ((-uVar6 - 0x11 | uVar6) - *(long *)(lVar5 + 0x40))) - 2 & 0xfffffffffffffff8) + 0x18;
  if (uVar2 < param_3) {
    uVar7 = 2;
    uVar3 = uVar7;
    if ((int)sVar1 == 0) {
      uVar3 = (param_3 - uVar2) + 1;
    }
    if (0xffff < uVar3) {
      uVar7 = 4;
    }
    if (uVar3 < 0x100) {
      uVar7 = 1;
    }
    uVar8 = 0;
    if (1 < uVar3) {
      uVar8 = uVar7;
    }
    iVar4 = param_2 - uVar2;
    if (uVar2 <= param_2 && iVar4 != 0) {
LAB_100024ba0:
      if ((int)sVar1 != 0) {
        iVar4 = 1;
        _bzero(param_1,sVar1);
        *(uint *)param_1 = ~uVar2 + param_2;
      }
      if (uVar8 < 2) {
        if (uVar8 == 0) {
          return;
        }
        *(char *)((long)param_1 + sVar1) = (char)iVar4;
        return;
      }
      if (uVar8 == 2) {
        *(short *)((long)param_1 + sVar1) = (short)iVar4;
        return;
      }
      *(int *)((long)param_1 + sVar1) = iVar4;
      return;
    }
  }
  else {
    uVar8 = 0;
    iVar4 = param_2 - uVar2;
    if (uVar2 <= param_2 && iVar4 != 0) goto LAB_100024ba0;
  }
  if (uVar8 < 2) {
    if (uVar8 != 0) {
      *(undefined1 *)((long)param_1 + sVar1) = 0;
    }
  }
  else if (uVar8 == 2) {
    *(undefined2 *)((long)param_1 + sVar1) = 0;
  }
  else {
    *(undefined4 *)((long)param_1 + sVar1) = 0;
  }
  if (param_2 != 0) {
    if (uVar2 != 0x7fffffff) {
                    /* WARNING: Could not recover jumptable at 0x000100024c64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar5 + 0x38))
                (uVar6 + ((((long)param_1 + 0xfU & 0xfffffffffffffff8) + (uVar6 | 7) + 0x20 &
                          ~(uVar6 | 7)) + 0xf & 0xfffffffffffffff8) + 8 & ~uVar6);
      return;
    }
    if ((int)param_2 < 0) {
      param_2 = param_2 & 0x7fffffff;
    }
    else {
      param_2 = param_2 - 1;
    }
    *param_1 = (ulong)param_2;
  }
  return;
}


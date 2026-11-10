// rea decompile_all
// name: FUN_10058bfa4
// address: 0x10058bfa4
// body: available
// range: 0x10058bfa4-0x10058c14b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10058bfa4(ulong *param_1,uint param_2,uint param_3,long param_4)

{
  size_t sVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  
  lVar5 = *(long *)(*(long *)(param_4 + 0x10) + -8);
  uVar9 = *(uint *)(lVar5 + 0x54);
  uVar2 = uVar9;
  if (uVar9 < 0x80000000) {
    uVar2 = 0x7fffffff;
  }
  if (-1 < (int)uVar9) {
    uVar2 = 0x7fffffff;
  }
  uVar6 = (ulong)*(byte *)(lVar5 + 0x50);
  uVar7 = uVar6 | 7;
  sVar1 = ((uVar6 + 8 & (uVar7 ^ 0xffffffffffffffff)) +
           (uVar6 + 0x10 & (uVar6 ^ 0xffffffffffffffff)) + *(long *)(lVar5 + 0x40) + 9 &
          0xfffffffffffffff8) + 0x10;
  if (uVar2 < param_3) {
    uVar8 = 2;
    uVar3 = uVar8;
    if ((int)sVar1 == 0) {
      uVar3 = (param_3 - uVar2) + 1;
    }
    if (0xffff < uVar3) {
      uVar8 = 4;
    }
    if (uVar3 < 0x100) {
      uVar8 = 1;
    }
    uVar9 = 0;
    if (1 < uVar3) {
      uVar9 = uVar8;
    }
    iVar4 = param_2 - uVar2;
    if (uVar2 <= param_2 && iVar4 != 0) {
LAB_10058c06c:
      if ((int)sVar1 != 0) {
        iVar4 = 1;
        _bzero(param_1,sVar1);
        *(uint *)param_1 = ~uVar2 + param_2;
      }
      if (uVar9 < 2) {
        if (uVar9 == 0) {
          return;
        }
        *(char *)((long)param_1 + sVar1) = (char)iVar4;
        return;
      }
      if (uVar9 == 2) {
        *(short *)((long)param_1 + sVar1) = (short)iVar4;
        return;
      }
      *(int *)((long)param_1 + sVar1) = iVar4;
      return;
    }
  }
  else {
    uVar9 = 0;
    iVar4 = param_2 - uVar2;
    if (uVar2 <= param_2 && iVar4 != 0) goto LAB_10058c06c;
  }
  if (uVar9 < 2) {
    if (uVar9 != 0) {
      *(undefined1 *)((long)param_1 + sVar1) = 0;
    }
  }
  else if (uVar9 == 2) {
    *(undefined2 *)((long)param_1 + sVar1) = 0;
  }
  else {
    *(undefined4 *)((long)param_1 + sVar1) = 0;
  }
  if (param_2 != 0) {
    if (uVar2 != 0x7fffffff) {
                    /* WARNING: Could not recover jumptable at 0x00010058c118. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar5 + 0x38))
                (uVar6 + 8 + (((long)param_1 + uVar7 + 8 & ~uVar7) + 0xf & 0xfffffffffffffff8) &
                 ~uVar6);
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


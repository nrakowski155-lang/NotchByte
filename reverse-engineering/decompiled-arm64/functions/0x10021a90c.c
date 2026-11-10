// rea decompile_all
// name: FUN_10021a90c
// address: 0x10021a90c
// body: available
// range: 0x10021a90c-0x10021aa4b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_10021a90c(int *param_1,uint param_2,long param_3)

{
  long lVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  
  lVar13 = *(long *)(*(long *)(param_3 + 0x10) + -8);
  uVar6 = *(uint *)(lVar13 + 0x54);
  lVar12 = *(long *)(*(long *)(param_3 + 0x18) + -8);
  uVar7 = *(uint *)(lVar12 + 0x54);
  uVar3 = uVar7;
  if (uVar7 <= uVar6) {
    uVar3 = uVar6;
  }
  if (uVar3 < 0x80000000) {
    uVar3 = 0x7fffffff;
  }
  if (param_2 == 0) {
    return (int *)0x0;
  }
  uVar14 = (ulong)*(byte *)(lVar12 + 0x50);
  uVar11 = *(long *)(lVar13 + 0x40) + uVar14;
  lVar1 = *(long *)(lVar12 + 0x40) + 7;
  if (uVar3 < param_2) {
    uVar2 = (lVar1 + (uVar11 & (uVar14 ^ 0xffffffffffffffff)) & 0xfffffffffffffff8) + 0x10;
    uVar10 = 2;
    uVar5 = uVar10;
    if ((uVar2 & 0xfffffff8) == 0) {
      uVar5 = (param_2 - uVar3) + 1;
    }
    if (0xffff < uVar5) {
      uVar10 = 4;
    }
    if (uVar5 < 0x100) {
      uVar10 = 1;
    }
    uVar4 = 0;
    if (1 < uVar5) {
      uVar4 = uVar10;
    }
    if (uVar4 < 2) {
      if ((uVar4 != 0) &&
         (uVar10 = (uint)*(byte *)((long)param_1 + uVar2), *(byte *)((long)param_1 + uVar2) != 0))
      goto LAB_10021a9c4;
    }
    else if (uVar4 == 2) {
      uVar10 = (uint)*(ushort *)((long)param_1 + uVar2);
      if (*(ushort *)((long)param_1 + uVar2) != 0) {
LAB_10021a9c4:
        iVar8 = uVar10 - 1;
        if ((uVar2 & 0xfffffff8) != 0) {
          iVar8 = *param_1;
        }
        return (int *)(ulong)(uVar3 + iVar8 + 1);
      }
    }
    else {
      uVar10 = *(uint *)((long)param_1 + uVar2);
      if (uVar10 != 0) goto LAB_10021a9c4;
    }
  }
  if (uVar6 == uVar3) {
                    /* WARNING: Could not recover jumptable at 0x00010021a9f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar13 + 0x30))(param_1,uVar6,*(long *)(param_3 + 0x10));
    return param_1;
  }
  piVar9 = (int *)(uVar11 + (long)param_1 & ~uVar14);
  if (uVar7 == uVar3) {
                    /* WARNING: Could not recover jumptable at 0x00010021aa14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar12 + 0x30))();
    return piVar9;
  }
  uVar11 = *(ulong *)(lVar1 + (long)piVar9 & 0xfffffffffffffff8);
  if (0xfffffffe < uVar11) {
    uVar11 = 0xffffffff;
  }
  return (int *)(ulong)((int)uVar11 + 1);
}


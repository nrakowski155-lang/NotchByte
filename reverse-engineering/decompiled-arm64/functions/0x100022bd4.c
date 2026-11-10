// rea decompile_all
// name: FUN_100022bd4
// address: 0x100022bd4
// body: available
// range: 0x100022bd4-0x100022cff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100022bd4(ulong *param_1,uint param_2,long param_3)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  
  lVar7 = *(long *)(*(long *)(param_3 + 0x10) + -8);
  uVar5 = *(uint *)(lVar7 + 0x54);
  uVar2 = uVar5;
  if (uVar5 < 0x80000000) {
    uVar2 = 0x7fffffff;
  }
  if (param_2 == 0) {
    return 0;
  }
  uVar9 = (ulong)*(uint *)(lVar7 + 0x50) & 0xf8;
  uVar8 = uVar9 | 7;
  if (uVar2 < param_2) {
    uVar9 = ((*(long *)(lVar7 + 0x40) + 7U & 0xfffffffffffffff8) +
             (uVar9 + 0x27 & (uVar8 ^ 0xffffffffffffffff)) + 0x27 & 0xfffffffffffffff8) + 0x30;
    uVar1 = uVar9 & 0xfffffff8;
    uVar6 = (uint)uVar1;
    uVar10 = 2;
    uVar4 = uVar10;
    if (uVar1 == 0) {
      uVar4 = (param_2 - uVar2) + 1;
    }
    if (0xffff < uVar4) {
      uVar10 = 4;
    }
    if (uVar4 < 0x100) {
      uVar10 = 1;
    }
    uVar3 = 0;
    if (1 < uVar4) {
      uVar3 = uVar10;
    }
    if (uVar3 < 2) {
      if ((uVar3 != 0) &&
         (uVar10 = (uint)*(byte *)((long)param_1 + uVar9), *(byte *)((long)param_1 + uVar9) != 0))
      goto LAB_100022c98;
    }
    else if (uVar3 == 2) {
      uVar10 = (uint)*(ushort *)((long)param_1 + uVar9);
      if (*(ushort *)((long)param_1 + uVar9) != 0) {
LAB_100022c98:
        uVar10 = uVar10 - 1;
        if (uVar1 != 0) {
          uVar10 = 0;
          uVar6 = (uint)*param_1;
        }
        return (ulong)(uVar2 + (uVar6 | uVar10) + 1);
      }
    }
    else {
      uVar10 = *(uint *)((long)param_1 + uVar9);
      if (uVar10 != 0) goto LAB_100022c98;
    }
  }
  if (-1 < (int)uVar5) {
    uVar8 = *param_1;
    if (0xfffffffe < uVar8) {
      uVar8 = 0xffffffff;
    }
    return (ulong)((int)uVar8 + 1);
  }
  uVar8 = ((long)param_1 + 0xfU & 0xfffffffffffffff8) + uVar8 + 0x18 & ~uVar8;
                    /* WARNING: Could not recover jumptable at 0x000100022cfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar7 + 0x30))(uVar8);
  return uVar8;
}


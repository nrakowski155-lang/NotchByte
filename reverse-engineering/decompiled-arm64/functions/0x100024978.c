// rea decompile_all
// name: FUN_100024978
// address: 0x100024978
// body: available
// range: 0x100024978-0x100024acb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100024978(ulong *param_1,uint param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  
  lVar7 = *(long *)(*(long *)(param_3 + 0x10) + -8);
  uVar6 = *(uint *)(lVar7 + 0x54);
  uVar3 = uVar6;
  if (uVar6 < 0x80000000) {
    uVar3 = 0x7fffffff;
  }
  if (-1 < (int)uVar6) {
    uVar3 = 0x7fffffff;
  }
  if (param_2 == 0) {
    return 0;
  }
  uVar8 = (ulong)*(byte *)(lVar7 + 0x50);
  uVar9 = uVar8 | 7;
  if (uVar3 < param_2) {
    uVar1 = ((*(long *)(lVar7 + 0x40) - ((-uVar8 - 0x11 | uVar8) + (-uVar8 - 0x29 | uVar9))) + 5 &
            0xfffffffffffffff8) + 0x18;
    uVar2 = uVar1 & 0xfffffff8;
    uVar6 = (uint)uVar2;
    uVar10 = 2;
    uVar5 = uVar10;
    if (uVar2 == 0) {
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
         (uVar10 = (uint)*(byte *)((long)param_1 + uVar1), *(byte *)((long)param_1 + uVar1) != 0))
      goto LAB_100024a3c;
    }
    else if (uVar4 == 2) {
      uVar10 = (uint)*(ushort *)((long)param_1 + uVar1);
      if (*(ushort *)((long)param_1 + uVar1) != 0) {
LAB_100024a3c:
        uVar10 = uVar10 - 1;
        if (uVar2 != 0) {
          uVar10 = 0;
          uVar6 = (uint)*param_1;
        }
        return (ulong)(uVar3 + (uVar6 | uVar10) + 1);
      }
    }
    else {
      uVar10 = *(uint *)((long)param_1 + uVar1);
      if (uVar10 != 0) goto LAB_100024a3c;
    }
  }
  if (uVar3 == 0x7fffffff) {
    uVar8 = *param_1;
    if (0xfffffffe < uVar8) {
      uVar8 = 0xffffffff;
    }
    return (ulong)((int)uVar8 + 1);
  }
  uVar8 = uVar8 + ((((long)param_1 + 0xfU & 0xfffffffffffffff8) + uVar9 + 0x20 & ~uVar9) + 0xf &
                  0xfffffffffffffff8) + 8 & ~uVar8;
                    /* WARNING: Could not recover jumptable at 0x000100024ac8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar7 + 0x30))(uVar8);
  return uVar8;
}


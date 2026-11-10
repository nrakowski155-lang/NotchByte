// rea decompile_all
// name: FUN_100100590
// address: 0x100100590
// body: available
// range: 0x100100590-0x1001006bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_100100590(uint *param_1,uint param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  uint uVar12;
  
  lVar10 = *(long *)(*(long *)(param_3 + 0x10) + -8);
  uVar7 = *(uint *)(lVar10 + 0x54);
  uVar4 = uVar7;
  if (uVar7 < 0x80000000) {
    uVar4 = 0x7fffffff;
  }
  if (param_2 == 0) {
    return (uint *)0x0;
  }
  uVar9 = *(long *)(lVar10 + 0x40) + 7;
  uVar11 = (ulong)*(byte *)(lVar10 + 0x50);
  uVar1 = (uVar9 & 0xfffffffffffffff8) + uVar11 + 8;
  if (uVar4 < param_2) {
    uVar2 = (uVar9 + (uVar1 & (uVar11 ^ 0xffffffffffffffff)) & 0xfffffffffffffff8) + 0x28;
    uVar3 = uVar2 & 0xfffffff8;
    uVar8 = (uint)uVar3;
    uVar12 = 2;
    uVar6 = uVar12;
    if (uVar3 == 0) {
      uVar6 = (param_2 - uVar4) + 1;
    }
    if (0xffff < uVar6) {
      uVar12 = 4;
    }
    if (uVar6 < 0x100) {
      uVar12 = 1;
    }
    uVar5 = 0;
    if (1 < uVar6) {
      uVar5 = uVar12;
    }
    if (uVar5 < 2) {
      if ((uVar5 != 0) &&
         (uVar12 = (uint)*(byte *)((long)param_1 + uVar2), *(byte *)((long)param_1 + uVar2) != 0))
      goto LAB_10010064c;
    }
    else if (uVar5 == 2) {
      uVar12 = (uint)*(ushort *)((long)param_1 + uVar2);
      if (*(ushort *)((long)param_1 + uVar2) != 0) {
LAB_10010064c:
        uVar12 = uVar12 - 1;
        if (uVar3 != 0) {
          uVar12 = 0;
          uVar8 = *param_1;
        }
        return (uint *)(ulong)(uVar4 + (uVar8 | uVar12) + 1);
      }
    }
    else {
      uVar12 = *(uint *)((long)param_1 + uVar2);
      if (uVar12 != 0) goto LAB_10010064c;
    }
  }
  if (0x7ffffffe < uVar7) {
                    /* WARNING: Could not recover jumptable at 0x000100100688. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar10 + 0x30))();
    return param_1;
  }
  uVar9 = *(ulong *)((uVar9 + (uVar1 + (long)param_1 & ~uVar11) & 0xfffffffffffffff8) + 8);
  if (0xfffffffe < uVar9) {
    uVar9 = 0xffffffff;
  }
  return (uint *)(ulong)((int)uVar9 + 1);
}


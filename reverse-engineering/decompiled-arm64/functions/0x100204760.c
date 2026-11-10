// rea decompile_all
// name: FUN_100204760
// address: 0x100204760
// body: available
// range: 0x100204760-0x10020493b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_100204760(uint *param_1,uint param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  
  lVar10 = *(long *)(param_3 + 0x10);
  lVar11 = *(long *)(lVar10 + -8);
  uVar2 = *(uint *)(lVar11 + 0x54);
  uVar1 = uVar2;
  if (uVar2 < 0x80000000) {
    uVar1 = 0x7fffffff;
  }
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x20),lVar10,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  uVar8 = *(ulong *)(*(long *)(lVar4 + -8) + 0x40);
  uVar7 = (ulong)*(byte *)(*(long *)(lVar4 + -8) + 0x50);
  uVar5 = (uVar8 + uVar7 & (uVar7 ^ 0xffffffffffffffff)) + uVar8;
  if (uVar5 <= uVar8) {
    uVar5 = uVar8;
  }
  if (param_2 == 0) {
    return (uint *)0x0;
  }
  if (param_2 < uVar1 || param_2 - uVar1 == 0) goto LAB_1002048bc;
  uVar5 = uVar5 + (uVar7 + (*(long *)(lVar11 + 0x40) + 7U & 0xfffffffffffffff8) + 0x20 &
                  (uVar7 ^ 0xffffffffffffffff)) + 1;
  uVar6 = (uint)uVar5;
  uVar3 = uVar6 << 3;
  if (uVar6 < 4) {
    uVar9 = ((param_2 - uVar1) + ~(-1 << (ulong)(uVar3 & 0x1f)) >> (ulong)(uVar3 & 0x1f)) + 1;
    if (uVar9 >> 0x10 == 0) {
      if (uVar9 < 0x100) {
        if (uVar9 < 2) goto LAB_1002048bc;
        goto LAB_100204814;
      }
      uVar9 = (uint)*(ushort *)((long)param_1 + uVar5);
    }
    else {
      uVar9 = *(uint *)((long)param_1 + uVar5);
    }
    if (uVar9 != 0) goto LAB_100204864;
  }
  else {
LAB_100204814:
    uVar9 = (uint)*(byte *)((long)param_1 + uVar5);
    if (*(byte *)((long)param_1 + uVar5) != 0) {
LAB_100204864:
      uVar2 = 0;
      if (uVar6 < 4) {
        uVar2 = uVar9 - 1 << (ulong)(uVar3 & 0x1f);
      }
      if (uVar6 != 0) {
        uVar3 = 4;
        if (uVar6 < 4) {
          uVar3 = uVar6;
        }
        if ((int)uVar3 < 3) {
          if (uVar3 == 1) {
            uVar5 = (ulong)(byte)*param_1;
          }
          else {
            uVar5 = (ulong)(ushort)*param_1;
          }
        }
        else if (uVar3 == 3) {
          uVar5 = (ulong)(uint3)*param_1;
        }
        else {
          uVar5 = (ulong)*param_1;
        }
      }
      return (uint *)(ulong)(uVar1 + ((uint)uVar5 | uVar2) + 1);
    }
  }
LAB_1002048bc:
  if (uVar2 < 0x7fffffff) {
    uVar5 = *(ulong *)((long)param_1 + *(long *)(lVar11 + 0x40) + 7 & 0xfffffffffffffff8);
    if (0xfffffffe < uVar5) {
      uVar5 = 0xffffffff;
    }
    return (uint *)(ulong)((int)uVar5 + 1);
  }
                    /* WARNING: Could not recover jumptable at 0x0001002048e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar11 + 0x30))(param_1,uVar2,lVar10);
  return param_1;
}


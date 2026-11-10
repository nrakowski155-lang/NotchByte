// rea decompile_all
// name: FUN_100238ef8
// address: 0x100238ef8
// body: available
// range: 0x100238ef8-0x10023906b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_100238ef8(uint *param_1,uint param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(*(long *)(param_3 + 0x18) + 8),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar8 = *(long *)(lVar6 + -8);
  uVar5 = *(uint *)(lVar8 + 0x54);
  uVar2 = uVar5;
  if (uVar5 < 0x80000000) {
    uVar2 = 0x7fffffff;
  }
  if (param_2 == 0) {
    return (uint *)0x0;
  }
  if (uVar2 < param_2) {
    lVar1 = (*(long *)(lVar8 + 0x40) + 7U & 0xfffffffffffffff8) + 0x21;
    uVar10 = (uint)lVar1;
    uVar9 = 2;
    uVar4 = uVar9;
    if (uVar10 < 4) {
      uVar4 = ((param_2 - uVar2) + 0xff >> 8) + 1;
    }
    if (0xffff < uVar4) {
      uVar9 = 4;
    }
    if (uVar4 < 0x100) {
      uVar9 = 1;
    }
    uVar3 = 0;
    if (1 < uVar4) {
      uVar3 = uVar9;
    }
    if (uVar3 < 2) {
      if ((uVar3 != 0) &&
         (uVar9 = (uint)*(byte *)((long)param_1 + lVar1), *(byte *)((long)param_1 + lVar1) != 0))
      goto LAB_100238fdc;
    }
    else if (uVar3 == 2) {
      uVar9 = (uint)*(ushort *)((long)param_1 + lVar1);
      if (*(ushort *)((long)param_1 + lVar1) != 0) {
LAB_100238fdc:
        uVar5 = uVar9 - 1 << (ulong)((uVar10 & 3) << 3);
        if (uVar10 < 4) {
          uVar9 = (uint)(byte)*param_1;
        }
        else {
          uVar9 = *param_1;
          uVar5 = 0;
        }
        return (uint *)(ulong)(uVar2 + (uVar9 | uVar5) + 1);
      }
    }
    else {
      uVar9 = *(uint *)((long)param_1 + lVar1);
      if (uVar9 != 0) goto LAB_100238fdc;
    }
  }
  if (uVar5 < 0x7fffffff) {
    uVar7 = *(ulong *)(((ulong)((long)param_1 + *(long *)(lVar8 + 0x40) + 7) & 0xfffffffffffffff8) +
                      8);
    if (0xfffffffe < uVar7) {
      uVar7 = 0xffffffff;
    }
    return (uint *)(ulong)((int)uVar7 + 1);
  }
                    /* WARNING: Could not recover jumptable at 0x000100239020. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar8 + 0x30))(param_1,uVar5,lVar6);
  return param_1;
}


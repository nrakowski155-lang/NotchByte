// rea decompile_all
// name: FUN_1001f2f8c
// address: 0x1001f2f8c
// body: available
// range: 0x1001f2f8c-0x1001f3193 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_1001f2f8c(uint *param_1,uint param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  
  puVar4 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  uVar10 = *(undefined8 *)(param_3 + 0x20);
  uVar11 = *(undefined8 *)(param_3 + 0x10);
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar10,uVar11,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar12 = *(long *)(lVar5 + -8);
  uVar2 = *(uint *)(lVar12 + 0x54);
  uVar1 = uVar2;
  if (uVar2 < 0x80000000) {
    uVar1 = 0x7fffffff;
  }
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar10,uVar11,puVar4,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  if (param_2 == 0) {
    return (uint *)0x0;
  }
  if (param_2 < uVar1 || param_2 - uVar1 == 0) goto LAB_1001f3104;
  uVar8 = (ulong)*(byte *)(*(long *)(lVar6 + -8) + 0x50);
  uVar8 = *(long *)(*(long *)(lVar6 + -8) + 0x40) +
          (uVar8 + (*(long *)(lVar12 + 0x40) + 7U & 0xfffffffffffffff8) + 0x20 &
          (uVar8 ^ 0xffffffffffffffff)) + 1;
  uVar7 = (uint)uVar8;
  uVar3 = uVar7 << 3;
  if (uVar7 < 4) {
    uVar9 = ((param_2 - uVar1) + ~(-1 << (ulong)(uVar3 & 0x1f)) >> (ulong)(uVar3 & 0x1f)) + 1;
    if (uVar9 >> 0x10 == 0) {
      if (uVar9 < 0x100) {
        if (uVar9 < 2) goto LAB_1001f3104;
        goto LAB_1001f305c;
      }
      uVar9 = (uint)*(ushort *)((long)param_1 + uVar8);
    }
    else {
      uVar9 = *(uint *)((long)param_1 + uVar8);
    }
    if (uVar9 != 0) goto LAB_1001f30ac;
  }
  else {
LAB_1001f305c:
    uVar9 = (uint)*(byte *)((long)param_1 + uVar8);
    if (*(byte *)((long)param_1 + uVar8) != 0) {
LAB_1001f30ac:
      uVar2 = 0;
      if (uVar7 < 4) {
        uVar2 = uVar9 - 1 << (ulong)(uVar3 & 0x1f);
      }
      if (uVar7 != 0) {
        uVar3 = 4;
        if (uVar7 < 4) {
          uVar3 = uVar7;
        }
        if ((int)uVar3 < 3) {
          if (uVar3 == 1) {
            uVar8 = (ulong)(byte)*param_1;
          }
          else {
            uVar8 = (ulong)(ushort)*param_1;
          }
        }
        else if (uVar3 == 3) {
          uVar8 = (ulong)(uint3)*param_1;
        }
        else {
          uVar8 = (ulong)*param_1;
        }
      }
      return (uint *)(ulong)(uVar1 + ((uint)uVar8 | uVar2) + 1);
    }
  }
LAB_1001f3104:
  if (uVar2 < 0x7fffffff) {
    uVar8 = *(ulong *)((long)param_1 + *(long *)(lVar12 + 0x40) + 7 & 0xfffffffffffffff8);
    if (0xfffffffe < uVar8) {
      uVar8 = 0xffffffff;
    }
    return (uint *)(ulong)((int)uVar8 + 1);
  }
                    /* WARNING: Could not recover jumptable at 0x0001001f3138. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar12 + 0x30))(param_1,uVar2,lVar5);
  return param_1;
}


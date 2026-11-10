// rea decompile_all
// name: FUN_100203654
// address: 0x100203654
// body: available
// range: 0x100203654-0x100203847 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_100203654(uint *param_1,uint param_2,long param_3)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  
  puVar3 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar2 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  lVar12 = *(long *)(param_3 + 0x20);
  uVar13 = *(undefined8 *)(param_3 + 0x10);
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar12,uVar13,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar14 = *(long *)(*(long *)(lVar5 + -8) + 0x40);
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x28),*(undefined8 *)(param_3 + 0x18),puVar3,puVar2);
  lVar15 = *(long *)(lVar5 + -8);
  uVar16 = *(ulong *)(lVar15 + 0x40);
  uVar11 = *(undefined8 *)(param_3 + 0x30);
  uVar6 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(lVar12 + 8),uVar13,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar5 = 0;
  _swift_getAssociatedTypeWitness(0,uVar11,uVar6,puVar3,puVar2);
  uVar9 = *(ulong *)(*(long *)(lVar5 + -8) + 0x40);
  if (uVar16 <= uVar9) {
    uVar16 = uVar9;
  }
  if (param_2 == 0) {
    return 0;
  }
  if (param_2 < 0xff) goto LAB_100203804;
  uVar9 = (ulong)(*(byte *)(*(long *)(lVar5 + -8) + 0x50) | *(byte *)(lVar15 + 0x50));
  uVar16 = uVar16 + (lVar14 + uVar9 + 1 & (uVar9 ^ 0xffffffffffffffff)) + 1;
  uVar7 = (uint)uVar16;
  uVar8 = uVar7 << 3;
  if (uVar7 < 4) {
    uVar10 = ((param_2 + ~(-1 << (ulong)(uVar8 & 0x1f))) - 0xfe >> (ulong)(uVar8 & 0x1f)) + 1;
    if (uVar10 >> 0x10 == 0) {
      if (uVar10 < 0x100) {
        if (uVar10 < 2) goto LAB_100203804;
        goto LAB_100203758;
      }
      uVar10 = (uint)*(ushort *)((long)param_1 + uVar16);
    }
    else {
      uVar10 = *(uint *)((long)param_1 + uVar16);
    }
    if (uVar10 != 0) goto LAB_1002037ac;
  }
  else {
LAB_100203758:
    uVar10 = (uint)*(byte *)((long)param_1 + uVar16);
    if (*(byte *)((long)param_1 + uVar16) != 0) {
LAB_1002037ac:
      uVar1 = 0;
      if (uVar7 < 4) {
        uVar1 = uVar10 - 1 << (ulong)(uVar8 & 0x1f);
      }
      if (uVar7 != 0) {
        uVar8 = 4;
        if (uVar7 < 4) {
          uVar8 = uVar7;
        }
        if ((int)uVar8 < 3) {
          if (uVar8 == 1) {
            uVar16 = (ulong)(byte)*param_1;
          }
          else {
            uVar16 = (ulong)(ushort)*param_1;
          }
        }
        else if (uVar8 == 3) {
          uVar16 = (ulong)(uint3)*param_1;
        }
        else {
          uVar16 = (ulong)*param_1;
        }
      }
      return ((uint)uVar16 | uVar1) + 0xff;
    }
  }
LAB_100203804:
  uVar8 = (uint)*(byte *)((long)param_1 + lVar14);
  iVar4 = 0;
  if (1 < uVar8) {
    iVar4 = (uVar8 ^ 0xff) + 1;
  }
  return iVar4;
}


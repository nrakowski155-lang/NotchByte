// rea decompile_all
// name: FUN_100205f54
// address: 0x100205f54
// body: available
// range: 0x100205f54-0x10020615f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_100205f54(uint *param_1,uint param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  undefined8 uVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  
  puVar4 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar3 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  lVar14 = *(long *)(param_3 + 0x20);
  uVar15 = *(undefined8 *)(param_3 + 0x10);
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar14,uVar15,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  uVar11 = *(ulong *)(*(long *)(lVar6 + -8) + 0x40);
  uVar9 = (ulong)*(byte *)(*(long *)(lVar6 + -8) + 0x50);
  uVar9 = (uVar11 + uVar9 & (uVar9 ^ 0xffffffffffffffff)) + uVar11;
  if (uVar9 <= uVar11) {
    uVar9 = uVar11;
  }
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x28),*(undefined8 *)(param_3 + 0x18),puVar4,puVar3);
  lVar16 = *(long *)(lVar6 + -8);
  uVar11 = *(ulong *)(lVar16 + 0x40);
  uVar13 = *(undefined8 *)(param_3 + 0x30);
  uVar7 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(lVar14 + 8),uVar15,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar6 = 0;
  _swift_getAssociatedTypeWitness(0,uVar13,uVar7,puVar4,puVar3);
  uVar10 = *(ulong *)(*(long *)(lVar6 + -8) + 0x40);
  if (uVar11 <= uVar10) {
    uVar11 = uVar10;
  }
  if (param_2 == 0) {
    return 0;
  }
  if (param_2 < 0xff) goto LAB_10020611c;
  uVar10 = (ulong)(*(byte *)(*(long *)(lVar6 + -8) + 0x50) | *(byte *)(lVar16 + 0x50));
  uVar11 = uVar11 + (uVar9 + uVar10 + 1 & (uVar10 ^ 0xffffffffffffffff)) + 1;
  uVar8 = (uint)uVar11;
  uVar2 = uVar8 << 3;
  if (uVar8 < 4) {
    uVar12 = ((param_2 + ~(-1 << (ulong)(uVar2 & 0x1f))) - 0xfe >> (ulong)(uVar2 & 0x1f)) + 1;
    if (uVar12 >> 0x10 == 0) {
      if (uVar12 < 0x100) {
        if (uVar12 < 2) goto LAB_10020611c;
        goto LAB_100206070;
      }
      uVar12 = (uint)*(ushort *)((long)param_1 + uVar11);
    }
    else {
      uVar12 = *(uint *)((long)param_1 + uVar11);
    }
    if (uVar12 != 0) goto LAB_1002060c4;
  }
  else {
LAB_100206070:
    uVar12 = (uint)*(byte *)((long)param_1 + uVar11);
    if (*(byte *)((long)param_1 + uVar11) != 0) {
LAB_1002060c4:
      uVar1 = 0;
      if (uVar8 < 4) {
        uVar1 = uVar12 - 1 << (ulong)(uVar2 & 0x1f);
      }
      if (uVar8 != 0) {
        uVar2 = 4;
        if (uVar8 < 4) {
          uVar2 = uVar8;
        }
        if ((int)uVar2 < 3) {
          if (uVar2 == 1) {
            uVar11 = (ulong)(byte)*param_1;
          }
          else {
            uVar11 = (ulong)(ushort)*param_1;
          }
        }
        else if (uVar2 == 3) {
          uVar11 = (ulong)(uint3)*param_1;
        }
        else {
          uVar11 = (ulong)*param_1;
        }
      }
      return ((uint)uVar11 | uVar1) + 0xff;
    }
  }
LAB_10020611c:
  iVar5 = 0;
  if (1 < *(byte *)((long)param_1 + uVar9)) {
    iVar5 = (*(byte *)((long)param_1 + uVar9) ^ 0xff) + 1;
  }
  return iVar5;
}


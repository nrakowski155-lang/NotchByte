// rea decompile_all
// name: FUN_100202c04
// address: 0x100202c04
// body: available
// range: 0x100202c04-0x100202e03 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100202c04(long param_1,uint *param_2,long param_3)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  void *pvVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  void *pvVar12;
  undefined8 uVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  uint uVar17;
  long lVar18;
  
  lVar14 = *(long *)(param_3 + 0x20);
  uVar13 = *(undefined8 *)(param_3 + 0x10);
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar14,uVar13,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar18 = *(long *)(*(long *)(lVar4 + -8) + 0x40);
  bVar1 = *(byte *)((long)param_2 + lVar18);
  uVar10 = (uint)bVar1;
  if (1 < bVar1) {
    uVar17 = (uint)lVar18;
    uVar11 = 4;
    if (uVar17 < 4) {
      uVar11 = uVar17;
    }
    if ((int)uVar11 < 2) {
      if (uVar11 == 0) goto LAB_100202cd4;
      uVar11 = (uint)(byte)*param_2;
    }
    else if (uVar11 == 2) {
      uVar11 = (uint)(ushort)*param_2;
    }
    else if (uVar11 == 3) {
      uVar11 = (uint)(uint3)*param_2;
    }
    else {
      uVar11 = *param_2;
    }
    uVar10 = uVar11 | bVar1 - 2 << (ulong)((uVar17 & 3) << 3);
    if (3 < uVar17) {
      uVar10 = uVar11;
    }
    uVar10 = uVar10 + 2;
  }
LAB_100202cd4:
  (**(code **)(*(long *)(lVar4 + -8) + 0x10))(param_1,param_2,lVar4);
  *(bool *)(param_1 + lVar18) = uVar10 == 1;
  uVar15 = *(undefined8 *)(param_3 + 0x30);
  uVar5 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(lVar14 + 8),uVar13,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  puVar3 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar2 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  lVar14 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar15,uVar5,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar16 = *(long *)(lVar14 + -8);
  bVar1 = *(byte *)(lVar16 + 0x50);
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x28),*(undefined8 *)(param_3 + 0x18),puVar3,puVar2);
  lVar8 = *(long *)(lVar6 + -8);
  uVar9 = (ulong)(*(byte *)(lVar8 + 0x50) | bVar1);
  lVar4 = lVar18 + uVar9 + 1;
  pvVar12 = (void *)(lVar4 + param_1 & (uVar9 ^ 0xffffffffffffffff));
  pvVar7 = (void *)((ulong)(lVar4 + (long)param_2) & (uVar9 ^ 0xffffffffffffffff));
  uVar9 = *(ulong *)(lVar8 + 0x40);
  if (*(ulong *)(lVar8 + 0x40) <= *(ulong *)(lVar16 + 0x40)) {
    uVar9 = *(ulong *)(lVar16 + 0x40);
  }
  if (*(byte *)((long)pvVar7 + uVar9) < 2) {
    if (*(byte *)((long)pvVar7 + uVar9) == 1) {
      (**(code **)(lVar8 + 0x10))(pvVar12,pvVar7,lVar6);
      *(undefined1 *)((long)pvVar12 + uVar9) = 1;
    }
    else {
      (**(code **)(lVar16 + 0x10))(pvVar12,pvVar7,lVar14);
      *(undefined1 *)((long)pvVar12 + uVar9) = 0;
    }
  }
  else {
    _memcpy(pvVar12,pvVar7,uVar9 + 1);
  }
  return param_1;
}


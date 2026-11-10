// rea decompile_all
// name: FUN_1002058a4
// address: 0x1002058a4
// body: available
// range: 0x1002058a4-0x100205b07 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1002058a4(long param_1,uint *param_2,long param_3)

{
  ulong uVar1;
  uint uVar2;
  byte bVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  void *pvVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  void *pvVar14;
  code *pcVar15;
  long lVar16;
  undefined8 uVar17;
  long lVar18;
  uint uVar19;
  ulong uVar20;
  uint uVar21;
  
  lVar16 = *(long *)(param_3 + 0x20);
  uVar9 = *(undefined8 *)(param_3 + 0x10);
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar16,uVar9,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar10 = *(long *)(lVar6 + -8);
  uVar12 = *(ulong *)(lVar10 + 0x40);
  uVar20 = (ulong)*(byte *)(lVar10 + 0x50);
  uVar13 = uVar12 + uVar20;
  uVar1 = (uVar13 & (uVar20 ^ 0xffffffffffffffff)) + uVar12;
  if (uVar1 <= uVar12) {
    uVar1 = uVar12;
  }
  bVar3 = *(byte *)((long)param_2 + uVar1);
  uVar21 = (uint)bVar3;
  if (1 < bVar3) {
    uVar19 = (uint)uVar1;
    uVar2 = 4;
    if (uVar19 < 4) {
      uVar2 = uVar19;
    }
    if ((int)uVar2 < 2) {
      if (uVar2 == 0) goto LAB_1002059a8;
      uVar21 = (uint)(byte)*param_2;
    }
    else if (uVar2 == 2) {
      uVar21 = (uint)(ushort)*param_2;
    }
    else if (uVar2 == 3) {
      uVar21 = (uint)(uint3)*param_2;
    }
    else {
      uVar21 = *param_2;
    }
    if (uVar19 < 4) {
      uVar21 = (uVar21 | bVar3 - 2 << (ulong)((uVar19 & 3) << 3)) + 2;
    }
    else {
      uVar21 = uVar21 + 2;
    }
  }
LAB_1002059a8:
  pcVar15 = *(code **)(lVar10 + 0x20);
  (*pcVar15)(param_1,param_2,lVar6);
  if (uVar21 == 1) {
    (*pcVar15)(uVar13 + param_1 & ~uVar20,(ulong)(uVar13 + (long)param_2) & ~uVar20,lVar6);
  }
  *(bool *)(param_1 + uVar1) = uVar21 == 1;
  uVar17 = *(undefined8 *)(param_3 + 0x30);
  uVar7 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(lVar16 + 8),uVar9,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  puVar5 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar4 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  lVar10 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar17,uVar7,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar18 = *(long *)(lVar10 + -8);
  bVar3 = *(byte *)(lVar18 + 0x50);
  lVar16 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x28),*(undefined8 *)(param_3 + 0x18),puVar5,puVar4);
  lVar11 = *(long *)(lVar16 + -8);
  uVar13 = (ulong)(*(byte *)(lVar11 + 0x50) | bVar3);
  lVar6 = uVar1 + uVar13 + 1;
  pvVar14 = (void *)(lVar6 + param_1 & (uVar13 ^ 0xffffffffffffffff));
  pvVar8 = (void *)((ulong)(lVar6 + (long)param_2) & (uVar13 ^ 0xffffffffffffffff));
  uVar13 = *(ulong *)(lVar11 + 0x40);
  if (*(ulong *)(lVar11 + 0x40) <= *(ulong *)(lVar18 + 0x40)) {
    uVar13 = *(ulong *)(lVar18 + 0x40);
  }
  if (*(byte *)((long)pvVar8 + uVar13) < 2) {
    if (*(byte *)((long)pvVar8 + uVar13) == 1) {
      (**(code **)(lVar11 + 0x20))(pvVar14,pvVar8,lVar16);
      *(undefined1 *)((long)pvVar14 + uVar13) = 1;
    }
    else {
      (**(code **)(lVar18 + 0x20))(pvVar14,pvVar8,lVar10);
      *(undefined1 *)((long)pvVar14 + uVar13) = 0;
    }
  }
  else {
    _memcpy(pvVar14,pvVar8,uVar13 + 1);
  }
  return param_1;
}


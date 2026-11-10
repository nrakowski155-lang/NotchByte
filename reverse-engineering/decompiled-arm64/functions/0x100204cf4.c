// rea decompile_all
// name: FUN_100204cf4
// address: 0x100204cf4
// body: available
// range: 0x100204cf4-0x100204fdb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_100204cf4(long *param_1,uint *param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  byte bVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  void *pvVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  uint uVar16;
  code *pcVar17;
  ulong uVar18;
  void *pvVar19;
  long lVar20;
  uint uVar21;
  undefined8 uVar22;
  long lVar23;
  long lVar24;
  undefined8 uVar25;
  
  puVar7 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar6 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  lVar20 = *(long *)(param_3 + 0x20);
  uVar22 = *(undefined8 *)(param_3 + 0x10);
  lVar8 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar20,uVar22,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar14 = *(long *)(lVar8 + -8);
  uVar12 = *(ulong *)(lVar14 + 0x40);
  uVar21 = *(uint *)(lVar14 + 0x50);
  uVar18 = (ulong)uVar21 & 0xff;
  uVar2 = uVar12 + uVar18;
  uVar3 = (uVar2 & (uVar18 ^ 0xffffffffffffffff)) + uVar12;
  if (uVar3 <= uVar12) {
    uVar3 = uVar12;
  }
  uVar25 = *(undefined8 *)(param_3 + 0x30);
  uVar9 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(lVar20 + 8),uVar22,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar20 = 0;
  _swift_getAssociatedTypeWitness(0,uVar25,uVar9,puVar7,puVar6);
  lVar23 = *(long *)(lVar20 + -8);
  uVar4 = *(uint *)(lVar23 + 0x50);
  lVar10 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x28),*(undefined8 *)(param_3 + 0x18),puVar7,puVar6);
  lVar24 = *(long *)(lVar10 + -8);
  uVar4 = *(uint *)(lVar24 + 0x50) | uVar4;
  uVar13 = (ulong)(uVar4 & 0xff);
  uVar12 = *(ulong *)(lVar24 + 0x40);
  if (*(ulong *)(lVar24 + 0x40) <= *(ulong *)(lVar23 + 0x40)) {
    uVar12 = *(ulong *)(lVar23 + 0x40);
  }
  uVar1 = uVar3 + uVar13 + 1;
  uVar15 = uVar13 | uVar18;
  if ((7 < uVar15 || ((uVar4 | uVar21) & 0x100000) != 0) ||
      0x18 < (uVar1 & (uVar13 ^ 0xffffffffffffffff)) + uVar12 + 1) {
    lVar8 = *(long *)param_2;
    *param_1 = lVar8;
    _swift_retain();
    return (long *)(lVar8 + (uVar15 + 0x10 & (uVar15 ^ 0xffffffffffffffff)));
  }
  bVar5 = *(byte *)((long)param_2 + uVar3);
  uVar21 = (uint)bVar5;
  if (1 < bVar5) {
    uVar16 = (uint)uVar3;
    uVar4 = 4;
    if (uVar16 < 4) {
      uVar4 = uVar16;
    }
    if ((int)uVar4 < 2) {
      if (uVar4 == 0) goto LAB_100204ef0;
      uVar21 = (uint)(byte)*param_2;
    }
    else if (uVar4 == 2) {
      uVar21 = (uint)(ushort)*param_2;
    }
    else if (uVar4 == 3) {
      uVar21 = (uint)(uint3)*param_2;
    }
    else {
      uVar21 = *param_2;
    }
    if (uVar16 < 4) {
      uVar21 = (uVar21 | bVar5 - 2 << (ulong)((uVar16 & 3) << 3)) + 2;
    }
    else {
      uVar21 = uVar21 + 2;
    }
  }
LAB_100204ef0:
  pcVar17 = *(code **)(lVar14 + 0x10);
  (*pcVar17)(param_1,param_2,lVar8);
  if (uVar21 == 1) {
    (*pcVar17)(uVar2 + (long)param_1 & ~uVar18,(ulong)(uVar2 + (long)param_2) & ~uVar18,lVar8);
  }
  *(bool *)((long)param_1 + uVar3) = uVar21 == 1;
  pvVar19 = (void *)(uVar1 + (long)param_1 & ~uVar13);
  pvVar11 = (void *)((ulong)(uVar1 + (long)param_2) & ~uVar13);
  if (*(byte *)((long)pvVar11 + uVar12) < 2) {
    if (*(byte *)((long)pvVar11 + uVar12) == 1) {
      (**(code **)(lVar24 + 0x10))(pvVar19,pvVar11,lVar10);
      *(undefined1 *)((long)pvVar19 + uVar12) = 1;
    }
    else {
      (**(code **)(lVar23 + 0x10))(pvVar19,pvVar11,lVar20);
      *(undefined1 *)((long)pvVar19 + uVar12) = 0;
    }
  }
  else {
    _memcpy(pvVar19,pvVar11,uVar12 + 1);
  }
  return param_1;
}


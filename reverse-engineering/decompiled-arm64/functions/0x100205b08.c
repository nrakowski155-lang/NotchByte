// rea decompile_all
// name: FUN_100205b08
// address: 0x100205b08
// body: available
// range: 0x100205b08-0x100205f53 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_100205b08(uint *param_1,uint *param_2,long param_3)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  uint *puVar14;
  uint *puVar15;
  undefined8 uVar16;
  code *pcVar17;
  uint uVar18;
  undefined8 uVar19;
  uint uVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  
  lVar23 = *(long *)(param_3 + 0x20);
  uVar16 = *(undefined8 *)(param_3 + 0x10);
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar23,uVar16,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  if (param_1 != param_2) {
    lVar22 = *(long *)(lVar6 + -8);
    uVar12 = *(ulong *)(lVar22 + 0x40);
    uVar9 = (ulong)*(byte *)(lVar22 + 0x50);
    uVar10 = uVar12 + uVar9;
    uVar13 = (uVar10 & (uVar9 ^ 0xffffffffffffffff)) + uVar12;
    if (uVar13 <= uVar12) {
      uVar13 = uVar12;
    }
    bVar1 = *(byte *)((long)param_1 + uVar13);
    uVar20 = (uint)bVar1;
    uVar11 = (uint)uVar13;
    if (1 < bVar1) {
      uVar18 = 4;
      if (uVar11 < 4) {
        uVar18 = uVar11;
      }
      if ((int)uVar18 < 2) {
        if (uVar18 == 0) goto LAB_100205c18;
        uVar20 = (uint)(byte)*param_1;
      }
      else if (uVar18 == 2) {
        uVar20 = (uint)(ushort)*param_1;
      }
      else if (uVar18 == 3) {
        uVar20 = (uint)(uint3)*param_1;
      }
      else {
        uVar20 = *param_1;
      }
      if (uVar11 < 4) {
        uVar20 = (uVar20 | bVar1 - 2 << (ulong)((uVar11 & 3) << 3)) + 2;
      }
      else {
        uVar20 = uVar20 + 2;
      }
    }
LAB_100205c18:
    uVar9 = ~uVar9;
    pcVar17 = *(code **)(lVar22 + 8);
    (*pcVar17)(param_1,lVar6);
    if (uVar20 == 1) {
      (*pcVar17)((ulong)(uVar10 + (long)param_1) & uVar9,lVar6);
    }
    bVar1 = *(byte *)((long)param_2 + uVar13);
    uVar20 = (uint)bVar1;
    if (1 < bVar1) {
      uVar18 = 4;
      if (uVar11 < 4) {
        uVar18 = uVar11;
      }
      if ((int)uVar18 < 2) {
        if (uVar18 == 0) goto LAB_100205ce8;
        uVar20 = (uint)(byte)*param_2;
      }
      else if (uVar18 == 2) {
        uVar20 = (uint)(ushort)*param_2;
      }
      else if (uVar18 == 3) {
        uVar20 = (uint)(uint3)*param_2;
      }
      else {
        uVar20 = *param_2;
      }
      if (uVar11 < 4) {
        uVar20 = (uVar20 | bVar1 - 2 << (ulong)((uVar11 & 3) << 3)) + 2;
      }
      else {
        uVar20 = uVar20 + 2;
      }
    }
LAB_100205ce8:
    pcVar17 = *(code **)(lVar22 + 0x20);
    (*pcVar17)(param_1,param_2,lVar6);
    if (uVar20 == 1) {
      (*pcVar17)((ulong)(uVar10 + (long)param_1) & uVar9,(ulong)(uVar10 + (long)param_2) & uVar9,
                 lVar6);
    }
    *(bool *)((long)param_1 + uVar13) = uVar20 == 1;
  }
  uVar13 = *(ulong *)(*(long *)(lVar6 + -8) + 0x40);
  uVar10 = (ulong)*(byte *)(*(long *)(lVar6 + -8) + 0x50);
  uVar10 = (uVar13 + uVar10 & (uVar10 ^ 0xffffffffffffffff)) + uVar13;
  if (uVar10 <= uVar13) {
    uVar10 = uVar13;
  }
  uVar19 = *(undefined8 *)(param_3 + 0x30);
  uVar7 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(lVar23 + 8),uVar16,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  puVar5 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar4 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  lVar8 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar19,uVar7,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar21 = *(long *)(lVar8 + -8);
  bVar1 = *(byte *)(lVar21 + 0x50);
  lVar23 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x28),*(undefined8 *)(param_3 + 0x18),puVar5,puVar4);
  lVar22 = *(long *)(lVar23 + -8);
  uVar13 = (ulong)(*(byte *)(lVar22 + 0x50) | bVar1);
  lVar6 = uVar10 + uVar13 + 1;
  puVar15 = (uint *)((ulong)(lVar6 + (long)param_1) & (uVar13 ^ 0xffffffffffffffff));
  puVar14 = (uint *)((ulong)(lVar6 + (long)param_2) & (uVar13 ^ 0xffffffffffffffff));
  uVar10 = *(ulong *)(lVar22 + 0x40);
  if (*(ulong *)(lVar22 + 0x40) <= *(ulong *)(lVar21 + 0x40)) {
    uVar10 = *(ulong *)(lVar21 + 0x40);
  }
  bVar1 = *(byte *)((long)puVar15 + uVar10);
  bVar2 = *(byte *)((long)puVar14 + uVar10);
  if (1 < bVar1) {
    if (1 < bVar2) goto LAB_100205ea8;
    if (bVar2 != 1) goto LAB_100205f18;
    pcVar17 = *(code **)(lVar22 + 0x20);
    goto LAB_100205f08;
  }
  if (1 < bVar2) {
    if (bVar1 != 1) {
      lVar23 = lVar8;
      lVar22 = lVar21;
    }
    (**(code **)(lVar22 + 8))(puVar15,lVar23);
LAB_100205ea8:
    _memcpy(puVar15,puVar14,uVar10 + 1);
    return param_1;
  }
  if (puVar15 == puVar14) {
    return param_1;
  }
  lVar6 = lVar23;
  lVar3 = lVar22;
  if (bVar1 != 1) {
    lVar6 = lVar8;
    lVar3 = lVar21;
  }
  (**(code **)(lVar3 + 8))(puVar15,lVar6);
  bVar1 = *(byte *)((long)puVar14 + uVar10);
  uVar20 = (uint)bVar1;
  if (1 < bVar1) {
    uVar18 = (uint)uVar10;
    uVar11 = 4;
    if (uVar18 < 4) {
      uVar11 = uVar18;
    }
    if ((int)uVar11 < 2) {
      if (uVar11 == 0) goto LAB_100205ef0;
      uVar11 = (uint)(byte)*puVar14;
    }
    else if (uVar11 == 2) {
      uVar11 = (uint)(ushort)*puVar14;
    }
    else if (uVar11 == 3) {
      uVar11 = (uint)(uint3)*puVar14;
    }
    else {
      uVar11 = *puVar14;
    }
    uVar20 = uVar11 | bVar1 - 2 << (ulong)((uVar18 & 3) << 3);
    if (3 < uVar18) {
      uVar20 = uVar11;
    }
    uVar20 = uVar20 + 2;
  }
LAB_100205ef0:
  if (uVar20 != 1) {
LAB_100205f18:
    (**(code **)(lVar21 + 0x20))(puVar15,puVar14,lVar8);
    *(byte *)((long)puVar15 + uVar10) = 0;
    return param_1;
  }
  pcVar17 = *(code **)(lVar22 + 0x20);
LAB_100205f08:
  (*pcVar17)(puVar15,puVar14,lVar23);
  *(byte *)((long)puVar15 + uVar10) = 1;
  return param_1;
}


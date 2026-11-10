// rea decompile_all
// name: FUN_10020332c
// address: 0x10020332c
// body: available
// range: 0x10020332c-0x100203653 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_10020332c(uint *param_1,uint *param_2,long param_3)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  code *pcVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  undefined8 uVar14;
  long lVar15;
  uint uVar16;
  undefined8 uVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  
  lVar15 = *(long *)(param_3 + 0x20);
  uVar14 = *(undefined8 *)(param_3 + 0x10);
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar15,uVar14,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  if (param_1 != param_2) {
    lVar19 = *(long *)(lVar6 + -8);
    lVar18 = *(long *)(lVar19 + 0x40);
    (**(code **)(lVar19 + 8))(param_1,lVar6);
    bVar1 = *(byte *)((long)param_2 + lVar18);
    uVar10 = (uint)bVar1;
    if (1 < bVar1) {
      uVar16 = (uint)lVar18;
      uVar11 = 4;
      if (uVar16 < 4) {
        uVar11 = uVar16;
      }
      if ((int)uVar11 < 2) {
        if (uVar11 == 0) goto LAB_10020342c;
        uVar10 = (uint)(byte)*param_2;
      }
      else if (uVar11 == 2) {
        uVar10 = (uint)(ushort)*param_2;
      }
      else if (uVar11 == 3) {
        uVar10 = (uint)(uint3)*param_2;
      }
      else {
        uVar10 = *param_2;
      }
      if (uVar16 < 4) {
        uVar10 = (uVar10 | bVar1 - 2 << (ulong)((uVar16 & 3) << 3)) + 2;
      }
      else {
        uVar10 = uVar10 + 2;
      }
    }
LAB_10020342c:
    (**(code **)(lVar19 + 0x20))(param_1,param_2,lVar6);
    *(bool *)((long)param_1 + lVar18) = uVar10 == 1;
  }
  lVar6 = *(long *)(*(long *)(lVar6 + -8) + 0x40);
  uVar17 = *(undefined8 *)(param_3 + 0x30);
  uVar7 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(lVar15 + 8),uVar14,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  puVar5 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar4 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  lVar19 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar17,uVar7,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar20 = *(long *)(lVar19 + -8);
  bVar1 = *(byte *)(lVar20 + 0x50);
  lVar15 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x28),*(undefined8 *)(param_3 + 0x18),puVar5,puVar4);
  lVar18 = *(long *)(lVar15 + -8);
  uVar8 = (ulong)(*(byte *)(lVar18 + 0x50) | bVar1);
  lVar6 = lVar6 + uVar8 + 1;
  puVar13 = (uint *)((ulong)(lVar6 + (long)param_1) & (uVar8 ^ 0xffffffffffffffff));
  puVar12 = (uint *)((ulong)(lVar6 + (long)param_2) & (uVar8 ^ 0xffffffffffffffff));
  uVar8 = *(ulong *)(lVar18 + 0x40);
  if (*(ulong *)(lVar18 + 0x40) <= *(ulong *)(lVar20 + 0x40)) {
    uVar8 = *(ulong *)(lVar20 + 0x40);
  }
  bVar1 = *(byte *)((long)puVar13 + uVar8);
  bVar2 = *(byte *)((long)puVar12 + uVar8);
  if (1 < bVar1) {
    if (1 < bVar2) goto LAB_1002035ac;
    if (bVar2 != 1) goto LAB_10020361c;
    pcVar9 = *(code **)(lVar18 + 0x20);
    goto LAB_10020360c;
  }
  if (1 < bVar2) {
    if (bVar1 != 1) {
      lVar15 = lVar19;
      lVar18 = lVar20;
    }
    (**(code **)(lVar18 + 8))(puVar13,lVar15);
LAB_1002035ac:
    _memcpy(puVar13,puVar12,uVar8 + 1);
    return param_1;
  }
  if (puVar13 == puVar12) {
    return param_1;
  }
  lVar6 = lVar15;
  lVar3 = lVar18;
  if (bVar1 != 1) {
    lVar6 = lVar19;
    lVar3 = lVar20;
  }
  (**(code **)(lVar3 + 8))(puVar13,lVar6);
  bVar1 = *(byte *)((long)puVar12 + uVar8);
  uVar10 = (uint)bVar1;
  if (1 < bVar1) {
    uVar16 = (uint)uVar8;
    uVar11 = 4;
    if (uVar16 < 4) {
      uVar11 = uVar16;
    }
    if ((int)uVar11 < 2) {
      if (uVar11 == 0) goto LAB_1002035f4;
      uVar11 = (uint)(byte)*puVar12;
    }
    else if (uVar11 == 2) {
      uVar11 = (uint)(ushort)*puVar12;
    }
    else if (uVar11 == 3) {
      uVar11 = (uint)(uint3)*puVar12;
    }
    else {
      uVar11 = *puVar12;
    }
    uVar10 = uVar11 | bVar1 - 2 << (ulong)((uVar16 & 3) << 3);
    if (3 < uVar16) {
      uVar10 = uVar11;
    }
    uVar10 = uVar10 + 2;
  }
LAB_1002035f4:
  if (uVar10 != 1) {
LAB_10020361c:
    (**(code **)(lVar20 + 0x20))(puVar13,puVar12,lVar19);
    *(byte *)((long)puVar13 + uVar8) = 0;
    return param_1;
  }
  pcVar9 = *(code **)(lVar18 + 0x20);
LAB_10020360c:
  (*pcVar9)(puVar13,puVar12,lVar15);
  *(byte *)((long)puVar13 + uVar8) = 1;
  return param_1;
}


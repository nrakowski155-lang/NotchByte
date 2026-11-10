// rea decompile_all
// name: FUN_100201c14
// address: 0x100201c14
// body: available
// range: 0x100201c14-0x100201e6f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100201c14(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  byte bVar3;
  long lVar4;
  uint *puVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  undefined8 uVar18;
  
  lVar14 = *(long *)(param_3 + 0x10);
  lVar15 = *(long *)(lVar14 + -8);
  (**(code **)(lVar15 + 0x20))(param_1,param_2,lVar14);
  uVar12 = *(long *)(lVar15 + 0x40) + 7;
  puVar7 = (undefined8 *)(uVar12 + param_1 & 0xfffffffffffffff8);
  puVar8 = (undefined8 *)(uVar12 + param_2 & 0xfffffffffffffff8);
  uVar18 = *puVar8;
  puVar7[1] = puVar8[1];
  *puVar7 = uVar18;
  lVar16 = *(long *)(param_3 + 0x20);
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(lVar16 + 8),lVar14,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar6 = *(long *)(lVar4 + -8);
  lVar15 = *(long *)(*(long *)(param_3 + 0x18) + -8);
  uVar9 = (ulong)(*(byte *)(lVar15 + 0x50) | *(byte *)(lVar6 + 0x50));
  uVar12 = (uVar12 & 0xfffffffffffffff8) + uVar9 + 0x10;
  uVar17 = uVar12 + param_1 & (uVar9 ^ 0xffffffffffffffff);
  puVar5 = (uint *)(uVar12 + param_2 & (uVar9 ^ 0xffffffffffffffff));
  uVar1 = *(ulong *)(lVar15 + 0x40);
  if (*(ulong *)(lVar15 + 0x40) <= *(ulong *)(lVar6 + 0x40)) {
    uVar1 = *(ulong *)(lVar6 + 0x40);
  }
  bVar3 = *(byte *)((long)puVar5 + uVar1);
  uVar10 = (uint)bVar3;
  if (1 < bVar3) {
    uVar13 = (uint)uVar1;
    uVar11 = 4;
    if (uVar13 < 4) {
      uVar11 = uVar13;
    }
    if ((int)uVar11 < 2) {
      if (uVar11 == 0) goto LAB_100201d50;
      uVar11 = (uint)(byte)*puVar5;
    }
    else if (uVar11 == 2) {
      uVar11 = (uint)(ushort)*puVar5;
    }
    else if (uVar11 == 3) {
      uVar11 = (uint)(uint3)*puVar5;
    }
    else {
      uVar11 = *puVar5;
    }
    uVar10 = uVar11 | bVar3 - 2 << (ulong)((uVar13 & 3) << 3);
    if (3 < uVar13) {
      uVar10 = uVar11;
    }
    uVar10 = uVar10 + 2;
  }
LAB_100201d50:
  lVar2 = *(long *)(param_3 + 0x18);
  if (uVar10 != 1) {
    lVar2 = lVar4;
    lVar15 = lVar6;
  }
  (**(code **)(lVar15 + 0x20))(uVar17,puVar5,lVar2);
  *(bool *)(uVar17 + uVar1) = uVar10 == 1;
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar16,lVar14,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar6 = *(long *)(lVar4 + -8);
  uVar17 = (ulong)*(byte *)(lVar6 + 0x50);
  lVar15 = uVar1 + uVar17 + (uVar12 & ~uVar9) + 1;
  puVar5 = (uint *)(lVar15 + param_2 & (uVar17 ^ 0xffffffffffffffff));
  lVar14 = *(long *)(lVar6 + 0x40);
  bVar3 = *(byte *)((long)puVar5 + lVar14);
  uVar10 = (uint)bVar3;
  if (1 < bVar3) {
    uVar13 = (uint)lVar14;
    uVar11 = 4;
    if (uVar13 < 4) {
      uVar11 = uVar13;
    }
    if ((int)uVar11 < 2) {
      if (uVar11 == 0) goto LAB_100201e30;
      uVar11 = (uint)(byte)*puVar5;
    }
    else if (uVar11 == 2) {
      uVar11 = (uint)(ushort)*puVar5;
    }
    else if (uVar11 == 3) {
      uVar11 = (uint)(uint3)*puVar5;
    }
    else {
      uVar11 = *puVar5;
    }
    uVar10 = uVar11 | bVar3 - 2 << (ulong)((uVar13 & 3) << 3);
    if (3 < uVar13) {
      uVar10 = uVar11;
    }
    uVar10 = uVar10 + 2;
  }
LAB_100201e30:
  uVar12 = lVar15 + param_1 & ~uVar17;
  (**(code **)(lVar6 + 0x20))(uVar12,puVar5,lVar4);
  *(bool *)(uVar12 + lVar14) = uVar10 == 1;
  return param_1;
}


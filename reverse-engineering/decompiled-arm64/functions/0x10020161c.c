// rea decompile_all
// name: FUN_10020161c
// address: 0x10020161c
// body: available
// range: 0x10020161c-0x1002018bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10020161c(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  uint *puVar18;
  
  lVar14 = *(long *)(param_3 + 0x10);
  lVar12 = *(long *)(lVar14 + -8);
  (**(code **)(lVar12 + 0x10))(param_1,param_2,lVar14);
  uVar13 = *(long *)(lVar12 + 0x40) + 7;
  puVar7 = (undefined8 *)(uVar13 + param_1 & 0xfffffffffffffff8);
  puVar8 = (undefined8 *)(uVar13 + param_2 & 0xfffffffffffffff8);
  uVar2 = puVar8[1];
  *puVar7 = *puVar8;
  puVar7[1] = uVar2;
  lVar5 = *(long *)(param_3 + 0x20);
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(lVar5 + 8),lVar14,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar15 = *(long *)(lVar4 + -8);
  lVar12 = *(long *)(param_3 + 0x18);
  lVar16 = *(long *)(lVar12 + -8);
  uVar6 = (ulong)(*(byte *)(lVar16 + 0x50) | *(byte *)(lVar15 + 0x50));
  uVar13 = (uVar13 & 0xfffffffffffffff8) + uVar6 + 0x10;
  uVar17 = uVar13 + param_1 & (uVar6 ^ 0xffffffffffffffff);
  puVar18 = (uint *)(uVar13 + param_2 & (uVar6 ^ 0xffffffffffffffff));
  uVar1 = *(ulong *)(lVar16 + 0x40);
  if (*(ulong *)(lVar16 + 0x40) <= *(ulong *)(lVar15 + 0x40)) {
    uVar1 = *(ulong *)(lVar15 + 0x40);
  }
  bVar3 = *(byte *)((long)puVar18 + uVar1);
  uVar10 = (uint)bVar3;
  _swift_retain(uVar2);
  if (1 < bVar3) {
    uVar11 = (uint)uVar1;
    uVar9 = 4;
    if (uVar11 < 4) {
      uVar9 = uVar11;
    }
    if ((int)uVar9 < 2) {
      if (uVar9 == 0) goto LAB_100201790;
      uVar9 = (uint)(byte)*puVar18;
    }
    else if (uVar9 == 2) {
      uVar9 = (uint)(ushort)*puVar18;
    }
    else if (uVar9 == 3) {
      uVar9 = (uint)(uint3)*puVar18;
    }
    else {
      uVar9 = *puVar18;
    }
    uVar10 = uVar9 | bVar3 - 2 << (ulong)((uVar11 & 3) << 3);
    if (3 < uVar11) {
      uVar10 = uVar9;
    }
    uVar10 = uVar10 + 2;
  }
LAB_100201790:
  if (uVar10 != 1) {
    lVar12 = lVar4;
    lVar16 = lVar15;
  }
  (**(code **)(lVar16 + 0x10))(uVar17,puVar18,lVar12);
  *(bool *)(uVar17 + uVar1) = uVar10 == 1;
  lVar16 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar5,lVar14,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar4 = *(long *)(lVar16 + -8);
  uVar17 = (ulong)*(byte *)(lVar4 + 0x50);
  lVar12 = uVar1 + uVar17 + (uVar13 & ~uVar6) + 1;
  puVar18 = (uint *)(lVar12 + param_2 & (uVar17 ^ 0xffffffffffffffff));
  lVar5 = *(long *)(lVar4 + 0x40);
  bVar3 = *(byte *)((long)puVar18 + lVar5);
  uVar10 = (uint)bVar3;
  if (1 < bVar3) {
    uVar11 = (uint)lVar5;
    uVar9 = 4;
    if (uVar11 < 4) {
      uVar9 = uVar11;
    }
    if ((int)uVar9 < 2) {
      if (uVar9 == 0) goto LAB_100201878;
      uVar9 = (uint)(byte)*puVar18;
    }
    else if (uVar9 == 2) {
      uVar9 = (uint)(ushort)*puVar18;
    }
    else if (uVar9 == 3) {
      uVar9 = (uint)(uint3)*puVar18;
    }
    else {
      uVar9 = *puVar18;
    }
    uVar10 = uVar9 | bVar3 - 2 << (ulong)((uVar11 & 3) << 3);
    if (3 < uVar11) {
      uVar10 = uVar9;
    }
    uVar10 = uVar10 + 2;
  }
LAB_100201878:
  uVar13 = lVar12 + param_1 & ~uVar17;
  (**(code **)(lVar4 + 0x10))(uVar13,puVar18,lVar16);
  *(bool *)(uVar13 + lVar5) = uVar10 == 1;
  return param_1;
}


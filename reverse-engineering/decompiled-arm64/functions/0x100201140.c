// rea decompile_all
// name: FUN_100201140
// address: 0x100201140
// body: available
// range: 0x100201140-0x100201487 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_100201140(long *param_1,long *param_2,long param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  uint uVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  uint uVar13;
  ulong uVar14;
  uint uVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  uint *puVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  
  lVar18 = *(long *)(param_3 + 0x10);
  lVar23 = *(long *)(lVar18 + -8);
  lVar22 = *(long *)(lVar23 + 0x40);
  lVar20 = *(long *)(param_3 + 0x20);
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(lVar20 + 8),lVar18,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar24 = *(long *)(lVar4 + -8);
  lVar10 = *(long *)(param_3 + 0x18);
  lVar16 = *(long *)(lVar10 + -8);
  uVar9 = *(uint *)(lVar16 + 0x50) | *(uint *)(lVar24 + 0x50);
  uVar13 = uVar9 & 0xff;
  uVar14 = (ulong)uVar13;
  uVar17 = *(ulong *)(lVar16 + 0x40);
  if (*(ulong *)(lVar16 + 0x40) <= *(ulong *)(lVar24 + 0x40)) {
    uVar17 = *(ulong *)(lVar24 + 0x40);
  }
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar20,lVar18,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar20 = *(long *)(lVar5 + -8);
  uVar6 = (ulong)*(uint *)(lVar20 + 0x50) & 0xff;
  uVar13 = (uint)uVar6 | *(uint *)(lVar23 + 0x50) & 0xf8 | uVar13;
  if (((*(uint *)(lVar20 + 0x50) | *(uint *)(lVar23 + 0x50) | uVar9) >> 0x14 & 1) != 0) {
LAB_1002012f8:
    uVar17 = (ulong)(uVar13 | 7);
    lVar10 = *param_2;
    *param_1 = lVar10;
    _swift_retain();
    return (long *)(lVar10 + (uVar17 + 0x10 & (uVar17 ^ 0xffffffffffffffff)));
  }
  uVar8 = (lVar22 + 7U & 0xfffffffffffffff8) + 0x10;
  uVar1 = uVar17 + uVar6 + (uVar8 + uVar14 & (uVar14 ^ 0xffffffffffffffff)) + 1;
  lVar12 = *(long *)(lVar20 + 0x40);
  if (0x18 < lVar12 + (uVar1 & (uVar6 ^ 0xffffffffffffffff)) + 1 || 7 < uVar13) goto LAB_1002012f8;
  (**(code **)(lVar23 + 0x10))(param_1,param_2,lVar18);
  puVar7 = (undefined8 *)((long)param_1 + lVar22 + 7 & 0xfffffffffffffff8);
  puVar11 = (undefined8 *)((long)param_2 + lVar22 + 7 & 0xfffffffffffffff8);
  uVar2 = puVar11[1];
  *puVar7 = *puVar11;
  puVar7[1] = uVar2;
  uVar8 = uVar8 | uVar14;
  uVar19 = uVar8 + (long)param_1 & ~uVar14;
  puVar21 = (uint *)(uVar8 + (long)param_2 & ~uVar14);
  bVar3 = *(byte *)((long)puVar21 + uVar17);
  uVar13 = (uint)bVar3;
  _swift_retain();
  if (1 < bVar3) {
    uVar15 = (uint)uVar17;
    uVar9 = 4;
    if (uVar15 < 4) {
      uVar9 = uVar15;
    }
    if ((int)uVar9 < 2) {
      if (uVar9 == 0) goto LAB_100201384;
      uVar9 = (uint)(byte)*puVar21;
    }
    else if (uVar9 == 2) {
      uVar9 = (uint)(ushort)*puVar21;
    }
    else if (uVar9 == 3) {
      uVar9 = (uint)(uint3)*puVar21;
    }
    else {
      uVar9 = *puVar21;
    }
    uVar13 = uVar9 | bVar3 - 2 << (ulong)((uVar15 & 3) << 3);
    if (3 < uVar15) {
      uVar13 = uVar9;
    }
    uVar13 = uVar13 + 2;
  }
LAB_100201384:
  if (uVar13 != 1) {
    lVar10 = lVar4;
    lVar16 = lVar24;
  }
  (**(code **)(lVar16 + 0x10))(uVar19,puVar21,lVar10);
  *(bool *)(uVar19 + uVar17) = uVar13 == 1;
  uVar17 = uVar1 + (long)param_1 & ~uVar6;
  puVar21 = (uint *)(uVar1 + (long)param_2 & ~uVar6);
  bVar3 = *(byte *)((long)puVar21 + lVar12);
  uVar13 = (uint)bVar3;
  if (1 < bVar3) {
    uVar15 = (uint)lVar12;
    uVar9 = 4;
    if (uVar15 < 4) {
      uVar9 = uVar15;
    }
    if ((int)uVar9 < 2) {
      if (uVar9 == 0) goto LAB_10020143c;
      uVar9 = (uint)(byte)*puVar21;
    }
    else if (uVar9 == 2) {
      uVar9 = (uint)(ushort)*puVar21;
    }
    else if (uVar9 == 3) {
      uVar9 = (uint)(uint3)*puVar21;
    }
    else {
      uVar9 = *puVar21;
    }
    uVar13 = uVar9 | bVar3 - 2 << (ulong)((uVar15 & 3) << 3);
    if (3 < uVar15) {
      uVar13 = uVar9;
    }
    uVar13 = uVar13 + 2;
  }
LAB_10020143c:
  (**(code **)(lVar20 + 0x10))(uVar17,puVar21,lVar5);
  if (uVar13 == 1) {
    *(undefined1 *)(uVar17 + lVar12) = 1;
    return param_1;
  }
  *(undefined1 *)(uVar17 + lVar12) = 0;
  return param_1;
}


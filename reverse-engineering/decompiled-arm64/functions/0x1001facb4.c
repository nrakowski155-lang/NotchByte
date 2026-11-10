// rea decompile_all
// name: FUN_1001facb4
// address: 0x1001facb4
// body: available
// range: 0x1001facb4-0x1001faecb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1001facb4(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 *puVar10;
  long lVar11;
  uint *puVar12;
  uint *puVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  undefined8 uVar18;
  
  lVar11 = *(long *)(param_3 + 0x10);
  lVar14 = *(long *)(lVar11 + -8);
  (**(code **)(lVar14 + 0x28))(param_1,param_2,lVar11);
  uVar1 = *(long *)(lVar14 + 0x40) + 7;
  puVar6 = (undefined8 *)(uVar1 + param_1 & 0xfffffffffffffff8);
  puVar10 = (undefined8 *)(uVar1 + param_2 & 0xfffffffffffffff8);
  uVar4 = puVar6[1];
  uVar18 = *puVar10;
  puVar6[1] = puVar10[1];
  *puVar6 = uVar18;
  _swift_release(uVar4);
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x20),lVar11,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar15 = *(long *)(lVar5 + -8);
  lVar14 = *(long *)(param_3 + 0x18);
  lVar16 = *(long *)(lVar14 + -8);
  uVar7 = (ulong)(*(byte *)(lVar16 + 0x50) | *(byte *)(lVar15 + 0x50));
  lVar11 = (uVar1 & 0xfffffffffffffff8) + uVar7 + 0x10;
  puVar12 = (uint *)(lVar11 + param_1 & (uVar7 ^ 0xffffffffffffffff));
  puVar13 = (uint *)(lVar11 + param_2 & (uVar7 ^ 0xffffffffffffffff));
  if (puVar12 == puVar13) {
    return param_1;
  }
  uVar1 = *(ulong *)(lVar16 + 0x40);
  if (*(ulong *)(lVar16 + 0x40) <= *(ulong *)(lVar15 + 0x40)) {
    uVar1 = *(ulong *)(lVar15 + 0x40);
  }
  bVar2 = *(byte *)((long)puVar12 + uVar1);
  uVar8 = (uint)bVar2;
  uVar17 = (uint)uVar1;
  if (1 < bVar2) {
    uVar9 = 4;
    if (uVar17 < 4) {
      uVar9 = uVar17;
    }
    if ((int)uVar9 < 2) {
      if (uVar9 == 0) goto LAB_1001fadfc;
      uVar9 = (uint)(byte)*puVar12;
    }
    else if (uVar9 == 2) {
      uVar9 = (uint)(ushort)*puVar12;
    }
    else if (uVar9 == 3) {
      uVar9 = (uint)(uint3)*puVar12;
    }
    else {
      uVar9 = *puVar12;
    }
    uVar8 = uVar9 | bVar2 - 2 << (ulong)((uVar17 & 3) << 3);
    if (3 < uVar17) {
      uVar8 = uVar9;
    }
    uVar8 = uVar8 + 2;
  }
LAB_1001fadfc:
  lVar11 = lVar14;
  lVar3 = lVar16;
  if (uVar8 != 1) {
    lVar11 = lVar5;
    lVar3 = lVar15;
  }
  (**(code **)(lVar3 + 8))(puVar12,lVar11);
  bVar2 = *(byte *)((long)puVar13 + uVar1);
  uVar8 = (uint)bVar2;
  if (1 < bVar2) {
    uVar9 = 4;
    if (uVar17 < 4) {
      uVar9 = uVar17;
    }
    if ((int)uVar9 < 2) {
      if (uVar9 == 0) goto LAB_1001fae88;
      uVar9 = (uint)(byte)*puVar13;
    }
    else if (uVar9 == 2) {
      uVar9 = (uint)(ushort)*puVar13;
    }
    else if (uVar9 == 3) {
      uVar9 = (uint)(uint3)*puVar13;
    }
    else {
      uVar9 = *puVar13;
    }
    uVar8 = uVar9 | bVar2 - 2 << (ulong)((uVar17 & 3) << 3);
    if (3 < uVar17) {
      uVar8 = uVar9;
    }
    uVar8 = uVar8 + 2;
  }
LAB_1001fae88:
  if (uVar8 != 1) {
    lVar14 = lVar5;
    lVar16 = lVar15;
  }
  (**(code **)(lVar16 + 0x20))(puVar12,puVar13,lVar14);
  *(bool *)((long)puVar12 + uVar1) = uVar8 == 1;
  return param_1;
}


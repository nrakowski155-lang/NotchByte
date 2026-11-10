// rea decompile_all
// name: FUN_1001f2d28
// address: 0x1001f2d28
// body: available
// range: 0x1001f2d28-0x1001f2f8b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1001f2d28(long param_1,long param_2,long param_3)

{
  byte bVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 *puVar8;
  uint *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  uint *puVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  uVar10 = *(undefined8 *)(param_3 + 0x20);
  uVar11 = *(undefined8 *)(param_3 + 0x10);
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar10,uVar11,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar15 = *(long *)(lVar3 + -8);
  (**(code **)(lVar15 + 0x28))(param_1,param_2,lVar3);
  lVar3 = *(long *)(lVar15 + 0x40) + 7;
  puVar16 = (undefined8 *)(lVar3 + param_1 & 0xfffffffffffffff8);
  puVar8 = (undefined8 *)(lVar3 + param_2 & 0xfffffffffffffff8);
  uVar4 = puVar16[1];
  uVar17 = *puVar8;
  puVar16[1] = puVar8[1];
  *puVar16 = uVar17;
  _swift_release(uVar4);
  uVar4 = puVar16[3];
  uVar17 = puVar8[2];
  puVar16[3] = puVar8[3];
  puVar16[2] = uVar17;
  _swift_release(uVar4);
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar10,uVar11,puVar2,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar15 = *(long *)(lVar3 + -8);
  uVar5 = (ulong)*(byte *)(lVar15 + 0x50);
  puVar9 = (uint *)(uVar5 + 0x10 + (long)(puVar16 + 2) & (uVar5 ^ 0xffffffffffffffff));
  puVar12 = (uint *)(uVar5 + 0x10 + (long)(puVar8 + 2) & (uVar5 ^ 0xffffffffffffffff));
  if (puVar9 == puVar12) {
    return param_1;
  }
  lVar14 = *(long *)(lVar15 + 0x40);
  bVar1 = *(byte *)((long)puVar9 + lVar14);
  uVar6 = (uint)bVar1;
  uVar13 = (uint)lVar14;
  if (1 < bVar1) {
    uVar7 = 4;
    if (uVar13 < 4) {
      uVar7 = uVar13;
    }
    if ((int)uVar7 < 2) {
      if (uVar7 == 0) goto LAB_1001f2e8c;
      uVar7 = (uint)(byte)*puVar9;
    }
    else if (uVar7 == 2) {
      uVar7 = (uint)(ushort)*puVar9;
    }
    else if (uVar7 == 3) {
      uVar7 = (uint)(uint3)*puVar9;
    }
    else {
      uVar7 = *puVar9;
    }
    uVar6 = uVar7 | bVar1 - 2 << (ulong)((uVar13 & 3) << 3);
    if (3 < uVar13) {
      uVar6 = uVar7;
    }
    uVar6 = uVar6 + 2;
  }
LAB_1001f2e8c:
  if (uVar6 < 2) {
    (**(code **)(lVar15 + 8))(puVar9,lVar3);
  }
  bVar1 = *(byte *)((long)puVar12 + lVar14);
  uVar6 = (uint)bVar1;
  if (1 < bVar1) {
    uVar7 = 4;
    if (uVar13 < 4) {
      uVar7 = uVar13;
    }
    if ((int)uVar7 < 2) {
      if (uVar7 == 0) goto LAB_1001f2f18;
      uVar7 = (uint)(byte)*puVar12;
    }
    else if (uVar7 == 2) {
      uVar7 = (uint)(ushort)*puVar12;
    }
    else if (uVar7 == 3) {
      uVar7 = (uint)(uint3)*puVar12;
    }
    else {
      uVar7 = *puVar12;
    }
    uVar6 = uVar7 | bVar1 - 2 << (ulong)((uVar13 & 3) << 3);
    if (3 < uVar13) {
      uVar6 = uVar7;
    }
    uVar6 = uVar6 + 2;
  }
LAB_1001f2f18:
  if (uVar6 == 1) {
    (**(code **)(lVar15 + 0x20))(puVar9,puVar12,lVar3);
    *(byte *)((long)puVar9 + lVar14) = 1;
  }
  else if (uVar6 == 0) {
    (**(code **)(lVar15 + 0x20))(puVar9,puVar12,lVar3);
    *(byte *)((long)puVar9 + lVar14) = 0;
  }
  else {
    _memcpy(puVar9,puVar12,lVar14 + 1);
  }
  return param_1;
}


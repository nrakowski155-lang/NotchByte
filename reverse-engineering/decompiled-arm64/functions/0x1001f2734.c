// rea decompile_all
// name: FUN_1001f2734
// address: 0x1001f2734
// body: available
// range: 0x1001f2734-0x1001f290f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1001f2734(long param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  byte bVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  uint uVar8;
  undefined8 *puVar9;
  void *pvVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  uint *puVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  
  puVar4 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  uVar11 = *(undefined8 *)(param_3 + 0x20);
  uVar12 = *(undefined8 *)(param_3 + 0x10);
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar11,uVar12,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar15 = *(long *)(lVar5 + -8);
  (**(code **)(lVar15 + 0x10))(param_1,param_2,lVar5);
  lVar5 = *(long *)(lVar15 + 0x40) + 7;
  puVar9 = (undefined8 *)(lVar5 + param_1 & 0xfffffffffffffff8);
  puVar6 = (undefined8 *)(lVar5 + param_2 & 0xfffffffffffffff8);
  uVar1 = puVar6[1];
  *puVar9 = *puVar6;
  puVar9[1] = uVar1;
  uVar2 = puVar6[3];
  puVar9[2] = puVar6[2];
  puVar9[3] = uVar2;
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar11,uVar12,puVar4,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar16 = *(long *)(lVar5 + -8);
  uVar7 = (ulong)*(byte *)(lVar16 + 0x50);
  pvVar10 = (void *)(uVar7 + 0x10 + (long)(puVar9 + 2) & (uVar7 ^ 0xffffffffffffffff));
  puVar13 = (uint *)(uVar7 + 0x10 + (long)(puVar6 + 2) & (uVar7 ^ 0xffffffffffffffff));
  lVar15 = *(long *)(lVar16 + 0x40);
  bVar3 = *(byte *)((long)puVar13 + lVar15);
  uVar17 = (uint)bVar3;
  _swift_retain(uVar1);
  _swift_retain(uVar2);
  if (1 < bVar3) {
    uVar14 = (uint)lVar15;
    uVar8 = 4;
    if (uVar14 < 4) {
      uVar8 = uVar14;
    }
    if ((int)uVar8 < 2) {
      if (uVar8 == 0) goto LAB_1001f2898;
      uVar8 = (uint)(byte)*puVar13;
    }
    else if (uVar8 == 2) {
      uVar8 = (uint)(ushort)*puVar13;
    }
    else if (uVar8 == 3) {
      uVar8 = (uint)(uint3)*puVar13;
    }
    else {
      uVar8 = *puVar13;
    }
    uVar17 = uVar8 | bVar3 - 2 << (ulong)((uVar14 & 3) << 3);
    if (3 < uVar14) {
      uVar17 = uVar8;
    }
    uVar17 = uVar17 + 2;
  }
LAB_1001f2898:
  if (uVar17 == 1) {
    (**(code **)(lVar16 + 0x10))(pvVar10,puVar13,lVar5);
    *(undefined1 *)((long)pvVar10 + lVar15) = 1;
  }
  else if (uVar17 == 0) {
    (**(code **)(lVar16 + 0x10))(pvVar10,puVar13,lVar5);
    *(undefined1 *)((long)pvVar10 + lVar15) = 0;
  }
  else {
    _memcpy(pvVar10,puVar13,lVar15 + 1);
  }
  return param_1;
}


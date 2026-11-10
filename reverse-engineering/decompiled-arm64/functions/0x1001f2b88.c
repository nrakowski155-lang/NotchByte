// rea decompile_all
// name: FUN_1001f2b88
// address: 0x1001f2b88
// body: available
// range: 0x1001f2b88-0x1001f2d27 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1001f2b88(long param_1,long param_2,long param_3)

{
  byte bVar1;
  undefined *puVar2;
  long lVar3;
  uint *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  void *pvVar10;
  uint uVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  undefined8 uVar16;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  uVar12 = *(undefined8 *)(param_3 + 0x20);
  uVar14 = *(undefined8 *)(param_3 + 0x10);
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar12,uVar14,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar15 = *(long *)(lVar3 + -8);
  (**(code **)(lVar15 + 0x20))(param_1,param_2,lVar3);
  lVar3 = *(long *)(lVar15 + 0x40) + 7;
  puVar6 = (undefined8 *)(lVar3 + param_1 & 0xfffffffffffffff8);
  puVar5 = (undefined8 *)(lVar3 + param_2 & 0xfffffffffffffff8);
  uVar16 = *puVar5;
  puVar6[1] = puVar5[1];
  *puVar6 = uVar16;
  uVar16 = puVar5[2];
  puVar6[3] = puVar5[3];
  puVar6[2] = uVar16;
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar12,uVar14,puVar2,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar15 = *(long *)(lVar3 + -8);
  uVar7 = (ulong)*(byte *)(lVar15 + 0x50);
  pvVar10 = (void *)(uVar7 + 0x10 + (long)(puVar6 + 2) & (uVar7 ^ 0xffffffffffffffff));
  puVar4 = (uint *)(uVar7 + 0x10 + (long)(puVar5 + 2) & (uVar7 ^ 0xffffffffffffffff));
  lVar13 = *(long *)(lVar15 + 0x40);
  bVar1 = *(byte *)((long)puVar4 + lVar13);
  uVar8 = (uint)bVar1;
  if (1 < bVar1) {
    uVar11 = (uint)lVar13;
    uVar9 = 4;
    if (uVar11 < 4) {
      uVar9 = uVar11;
    }
    if ((int)uVar9 < 2) {
      if (uVar9 == 0) goto LAB_1001f2ccc;
      uVar9 = (uint)(byte)*puVar4;
    }
    else if (uVar9 == 2) {
      uVar9 = (uint)(ushort)*puVar4;
    }
    else if (uVar9 == 3) {
      uVar9 = (uint)(uint3)*puVar4;
    }
    else {
      uVar9 = *puVar4;
    }
    uVar8 = uVar9 | bVar1 - 2 << (ulong)((uVar11 & 3) << 3);
    if (3 < uVar11) {
      uVar8 = uVar9;
    }
    uVar8 = uVar8 + 2;
  }
LAB_1001f2ccc:
  if (uVar8 == 1) {
    (**(code **)(lVar15 + 0x20))(pvVar10,puVar4,lVar3);
    *(undefined1 *)((long)pvVar10 + lVar13) = 1;
  }
  else if (uVar8 == 0) {
    (**(code **)(lVar15 + 0x20))(pvVar10);
    *(undefined1 *)((long)pvVar10 + lVar13) = 0;
  }
  else {
    _memcpy(pvVar10,puVar4,lVar13 + 1);
  }
  return param_1;
}


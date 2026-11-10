// rea decompile_all
// name: FUN_1001f2390
// address: 0x1001f2390
// body: available
// range: 0x1001f2390-0x1001f25d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1001f2390(long *param_1,long *param_2,long param_3)

{
  uint *puVar1;
  byte bVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  long lVar17;
  
  puVar3 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  uVar10 = *(undefined8 *)(param_3 + 0x20);
  uVar11 = *(undefined8 *)(param_3 + 0x10);
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar10,uVar11,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar17 = *(long *)(lVar4 + -8);
  lVar15 = *(long *)(lVar17 + 0x40);
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar10,uVar11,puVar3,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar14 = *(long *)(lVar5 + -8);
  uVar9 = (ulong)*(uint *)(lVar14 + 0x50) & 0xff;
  lVar13 = *(long *)(lVar14 + 0x40);
  uVar16 = (uint)uVar9 | *(uint *)(lVar17 + 0x50) & 0xf8;
  if ((7 < uVar16 || ((*(uint *)(lVar17 + 0x50) | *(uint *)(lVar14 + 0x50)) & 0x100000) != 0) ||
      ((-0x11 - uVar9) - ((lVar15 + 7U & 0xfffffffffffffff8) + 0x10) | uVar9) - (lVar13 + 1U) <
      0xffffffffffffffe7) {
    uVar9 = (ulong)(uVar16 | 7);
    lVar4 = *param_2;
    *param_1 = lVar4;
    _swift_retain();
    return (long *)(lVar4 + (uVar9 + 0x10 & (uVar9 ^ 0xffffffffffffffff)));
  }
  (**(code **)(lVar17 + 0x10))(param_1,param_2,lVar4);
  puVar6 = (undefined8 *)((long)param_1 + lVar15 + 7 & 0xfffffffffffffff8);
  puVar8 = (undefined8 *)((long)param_2 + lVar15 + 7 & 0xfffffffffffffff8);
  uVar10 = puVar8[1];
  *puVar6 = *puVar8;
  puVar6[1] = uVar10;
  uVar10 = puVar8[3];
  puVar6[2] = puVar8[2];
  puVar6[3] = uVar10;
  puVar1 = (uint *)(puVar8 + 4);
  bVar2 = *(byte *)((long)puVar1 + lVar13);
  uVar16 = (uint)bVar2;
  _swift_retain();
  _swift_retain(uVar10);
  if (1 < bVar2) {
    uVar12 = (uint)lVar13;
    uVar7 = 4;
    if (uVar12 < 4) {
      uVar7 = uVar12;
    }
    if ((int)uVar7 < 2) {
      if (uVar7 == 0) goto LAB_1001f2558;
      uVar7 = (uint)(byte)*puVar1;
    }
    else if (uVar7 == 2) {
      uVar7 = (uint)(ushort)*puVar1;
    }
    else if (uVar7 == 3) {
      uVar7 = (uint)(uint3)*puVar1;
    }
    else {
      uVar7 = *puVar1;
    }
    uVar16 = uVar7 | bVar2 - 2 << (ulong)((uVar12 & 3) << 3);
    if (3 < uVar12) {
      uVar16 = uVar7;
    }
    uVar16 = uVar16 + 2;
  }
LAB_1001f2558:
  puVar6 = puVar6 + 4;
  if (uVar16 == 1) {
    (**(code **)(lVar14 + 0x10))(puVar6,puVar1,lVar5);
    *(undefined1 *)((long)puVar6 + lVar13) = 1;
  }
  else if (uVar16 == 0) {
    (**(code **)(lVar14 + 0x10))(puVar6,puVar1,lVar5);
    *(undefined1 *)((long)puVar6 + lVar13) = 0;
  }
  else {
    _memcpy(puVar6,puVar1,lVar13 + 1U);
  }
  return param_1;
}


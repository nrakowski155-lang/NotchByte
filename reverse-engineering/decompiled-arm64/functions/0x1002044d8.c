// rea decompile_all
// name: FUN_1002044d8
// address: 0x1002044d8
// body: available
// range: 0x1002044d8-0x10020475f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1002044d8(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  byte bVar2;
  undefined8 uVar3;
  uint uVar4;
  ulong uVar5;
  uint *puVar6;
  long lVar7;
  uint *puVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  code *pcVar14;
  long lVar15;
  ulong uVar16;
  uint uVar17;
  undefined8 uVar18;
  
  lVar7 = *(long *)(param_3 + 0x10);
  lVar9 = *(long *)(lVar7 + -8);
  (**(code **)(lVar9 + 0x28))(param_1,param_2,lVar7);
  uVar1 = *(long *)(lVar9 + 0x40) + 7;
  puVar12 = (undefined8 *)(uVar1 + param_1 & 0xfffffffffffffff8);
  puVar13 = (undefined8 *)(uVar1 + param_2 & 0xfffffffffffffff8);
  uVar3 = puVar12[1];
  uVar18 = *puVar13;
  puVar12[1] = puVar13[1];
  *puVar12 = uVar18;
  _swift_release(uVar3);
  uVar3 = puVar12[3];
  uVar18 = puVar13[2];
  puVar12[3] = puVar13[3];
  puVar12[2] = uVar18;
  _swift_release(uVar3);
  lVar9 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x20),lVar7,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar15 = *(long *)(lVar9 + -8);
  uVar10 = (ulong)*(byte *)(lVar15 + 0x50);
  lVar7 = (uVar1 & 0xfffffffffffffff8) + uVar10 + 0x20;
  puVar6 = (uint *)(lVar7 + param_1 & (uVar10 ^ 0xffffffffffffffff));
  puVar8 = (uint *)(lVar7 + param_2 & (uVar10 ^ 0xffffffffffffffff));
  if (puVar6 == puVar8) {
    return param_1;
  }
  uVar5 = ~uVar10;
  uVar16 = *(ulong *)(lVar15 + 0x40);
  uVar1 = (uVar16 + uVar10 & uVar5) + uVar16;
  if (uVar1 <= uVar16) {
    uVar1 = uVar16;
  }
  bVar2 = *(byte *)((long)puVar6 + uVar1);
  uVar17 = (uint)bVar2;
  uVar11 = (uint)uVar1;
  if (1 < bVar2) {
    uVar4 = 4;
    if (uVar11 < 4) {
      uVar4 = uVar11;
    }
    if ((int)uVar4 < 2) {
      if (uVar4 == 0) goto LAB_100204648;
      uVar4 = (uint)(byte)*puVar6;
    }
    else if (uVar4 == 2) {
      uVar4 = (uint)(ushort)*puVar6;
    }
    else if (uVar4 == 3) {
      uVar4 = (uint)(uint3)*puVar6;
    }
    else {
      uVar4 = *puVar6;
    }
    uVar17 = uVar4 | bVar2 - 2 << (ulong)((uVar11 & 3) << 3);
    if (3 < uVar11) {
      uVar17 = uVar4;
    }
    uVar17 = uVar17 + 2;
  }
LAB_100204648:
  pcVar14 = *(code **)(lVar15 + 8);
  (*pcVar14)(puVar6,lVar9);
  if (uVar17 == 1) {
    (*pcVar14)((ulong)((long)puVar6 + uVar16 + uVar10) & uVar5,lVar9);
  }
  bVar2 = *(byte *)((long)puVar8 + uVar1);
  uVar17 = (uint)bVar2;
  if (1 < bVar2) {
    uVar4 = 4;
    if (uVar11 < 4) {
      uVar4 = uVar11;
    }
    if ((int)uVar4 < 2) {
      if (uVar4 == 0) goto LAB_1002046ec;
      uVar4 = (uint)(byte)*puVar8;
    }
    else if (uVar4 == 2) {
      uVar4 = (uint)(ushort)*puVar8;
    }
    else if (uVar4 == 3) {
      uVar4 = (uint)(uint3)*puVar8;
    }
    else {
      uVar4 = *puVar8;
    }
    uVar17 = uVar4 | bVar2 - 2 << (ulong)((uVar11 & 3) << 3);
    if (3 < uVar11) {
      uVar17 = uVar4;
    }
    uVar17 = uVar17 + 2;
  }
LAB_1002046ec:
  pcVar14 = *(code **)(lVar15 + 0x20);
  (*pcVar14)(puVar6,puVar8,lVar9);
  if (uVar17 == 1) {
    (*pcVar14)((ulong)((long)puVar6 + uVar16 + uVar10) & uVar5,
               (ulong)((long)puVar8 + uVar16 + uVar10) & uVar5,lVar9);
  }
  *(bool *)((long)puVar6 + uVar1) = uVar17 == 1;
  return param_1;
}


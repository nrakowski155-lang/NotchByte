// rea decompile_all
// name: FUN_10020408c
// address: 0x10020408c
// body: available
// range: 0x10020408c-0x100204327 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10020408c(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  byte bVar3;
  uint uVar4;
  ulong uVar5;
  uint *puVar6;
  long lVar7;
  uint *puVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  uint uVar12;
  undefined8 *puVar13;
  code *pcVar14;
  undefined8 *puVar15;
  long lVar16;
  ulong uVar17;
  uint uVar18;
  
  lVar7 = *(long *)(param_3 + 0x10);
  lVar9 = *(long *)(lVar7 + -8);
  (**(code **)(lVar9 + 0x18))(param_1,param_2,lVar7);
  uVar1 = *(long *)(lVar9 + 0x40) + 7;
  puVar13 = (undefined8 *)(uVar1 + param_1 & 0xfffffffffffffff8);
  puVar15 = (undefined8 *)(uVar1 + param_2 & 0xfffffffffffffff8);
  uVar2 = puVar15[1];
  uVar10 = puVar13[1];
  *puVar13 = *puVar15;
  puVar13[1] = uVar2;
  _swift_retain();
  _swift_release(uVar10);
  uVar2 = puVar15[3];
  uVar10 = puVar13[3];
  puVar13[2] = puVar15[2];
  puVar13[3] = uVar2;
  _swift_retain();
  _swift_release(uVar10);
  lVar9 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x20),lVar7,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar16 = *(long *)(lVar9 + -8);
  uVar11 = (ulong)*(byte *)(lVar16 + 0x50);
  lVar7 = (uVar1 & 0xfffffffffffffff8) + uVar11 + 0x20;
  puVar6 = (uint *)(lVar7 + param_1 & (uVar11 ^ 0xffffffffffffffff));
  puVar8 = (uint *)(lVar7 + param_2 & (uVar11 ^ 0xffffffffffffffff));
  if (puVar6 == puVar8) {
    return param_1;
  }
  uVar5 = ~uVar11;
  uVar17 = *(ulong *)(lVar16 + 0x40);
  uVar1 = (uVar17 + uVar11 & uVar5) + uVar17;
  if (uVar1 <= uVar17) {
    uVar1 = uVar17;
  }
  bVar3 = *(byte *)((long)puVar6 + uVar1);
  uVar18 = (uint)bVar3;
  uVar12 = (uint)uVar1;
  if (1 < bVar3) {
    uVar4 = 4;
    if (uVar12 < 4) {
      uVar4 = uVar12;
    }
    if ((int)uVar4 < 2) {
      if (uVar4 == 0) goto LAB_100204210;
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
    uVar18 = uVar4 | bVar3 - 2 << (ulong)((uVar12 & 3) << 3);
    if (3 < uVar12) {
      uVar18 = uVar4;
    }
    uVar18 = uVar18 + 2;
  }
LAB_100204210:
  pcVar14 = *(code **)(lVar16 + 8);
  (*pcVar14)(puVar6,lVar9);
  if (uVar18 == 1) {
    (*pcVar14)((ulong)((long)puVar6 + uVar17 + uVar11) & uVar5,lVar9);
  }
  bVar3 = *(byte *)((long)puVar8 + uVar1);
  uVar18 = (uint)bVar3;
  if (1 < bVar3) {
    uVar4 = 4;
    if (uVar12 < 4) {
      uVar4 = uVar12;
    }
    if ((int)uVar4 < 2) {
      if (uVar4 == 0) goto LAB_1002042b4;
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
    uVar18 = uVar4 | bVar3 - 2 << (ulong)((uVar12 & 3) << 3);
    if (3 < uVar12) {
      uVar18 = uVar4;
    }
    uVar18 = uVar18 + 2;
  }
LAB_1002042b4:
  pcVar14 = *(code **)(lVar16 + 0x10);
  (*pcVar14)(puVar6,puVar8,lVar9);
  if (uVar18 == 1) {
    (*pcVar14)((ulong)((long)puVar6 + uVar17 + uVar11) & uVar5,
               (ulong)((long)puVar8 + uVar17 + uVar11) & uVar5,lVar9);
  }
  *(bool *)((long)puVar6 + uVar1) = uVar18 == 1;
  return param_1;
}


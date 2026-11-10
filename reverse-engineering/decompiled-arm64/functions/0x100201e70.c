// rea decompile_all
// name: FUN_100201e70
// address: 0x100201e70
// body: available
// range: 0x100201e70-0x1002021bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100201e70(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  byte bVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined8 *puVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  uint *puVar19;
  uint *puVar20;
  long lVar21;
  undefined8 uVar22;
  
  lVar16 = *(long *)(param_3 + 0x10);
  lVar17 = *(long *)(lVar16 + -8);
  (**(code **)(lVar17 + 0x28))(param_1,param_2,lVar16);
  uVar1 = *(long *)(lVar17 + 0x40) + 7;
  puVar8 = (undefined8 *)(uVar1 + param_1 & 0xfffffffffffffff8);
  puVar15 = (undefined8 *)(uVar1 + param_2 & 0xfffffffffffffff8);
  uVar6 = puVar8[1];
  uVar22 = *puVar15;
  puVar8[1] = puVar15[1];
  *puVar8 = uVar22;
  _swift_release(uVar6);
  lVar9 = *(long *)(param_3 + 0x20);
  lVar7 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(lVar9 + 8),lVar16,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar21 = *(long *)(lVar7 + -8);
  lVar17 = *(long *)(param_3 + 0x18);
  lVar18 = *(long *)(lVar17 + -8);
  uVar10 = (ulong)(*(byte *)(lVar18 + 0x50) | *(byte *)(lVar21 + 0x50));
  uVar1 = (uVar1 & 0xfffffffffffffff8) + uVar10 + 0x10;
  puVar19 = (uint *)(uVar1 + param_1 & (uVar10 ^ 0xffffffffffffffff));
  puVar20 = (uint *)(uVar1 + param_2 & (uVar10 ^ 0xffffffffffffffff));
  uVar2 = *(ulong *)(lVar18 + 0x40);
  if (*(ulong *)(lVar18 + 0x40) <= *(ulong *)(lVar21 + 0x40)) {
    uVar2 = *(ulong *)(lVar21 + 0x40);
  }
  if (puVar19 != puVar20) {
    bVar4 = *(byte *)((long)puVar19 + uVar2);
    uVar12 = (uint)bVar4;
    uVar14 = (uint)uVar2;
    if (1 < bVar4) {
      uVar13 = 4;
      if (uVar14 < 4) {
        uVar13 = uVar14;
      }
      if ((int)uVar13 < 2) {
        if (uVar13 == 0) goto LAB_100201fc8;
        uVar13 = (uint)(byte)*puVar19;
      }
      else if (uVar13 == 2) {
        uVar13 = (uint)(ushort)*puVar19;
      }
      else if (uVar13 == 3) {
        uVar13 = (uint)(uint3)*puVar19;
      }
      else {
        uVar13 = *puVar19;
      }
      uVar12 = uVar13 | bVar4 - 2 << (ulong)((uVar14 & 3) << 3);
      if (3 < uVar14) {
        uVar12 = uVar13;
      }
      uVar12 = uVar12 + 2;
    }
LAB_100201fc8:
    lVar3 = lVar17;
    lVar5 = lVar18;
    if (uVar12 != 1) {
      lVar3 = lVar7;
      lVar5 = lVar21;
    }
    (**(code **)(lVar5 + 8))(puVar19,lVar3);
    bVar4 = *(byte *)((long)puVar20 + uVar2);
    uVar12 = (uint)bVar4;
    if (1 < bVar4) {
      uVar13 = 4;
      if (uVar14 < 4) {
        uVar13 = uVar14;
      }
      if ((int)uVar13 < 2) {
        if (uVar13 == 0) goto LAB_100202078;
        uVar13 = (uint)(byte)*puVar20;
      }
      else if (uVar13 == 2) {
        uVar13 = (uint)(ushort)*puVar20;
      }
      else if (uVar13 == 3) {
        uVar13 = (uint)(uint3)*puVar20;
      }
      else {
        uVar13 = *puVar20;
      }
      uVar12 = uVar13 | bVar4 - 2 << (ulong)((uVar14 & 3) << 3);
      if (3 < uVar14) {
        uVar12 = uVar13;
      }
      uVar12 = uVar12 + 2;
    }
LAB_100202078:
    if (uVar12 != 1) {
      lVar17 = lVar7;
      lVar18 = lVar21;
    }
    (**(code **)(lVar18 + 0x20))(puVar19,puVar20,lVar17);
    *(bool *)((long)puVar19 + uVar2) = uVar12 == 1;
  }
  lVar18 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar9,lVar16,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar7 = *(long *)(lVar18 + -8);
  uVar11 = (ulong)*(byte *)(lVar7 + 0x50);
  lVar17 = (uVar1 & ~uVar10) + uVar2 + uVar11 + 1;
  puVar20 = (uint *)(lVar17 + param_1 & (uVar11 ^ 0xffffffffffffffff));
  puVar19 = (uint *)(lVar17 + param_2 & (uVar11 ^ 0xffffffffffffffff));
  if (puVar20 == puVar19) {
    return param_1;
  }
  lVar17 = *(long *)(lVar7 + 0x40);
  (**(code **)(lVar7 + 8))(puVar20,lVar18);
  bVar4 = *(byte *)((long)puVar19 + lVar17);
  uVar12 = (uint)bVar4;
  if (1 < bVar4) {
    uVar13 = (uint)lVar17;
    uVar14 = 4;
    if (uVar13 < 4) {
      uVar14 = uVar13;
    }
    if ((int)uVar14 < 2) {
      if (uVar14 == 0) goto LAB_10020217c;
      uVar14 = (uint)(byte)*puVar19;
    }
    else if (uVar14 == 2) {
      uVar14 = (uint)(ushort)*puVar19;
    }
    else if (uVar14 == 3) {
      uVar14 = (uint)(uint3)*puVar19;
    }
    else {
      uVar14 = *puVar19;
    }
    uVar12 = uVar14 | bVar4 - 2 << (ulong)((uVar13 & 3) << 3);
    if (3 < uVar13) {
      uVar12 = uVar14;
    }
    uVar12 = uVar12 + 2;
  }
LAB_10020217c:
  (**(code **)(lVar7 + 0x20))(puVar20,puVar19,lVar18);
  *(bool *)((long)puVar20 + lVar17) = uVar12 == 1;
  return param_1;
}


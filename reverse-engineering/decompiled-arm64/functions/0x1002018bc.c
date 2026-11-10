// rea decompile_all
// name: FUN_1002018bc
// address: 0x1002018bc
// body: available
// range: 0x1002018bc-0x100201c13 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1002018bc(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  byte bVar5;
  long lVar6;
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
  undefined8 uVar18;
  long lVar19;
  uint *puVar20;
  uint *puVar21;
  long lVar22;
  
  lVar16 = *(long *)(param_3 + 0x10);
  lVar17 = *(long *)(lVar16 + -8);
  (**(code **)(lVar17 + 0x18))(param_1,param_2,lVar16);
  uVar1 = *(long *)(lVar17 + 0x40) + 7;
  puVar8 = (undefined8 *)(uVar1 + param_1 & 0xfffffffffffffff8);
  puVar15 = (undefined8 *)(uVar1 + param_2 & 0xfffffffffffffff8);
  uVar4 = puVar15[1];
  uVar18 = puVar8[1];
  *puVar8 = *puVar15;
  puVar8[1] = uVar4;
  _swift_retain();
  _swift_release(uVar18);
  lVar9 = *(long *)(param_3 + 0x20);
  lVar7 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(lVar9 + 8),lVar16,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar22 = *(long *)(lVar7 + -8);
  lVar17 = *(long *)(param_3 + 0x18);
  lVar19 = *(long *)(lVar17 + -8);
  uVar10 = (ulong)(*(byte *)(lVar19 + 0x50) | *(byte *)(lVar22 + 0x50));
  uVar1 = (uVar1 & 0xfffffffffffffff8) + uVar10 + 0x10;
  puVar20 = (uint *)(uVar1 + param_1 & (uVar10 ^ 0xffffffffffffffff));
  puVar21 = (uint *)(uVar1 + param_2 & (uVar10 ^ 0xffffffffffffffff));
  uVar2 = *(ulong *)(lVar19 + 0x40);
  if (*(ulong *)(lVar19 + 0x40) <= *(ulong *)(lVar22 + 0x40)) {
    uVar2 = *(ulong *)(lVar22 + 0x40);
  }
  if (puVar20 != puVar21) {
    bVar5 = *(byte *)((long)puVar20 + uVar2);
    uVar12 = (uint)bVar5;
    uVar14 = (uint)uVar2;
    if (1 < bVar5) {
      uVar13 = 4;
      if (uVar14 < 4) {
        uVar13 = uVar14;
      }
      if ((int)uVar13 < 2) {
        if (uVar13 == 0) goto LAB_100201a1c;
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
      uVar12 = uVar13 | bVar5 - 2 << (ulong)((uVar14 & 3) << 3);
      if (3 < uVar14) {
        uVar12 = uVar13;
      }
      uVar12 = uVar12 + 2;
    }
LAB_100201a1c:
    lVar3 = lVar17;
    lVar6 = lVar19;
    if (uVar12 != 1) {
      lVar3 = lVar7;
      lVar6 = lVar22;
    }
    (**(code **)(lVar6 + 8))(puVar20,lVar3);
    bVar5 = *(byte *)((long)puVar21 + uVar2);
    uVar12 = (uint)bVar5;
    if (1 < bVar5) {
      uVar13 = 4;
      if (uVar14 < 4) {
        uVar13 = uVar14;
      }
      if ((int)uVar13 < 2) {
        if (uVar13 == 0) goto LAB_100201acc;
        uVar13 = (uint)(byte)*puVar21;
      }
      else if (uVar13 == 2) {
        uVar13 = (uint)(ushort)*puVar21;
      }
      else if (uVar13 == 3) {
        uVar13 = (uint)(uint3)*puVar21;
      }
      else {
        uVar13 = *puVar21;
      }
      uVar12 = uVar13 | bVar5 - 2 << (ulong)((uVar14 & 3) << 3);
      if (3 < uVar14) {
        uVar12 = uVar13;
      }
      uVar12 = uVar12 + 2;
    }
LAB_100201acc:
    if (uVar12 != 1) {
      lVar17 = lVar7;
      lVar19 = lVar22;
    }
    (**(code **)(lVar19 + 0x10))(puVar20,puVar21,lVar17);
    *(bool *)((long)puVar20 + uVar2) = uVar12 == 1;
  }
  lVar19 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar9,lVar16,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar7 = *(long *)(lVar19 + -8);
  uVar11 = (ulong)*(byte *)(lVar7 + 0x50);
  lVar17 = (uVar1 & ~uVar10) + uVar2 + uVar11 + 1;
  puVar21 = (uint *)(lVar17 + param_1 & (uVar11 ^ 0xffffffffffffffff));
  puVar20 = (uint *)(lVar17 + param_2 & (uVar11 ^ 0xffffffffffffffff));
  if (puVar21 == puVar20) {
    return param_1;
  }
  lVar17 = *(long *)(lVar7 + 0x40);
  (**(code **)(lVar7 + 8))(puVar21,lVar19);
  bVar5 = *(byte *)((long)puVar20 + lVar17);
  uVar12 = (uint)bVar5;
  if (1 < bVar5) {
    uVar13 = (uint)lVar17;
    uVar14 = 4;
    if (uVar13 < 4) {
      uVar14 = uVar13;
    }
    if ((int)uVar14 < 2) {
      if (uVar14 == 0) goto LAB_100201bd0;
      uVar14 = (uint)(byte)*puVar20;
    }
    else if (uVar14 == 2) {
      uVar14 = (uint)(ushort)*puVar20;
    }
    else if (uVar14 == 3) {
      uVar14 = (uint)(uint3)*puVar20;
    }
    else {
      uVar14 = *puVar20;
    }
    uVar12 = uVar14 | bVar5 - 2 << (ulong)((uVar13 & 3) << 3);
    if (3 < uVar13) {
      uVar12 = uVar14;
    }
    uVar12 = uVar12 + 2;
  }
LAB_100201bd0:
  (**(code **)(lVar7 + 0x10))(puVar21,puVar20,lVar19);
  *(bool *)((long)puVar21 + lVar17) = uVar12 == 1;
  return param_1;
}


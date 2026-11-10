// rea decompile_all
// name: FUN_1001fba14
// address: 0x1001fba14
// body: available
// range: 0x1001fba14-0x1001fbdbb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001fba14(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  byte bVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  code *pcVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  uint *puVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  ulong uVar24;
  
  puVar5 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  uVar18 = *(undefined8 *)(param_2 + 0x20);
  uVar19 = *(undefined8 *)(param_2 + 0x10);
  lVar7 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar18,uVar19,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar16 = *(long *)(lVar7 + -8);
  (**(code **)(lVar16 + 8))(param_1,lVar7);
  uVar1 = *(long *)(lVar16 + 0x40) + 7;
  _swift_release(*(undefined8 *)((uVar1 + param_1 & 0xfffffffffffffff8) + 8));
  lVar16 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar18,uVar19,puVar5,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar23 = *(long *)(lVar16 + -8);
  lVar17 = *(long *)(param_2 + 0x18);
  lVar7 = *(long *)(lVar17 + -8);
  uVar24 = (ulong)(*(byte *)(lVar7 + 0x50) | *(byte *)(lVar23 + 0x50));
  uVar1 = (uVar1 & 0xfffffffffffffff8) + uVar24 + 0x10;
  uVar22 = ~uVar24;
  puVar20 = (uint *)(uVar1 + param_1 & (uVar24 ^ 0xffffffffffffffff));
  uVar21 = *(ulong *)(lVar7 + 0x40);
  if (*(ulong *)(lVar7 + 0x40) <= *(ulong *)(lVar23 + 0x40)) {
    uVar21 = *(ulong *)(lVar23 + 0x40);
  }
  bVar4 = *(byte *)((long)puVar20 + uVar21);
  uVar10 = (uint)bVar4;
  if (1 < bVar4) {
    uVar15 = (uint)uVar21;
    uVar11 = 4;
    if (uVar15 < 4) {
      uVar11 = uVar15;
    }
    if ((int)uVar11 < 2) {
      if (uVar11 == 0) goto LAB_1001fbb6c;
      uVar11 = (uint)(byte)*puVar20;
    }
    else if (uVar11 == 2) {
      uVar11 = (uint)(ushort)*puVar20;
    }
    else if (uVar11 == 3) {
      uVar11 = (uint)(uint3)*puVar20;
    }
    else {
      uVar11 = *puVar20;
    }
    uVar10 = uVar11 | bVar4 - 2 << (ulong)((uVar15 & 3) << 3);
    if (3 < uVar15) {
      uVar10 = uVar11;
    }
    uVar10 = uVar10 + 2;
  }
LAB_1001fbb6c:
  lVar14 = lVar17;
  lVar2 = lVar7;
  if (uVar10 != 1) {
    lVar14 = lVar16;
    lVar2 = lVar23;
  }
  (**(code **)(lVar2 + 8))(puVar20,lVar14);
  lVar14 = uVar21 + 1 + uVar24;
  uVar24 = (ulong)(lVar14 + (long)puVar20) & uVar22;
  bVar4 = *(byte *)(uVar24 + uVar21);
  if (bVar4 < 2) {
    lVar2 = lVar17;
    if (bVar4 != 1) {
      lVar2 = lVar16;
      lVar7 = lVar23;
    }
    (**(code **)(lVar7 + 8))(uVar24,lVar2);
  }
  puVar6 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  puVar5 = PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030;
  lVar7 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_2 + 0x30),lVar16,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar23 = *(long *)(lVar7 + -8);
  bVar4 = *(byte *)(lVar23 + 0x50);
  lVar16 = 0;
  _swift_getAssociatedTypeWitness(0,*(undefined8 *)(param_2 + 0x28),lVar17,puVar6,puVar5);
  lVar17 = *(long *)(lVar16 + -8);
  iVar3 = *(int *)(lVar17 + 0x54);
  uVar12 = (ulong)*(uint *)(lVar17 + 0x50) & 0xff;
  uVar24 = (ulong)(*(uint *)(lVar17 + 0x50) & 0xff | (uint)bVar4);
  puVar20 = (uint *)(uVar21 + 1 + param_1 + uVar24 + (lVar14 + (uVar1 & uVar22) & uVar22) &
                    (uVar24 ^ 0xffffffffffffffff));
  iVar9 = *(int *)(lVar23 + 0x54);
  uVar10 = 0;
  if (iVar9 != 0) {
    uVar10 = iVar9 - 1;
  }
  uVar11 = 0;
  if (iVar3 != 0) {
    uVar11 = iVar3 - 1;
  }
  lVar14 = *(long *)(lVar23 + 0x40);
  if (iVar9 == 0) {
    lVar14 = lVar14 + 1;
  }
  uVar21 = ~uVar12;
  uVar1 = lVar14 + uVar12;
  lVar14 = *(long *)(lVar17 + 0x40);
  if (iVar3 == 0) {
    lVar14 = lVar14 + 1;
  }
  if (uVar11 == 0 && uVar10 == 0) {
    uVar22 = lVar14 + (uVar1 & (uVar12 ^ 0xffffffffffffffff));
    if (*(byte *)((long)puVar20 + uVar22) != 0) {
      uVar11 = (uint)uVar22;
      uVar10 = 0;
      if (uVar11 < 4) {
        uVar10 = *(byte *)((long)puVar20 + uVar22) - 1 << (ulong)((uVar11 & 3) << 3);
      }
      if (uVar11 != 0) {
        uVar15 = 4;
        if (uVar11 < 4) {
          uVar15 = uVar11;
        }
        if ((int)uVar15 < 3) {
          if (uVar15 == 1) {
            uVar22 = (ulong)(byte)*puVar20;
          }
          else {
            uVar22 = (ulong)(ushort)*puVar20;
          }
        }
        else if (uVar15 == 3) {
          uVar22 = (ulong)(uint3)*puVar20;
        }
        else {
          uVar22 = (ulong)*puVar20;
        }
      }
      if (((uint)uVar22 | uVar10) != 0xffffffff) {
        return;
      }
    }
  }
  else {
    if (uVar10 < uVar11) {
      pcVar13 = *(code **)(lVar17 + 0x30);
      puVar8 = (uint *)(uVar1 + (long)puVar20 & uVar21);
      lVar14 = lVar16;
      iVar9 = iVar3;
    }
    else {
      pcVar13 = *(code **)(lVar23 + 0x30);
      puVar8 = puVar20;
      lVar14 = lVar7;
    }
    (*pcVar13)(puVar8,iVar9,lVar14);
    if (1 < (uint)puVar8) {
      return;
    }
  }
  puVar8 = puVar20;
  (**(code **)(lVar23 + 0x30))(puVar20,1,lVar7);
  if ((int)puVar8 == 0) {
    (**(code **)(lVar23 + 8))(puVar20,lVar7);
  }
  uVar22 = uVar1 + (long)puVar20 & uVar21;
  (**(code **)(lVar17 + 0x30))(uVar22,1,lVar16);
  if ((int)uVar22 != 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001001fbdb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar17 + 8))(uVar1 + (long)puVar20 & uVar21,lVar16);
  return;
}


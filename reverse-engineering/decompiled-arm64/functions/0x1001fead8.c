// rea decompile_all
// name: FUN_1001fead8
// address: 0x1001fead8
// body: available
// range: 0x1001fead8-0x1001fee33 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001fead8(long param_1,long param_2)

{
  ulong uVar1;
  int iVar2;
  byte bVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  ulong uVar10;
  code *pcVar11;
  uint uVar12;
  uint uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  uint uVar20;
  ulong uVar21;
  long lVar22;
  
  puVar4 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  uVar14 = *(undefined8 *)(param_2 + 0x20);
  uVar15 = *(undefined8 *)(param_2 + 0x10);
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar14,uVar15,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar18 = *(long *)(lVar6 + -8);
  (**(code **)(lVar18 + 8))(param_1,lVar6);
  uVar1 = *(long *)(lVar18 + 0x40) + 7;
  uVar21 = uVar1 + param_1 & 0xfffffffffffffff8;
  _swift_release(*(undefined8 *)(uVar21 + 8));
  _swift_release(*(undefined8 *)(uVar21 + 0x18));
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar14,uVar15,puVar4,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar18 = *(long *)(lVar6 + -8);
  uVar16 = (ulong)*(byte *)(lVar18 + 0x50);
  puVar7 = (uint *)(uVar16 + uVar21 + 0x20 & (uVar16 ^ 0xffffffffffffffff));
  lVar22 = *(long *)(lVar18 + 0x40);
  bVar3 = *(byte *)((long)puVar7 + lVar22);
  uVar12 = (uint)bVar3;
  if (1 < bVar3) {
    uVar20 = (uint)lVar22;
    uVar13 = 4;
    if (uVar20 < 4) {
      uVar13 = uVar20;
    }
    if ((int)uVar13 < 2) {
      if (uVar13 == 0) goto LAB_1001fec10;
      uVar13 = (uint)(byte)*puVar7;
    }
    else if (uVar13 == 2) {
      uVar13 = (uint)(ushort)*puVar7;
    }
    else if (uVar13 == 3) {
      uVar13 = (uint)(uint3)*puVar7;
    }
    else {
      uVar13 = *puVar7;
    }
    uVar12 = uVar13 | bVar3 - 2 << (ulong)((uVar20 & 3) << 3);
    if (3 < uVar20) {
      uVar12 = uVar13;
    }
    uVar12 = uVar12 + 2;
  }
LAB_1001fec10:
  if (uVar12 < 2) {
    (**(code **)(lVar18 + 8))(puVar7,lVar6);
  }
  puVar5 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  puVar4 = PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030;
  lVar18 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_2 + 0x30),lVar6,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar19 = *(long *)(lVar18 + -8);
  bVar3 = *(byte *)(lVar19 + 0x50);
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x18),puVar5,puVar4);
  lVar17 = *(long *)(lVar6 + -8);
  iVar2 = *(int *)(lVar17 + 0x54);
  uVar10 = (ulong)*(uint *)(lVar17 + 0x50) & 0xff;
  uVar21 = (ulong)(*(uint *)(lVar17 + 0x50) & 0xff | (uint)bVar3);
  puVar7 = (uint *)(param_1 + lVar22 + uVar21 +
                    ((uVar1 & 0xfffffffffffffff8) + uVar16 + 0x20 & ~uVar16) + 1 &
                   (uVar21 ^ 0xffffffffffffffff));
  iVar9 = *(int *)(lVar19 + 0x54);
  uVar12 = 0;
  if (iVar9 != 0) {
    uVar12 = iVar9 - 1;
  }
  uVar13 = 0;
  if (iVar2 != 0) {
    uVar13 = iVar2 - 1;
  }
  lVar22 = *(long *)(lVar19 + 0x40);
  if (iVar9 == 0) {
    lVar22 = lVar22 + 1;
  }
  uVar16 = ~uVar10;
  uVar1 = lVar22 + uVar10;
  lVar22 = *(long *)(lVar17 + 0x40);
  if (iVar2 == 0) {
    lVar22 = lVar22 + 1;
  }
  if (uVar13 == 0 && uVar12 == 0) {
    uVar21 = lVar22 + (uVar1 & (uVar10 ^ 0xffffffffffffffff));
    if (*(byte *)((long)puVar7 + uVar21) != 0) {
      uVar13 = (uint)uVar21;
      uVar12 = 0;
      if (uVar13 < 4) {
        uVar12 = *(byte *)((long)puVar7 + uVar21) - 1 << (ulong)((uVar13 & 3) << 3);
      }
      if (uVar13 != 0) {
        uVar20 = 4;
        if (uVar13 < 4) {
          uVar20 = uVar13;
        }
        if ((int)uVar20 < 3) {
          if (uVar20 == 1) {
            uVar21 = (ulong)(byte)*puVar7;
          }
          else {
            uVar21 = (ulong)(ushort)*puVar7;
          }
        }
        else if (uVar20 == 3) {
          uVar21 = (ulong)(uint3)*puVar7;
        }
        else {
          uVar21 = (ulong)*puVar7;
        }
      }
      if (((uint)uVar21 | uVar12) != 0xffffffff) {
        return;
      }
    }
  }
  else {
    if (uVar12 < uVar13) {
      pcVar11 = *(code **)(lVar17 + 0x30);
      puVar8 = (uint *)(uVar1 + (long)puVar7 & uVar16);
      lVar22 = lVar6;
      iVar9 = iVar2;
    }
    else {
      pcVar11 = *(code **)(lVar19 + 0x30);
      puVar8 = puVar7;
      lVar22 = lVar18;
    }
    (*pcVar11)(puVar8,iVar9,lVar22);
    if (1 < (uint)puVar8) {
      return;
    }
  }
  puVar8 = puVar7;
  (**(code **)(lVar19 + 0x30))(puVar7,1,lVar18);
  if ((int)puVar8 == 0) {
    (**(code **)(lVar19 + 8))(puVar7,lVar18);
  }
  uVar21 = uVar1 + (long)puVar7 & uVar16;
  (**(code **)(lVar17 + 0x30))(uVar21,1,lVar6);
  if ((int)uVar21 != 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001001fee30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar17 + 8))(uVar1 + (long)puVar7 & uVar16,lVar6);
  return;
}


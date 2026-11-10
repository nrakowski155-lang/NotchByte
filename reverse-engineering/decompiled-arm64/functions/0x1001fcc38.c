// rea decompile_all
// name: FUN_1001fcc38
// address: 0x1001fcc38
// body: available
// range: 0x1001fcc38-0x1001fd0d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1001fcc38(long param_1,long param_2,long param_3)

{
  long lVar1;
  size_t sVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  uint *puVar10;
  ulong uVar11;
  int iVar12;
  void *pvVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined8 *puVar18;
  code *pcVar19;
  undefined8 *puVar20;
  size_t sVar21;
  size_t sVar22;
  long lVar23;
  uint uVar24;
  undefined8 uVar25;
  long lVar26;
  undefined8 uVar27;
  ulong uVar28;
  ulong uVar29;
  void *pvVar30;
  uint *puVar31;
  ulong uVar32;
  long lVar33;
  long lVar34;
  undefined8 uVar35;
  
  puVar7 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  uVar25 = *(undefined8 *)(param_3 + 0x20);
  uVar27 = *(undefined8 *)(param_3 + 0x10);
  lVar9 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar25,uVar27,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar23 = *(long *)(lVar9 + -8);
  (**(code **)(lVar23 + 0x20))(param_1,param_2,lVar9);
  uVar11 = *(long *)(lVar23 + 0x40) + 7;
  puVar18 = (undefined8 *)(uVar11 + param_1 & 0xfffffffffffffff8);
  puVar20 = (undefined8 *)(uVar11 + param_2 & 0xfffffffffffffff8);
  uVar35 = *puVar20;
  puVar18[1] = puVar20[1];
  *puVar18 = uVar35;
  lVar9 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar25,uVar27,puVar7,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar33 = *(long *)(lVar9 + -8);
  lVar23 = *(long *)(param_3 + 0x18);
  lVar26 = *(long *)(lVar23 + -8);
  uVar28 = (ulong)(*(byte *)(lVar26 + 0x50) | *(byte *)(lVar33 + 0x50));
  uVar11 = (uVar11 & 0xfffffffffffffff8) + uVar28 + 0x10;
  uVar32 = ~uVar28;
  uVar29 = uVar11 + param_1 & (uVar28 ^ 0xffffffffffffffff);
  puVar31 = (uint *)(uVar11 + param_2 & (uVar28 ^ 0xffffffffffffffff));
  uVar14 = *(ulong *)(lVar26 + 0x40);
  if (*(ulong *)(lVar26 + 0x40) <= *(ulong *)(lVar33 + 0x40)) {
    uVar14 = *(ulong *)(lVar33 + 0x40);
  }
  bVar6 = *(byte *)((long)puVar31 + uVar14);
  uVar15 = (uint)bVar6;
  if (1 < bVar6) {
    uVar24 = (uint)uVar14;
    uVar16 = 4;
    if (uVar24 < 4) {
      uVar16 = uVar24;
    }
    if ((int)uVar16 < 2) {
      if (uVar16 == 0) goto LAB_1001fcda8;
      uVar16 = (uint)(byte)*puVar31;
    }
    else if (uVar16 == 2) {
      uVar16 = (uint)(ushort)*puVar31;
    }
    else if (uVar16 == 3) {
      uVar16 = (uint)(uint3)*puVar31;
    }
    else {
      uVar16 = *puVar31;
    }
    uVar15 = uVar16 | bVar6 - 2 << (ulong)((uVar24 & 3) << 3);
    if (3 < uVar24) {
      uVar15 = uVar16;
    }
    uVar15 = uVar15 + 2;
  }
LAB_1001fcda8:
  lVar1 = lVar23;
  lVar34 = lVar26;
  if (uVar15 != 1) {
    lVar1 = lVar9;
    lVar34 = lVar33;
  }
  (**(code **)(lVar34 + 0x20))(uVar29,puVar31,lVar1);
  *(bool *)(uVar29 + uVar14) = uVar15 == 1;
  sVar21 = uVar14 + 1;
  lVar1 = sVar21 + uVar28;
  pvVar30 = (void *)(lVar1 + uVar29 & uVar32);
  pvVar13 = (void *)((ulong)(lVar1 + (long)puVar31) & uVar32);
  if (*(byte *)((long)pvVar13 + uVar14) < 2) {
    if (*(byte *)((long)pvVar13 + uVar14) == 1) {
      (**(code **)(lVar26 + 0x20))(pvVar30,pvVar13,lVar23);
      *(undefined1 *)((long)pvVar30 + uVar14) = 1;
    }
    else {
      (**(code **)(lVar33 + 0x20))(pvVar30,pvVar13,lVar9);
      *(undefined1 *)((long)pvVar30 + uVar14) = 0;
    }
  }
  else {
    _memcpy(pvVar30,pvVar13,sVar21);
  }
  puVar8 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  puVar7 = PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030;
  lVar26 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x30),lVar9,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar34 = *(long *)(lVar26 + -8);
  bVar6 = *(byte *)(lVar34 + 0x50);
  lVar33 = 0;
  _swift_getAssociatedTypeWitness(0,*(undefined8 *)(param_3 + 0x28),lVar23,puVar8,puVar7);
  lVar23 = *(long *)(lVar33 + -8);
  iVar5 = *(int *)(lVar23 + 0x54);
  uVar28 = (ulong)*(uint *)(lVar23 + 0x50) & 0xff;
  uVar14 = (ulong)(*(uint *)(lVar23 + 0x50) & 0xff | (uint)bVar6);
  lVar9 = (lVar1 + (uVar11 & uVar32) & uVar32) + sVar21 + uVar14;
  pvVar13 = (void *)(lVar9 + param_1 & (uVar14 ^ 0xffffffffffffffff));
  puVar31 = (uint *)(lVar9 + param_2 & (uVar14 ^ 0xffffffffffffffff));
  iVar12 = *(int *)(lVar34 + 0x54);
  uVar15 = 0;
  if (iVar12 != 0) {
    uVar15 = iVar12 - 1;
  }
  uVar16 = 0;
  if (iVar5 != 0) {
    uVar16 = iVar5 - 1;
  }
  sVar21 = *(size_t *)(lVar34 + 0x40);
  if (iVar12 == 0) {
    sVar21 = sVar21 + 1;
  }
  uVar14 = ~uVar28;
  uVar11 = sVar21 + uVar28;
  sVar22 = *(size_t *)(lVar23 + 0x40);
  if (iVar5 == 0) {
    sVar22 = sVar22 + 1;
  }
  sVar2 = (uVar11 & (uVar28 ^ 0xffffffffffffffff)) + sVar22;
  if (uVar16 == 0 && uVar15 == 0) {
    if (*(byte *)((long)puVar31 + sVar2) != 0) {
      uVar17 = (uint)sVar2;
      uVar24 = 0;
      if (uVar17 < 4) {
        uVar24 = *(byte *)((long)puVar31 + sVar2) - 1 << (ulong)((uVar17 & 3) << 3);
      }
      if (uVar17 == 0) {
        uVar17 = 0;
      }
      else {
        uVar4 = 4;
        if (uVar17 < 4) {
          uVar4 = uVar17;
        }
        if ((int)uVar4 < 3) {
          if (uVar4 == 1) {
            uVar17 = (uint)(byte)*puVar31;
          }
          else {
            uVar17 = (uint)(ushort)*puVar31;
          }
        }
        else if (uVar4 == 3) {
          uVar17 = (uint)(uint3)*puVar31;
        }
        else {
          uVar17 = *puVar31;
        }
      }
      if ((uVar17 | uVar24) != 0xffffffff) goto LAB_1001fd09c;
    }
  }
  else {
    if (uVar15 < uVar16) {
      pcVar19 = *(code **)(lVar23 + 0x30);
      puVar10 = (uint *)((ulong)(uVar11 + (long)puVar31) & uVar14);
      lVar9 = lVar33;
      iVar12 = iVar5;
    }
    else {
      pcVar19 = *(code **)(lVar34 + 0x30);
      puVar10 = puVar31;
      lVar9 = lVar26;
    }
    (*pcVar19)(puVar10,iVar12,lVar9);
    if (1 < (uint)puVar10) {
LAB_1001fd09c:
      if (uVar16 == 0 && uVar15 == 0) {
        sVar2 = sVar2 + 1;
      }
      _memcpy(pvVar13,puVar31,sVar2);
      return param_1;
    }
  }
  puVar10 = puVar31;
  (**(code **)(lVar34 + 0x30))(puVar31,1,lVar26);
  if ((int)puVar10 == 0) {
    (**(code **)(lVar34 + 0x20))(pvVar13,puVar31,lVar26);
    (**(code **)(lVar34 + 0x38))(pvVar13,0,1,lVar26);
  }
  else {
    _memcpy(pvVar13,puVar31,sVar21);
  }
  uVar28 = uVar11 + (long)pvVar13;
  pbVar3 = (byte *)(uVar11 + (long)puVar31);
  uVar11 = (ulong)pbVar3 & uVar14;
  (**(code **)(lVar23 + 0x30))(uVar11,1,lVar33);
  if ((int)uVar11 == 0) {
    (**(code **)(lVar23 + 0x20))(uVar28 & uVar14,(ulong)pbVar3 & uVar14,lVar33);
    (**(code **)(lVar23 + 0x38))(uVar28 & uVar14,0,1,lVar33);
    if (uVar16 != 0 || uVar15 != 0) {
      return param_1;
    }
  }
  else {
    _memcpy((void *)(uVar28 & uVar14),(void *)((ulong)pbVar3 & uVar14),sVar22);
    if (uVar16 != 0 || uVar15 != 0) {
      return param_1;
    }
  }
  *(undefined1 *)((long)pvVar13 + sVar2) = 0;
  return param_1;
}


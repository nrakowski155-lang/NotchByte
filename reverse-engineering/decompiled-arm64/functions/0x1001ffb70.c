// rea decompile_all
// name: FUN_1001ffb70
// address: 0x1001ffb70
// body: available
// range: 0x1001ffb70-0x1001fffbf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1001ffb70(long param_1,long param_2,long param_3)

{
  size_t sVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  long lVar9;
  uint *puVar10;
  ulong uVar11;
  int iVar12;
  uint *puVar13;
  undefined8 *puVar14;
  uint uVar15;
  undefined8 *puVar16;
  ulong uVar17;
  code *pcVar18;
  uint uVar19;
  uint uVar20;
  ulong uVar21;
  size_t sVar22;
  size_t sVar23;
  uint uVar24;
  long lVar25;
  long lVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  void *pvVar29;
  ulong uVar30;
  long lVar31;
  long lVar32;
  undefined8 uVar33;
  
  puVar6 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  uVar27 = *(undefined8 *)(param_3 + 0x20);
  uVar28 = *(undefined8 *)(param_3 + 0x10);
  lVar8 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar27,uVar28,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar25 = *(long *)(lVar8 + -8);
  (**(code **)(lVar25 + 0x20))(param_1,param_2,lVar8);
  uVar11 = *(long *)(lVar25 + 0x40) + 7;
  puVar14 = (undefined8 *)(uVar11 + param_1 & 0xfffffffffffffff8);
  puVar16 = (undefined8 *)(uVar11 + param_2 & 0xfffffffffffffff8);
  uVar33 = *puVar16;
  puVar14[1] = puVar16[1];
  *puVar14 = uVar33;
  uVar33 = puVar16[2];
  puVar14[3] = puVar16[3];
  puVar14[2] = uVar33;
  lVar8 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar27,uVar28,puVar6,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar25 = *(long *)(lVar8 + -8);
  uVar30 = (ulong)*(byte *)(lVar25 + 0x50);
  pvVar29 = (void *)(uVar30 + 0x10 + (long)(puVar14 + 2) & (uVar30 ^ 0xffffffffffffffff));
  puVar13 = (uint *)(uVar30 + 0x10 + (long)(puVar16 + 2) & (uVar30 ^ 0xffffffffffffffff));
  lVar26 = *(long *)(lVar25 + 0x40);
  bVar5 = *(byte *)((long)puVar13 + lVar26);
  uVar19 = (uint)bVar5;
  if (1 < bVar5) {
    uVar24 = (uint)lVar26;
    uVar20 = 4;
    if (uVar24 < 4) {
      uVar20 = uVar24;
    }
    if ((int)uVar20 < 2) {
      if (uVar20 == 0) goto LAB_1001ffcc8;
      uVar20 = (uint)(byte)*puVar13;
    }
    else if (uVar20 == 2) {
      uVar20 = (uint)(ushort)*puVar13;
    }
    else if (uVar20 == 3) {
      uVar20 = (uint)(uint3)*puVar13;
    }
    else {
      uVar20 = *puVar13;
    }
    uVar19 = uVar20 | bVar5 - 2 << (ulong)((uVar24 & 3) << 3);
    if (3 < uVar24) {
      uVar19 = uVar20;
    }
    uVar19 = uVar19 + 2;
  }
LAB_1001ffcc8:
  if (uVar19 == 1) {
    (**(code **)(lVar25 + 0x20))(pvVar29,puVar13,lVar8);
    *(undefined1 *)((long)pvVar29 + lVar26) = 1;
  }
  else if (uVar19 == 0) {
    (**(code **)(lVar25 + 0x20))(pvVar29,puVar13,lVar8);
    *(undefined1 *)((long)pvVar29 + lVar26) = 0;
  }
  else {
    _memcpy(pvVar29,puVar13,lVar26 + 1);
  }
  puVar7 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  puVar6 = PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030;
  lVar25 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x30),lVar8,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar32 = *(long *)(lVar25 + -8);
  bVar5 = *(byte *)(lVar32 + 0x50);
  lVar9 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x28),*(undefined8 *)(param_3 + 0x18),puVar7,puVar6);
  lVar31 = *(long *)(lVar9 + -8);
  iVar4 = *(int *)(lVar31 + 0x54);
  uVar17 = (ulong)(*(uint *)(lVar31 + 0x50) & 0xff | (uint)bVar5);
  uVar21 = (ulong)*(uint *)(lVar31 + 0x50) & 0xff;
  lVar8 = lVar26 + uVar17 + ((uVar11 & 0xfffffffffffffff8) + uVar30 + 0x20 & ~uVar30) + 1;
  pvVar29 = (void *)(lVar8 + param_1 & (uVar17 ^ 0xffffffffffffffff));
  puVar13 = (uint *)(lVar8 + param_2 & (uVar17 ^ 0xffffffffffffffff));
  iVar12 = *(int *)(lVar32 + 0x54);
  uVar19 = 0;
  if (iVar12 != 0) {
    uVar19 = iVar12 - 1;
  }
  uVar20 = 0;
  if (iVar4 != 0) {
    uVar20 = iVar4 - 1;
  }
  sVar22 = *(size_t *)(lVar32 + 0x40);
  if (iVar12 == 0) {
    sVar22 = sVar22 + 1;
  }
  uVar30 = ~uVar21;
  uVar11 = sVar22 + uVar21;
  sVar23 = *(size_t *)(lVar31 + 0x40);
  if (iVar4 == 0) {
    sVar23 = sVar23 + 1;
  }
  sVar1 = (uVar11 & (uVar21 ^ 0xffffffffffffffff)) + sVar23;
  if (uVar20 == 0 && uVar19 == 0) {
    if (*(byte *)((long)puVar13 + sVar1) != 0) {
      uVar15 = (uint)sVar1;
      uVar24 = 0;
      if (uVar15 < 4) {
        uVar24 = *(byte *)((long)puVar13 + sVar1) - 1 << (ulong)((uVar15 & 3) << 3);
      }
      if (uVar15 == 0) {
        uVar15 = 0;
      }
      else {
        uVar3 = 4;
        if (uVar15 < 4) {
          uVar3 = uVar15;
        }
        if ((int)uVar3 < 3) {
          if (uVar3 == 1) {
            uVar15 = (uint)(byte)*puVar13;
          }
          else {
            uVar15 = (uint)(ushort)*puVar13;
          }
        }
        else if (uVar3 == 3) {
          uVar15 = (uint)(uint3)*puVar13;
        }
        else {
          uVar15 = *puVar13;
        }
      }
      if ((uVar15 | uVar24) != 0xffffffff) goto LAB_1001fff88;
    }
  }
  else {
    if (uVar19 < uVar20) {
      pcVar18 = *(code **)(lVar31 + 0x30);
      puVar10 = (uint *)((ulong)(uVar11 + (long)puVar13) & uVar30);
      lVar8 = lVar9;
      iVar12 = iVar4;
    }
    else {
      pcVar18 = *(code **)(lVar32 + 0x30);
      puVar10 = puVar13;
      lVar8 = lVar25;
    }
    (*pcVar18)(puVar10,iVar12,lVar8);
    if (1 < (uint)puVar10) {
LAB_1001fff88:
      if (uVar20 == 0 && uVar19 == 0) {
        sVar1 = sVar1 + 1;
      }
      _memcpy(pvVar29,puVar13,sVar1);
      return param_1;
    }
  }
  puVar10 = puVar13;
  (**(code **)(lVar32 + 0x30))(puVar13,1,lVar25);
  if ((int)puVar10 == 0) {
    (**(code **)(lVar32 + 0x20))(pvVar29,puVar13,lVar25);
    (**(code **)(lVar32 + 0x38))(pvVar29,0,1,lVar25);
  }
  else {
    _memcpy(pvVar29,puVar13,sVar22);
  }
  uVar17 = uVar11 + (long)pvVar29;
  pbVar2 = (byte *)(uVar11 + (long)puVar13);
  uVar11 = (ulong)pbVar2 & uVar30;
  (**(code **)(lVar31 + 0x30))(uVar11,1,lVar9);
  if ((int)uVar11 == 0) {
    (**(code **)(lVar31 + 0x20))(uVar17 & uVar30,(ulong)pbVar2 & uVar30,lVar9);
    (**(code **)(lVar31 + 0x38))(uVar17 & uVar30,0,1,lVar9);
    if (uVar20 != 0 || uVar19 != 0) {
      return param_1;
    }
  }
  else {
    _memcpy((void *)(uVar17 & uVar30),(void *)((ulong)pbVar2 & uVar30),sVar23);
    if (uVar20 != 0 || uVar19 != 0) {
      return param_1;
    }
  }
  *(undefined1 *)((long)pvVar29 + sVar1) = 0;
  return param_1;
}


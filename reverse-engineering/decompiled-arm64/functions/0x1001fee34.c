// rea decompile_all
// name: FUN_1001fee34
// address: 0x1001fee34
// body: available
// range: 0x1001fee34-0x1001ff2b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1001fee34(long param_1,long param_2,long param_3)

{
  size_t sVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  byte bVar7;
  undefined *puVar8;
  undefined *puVar9;
  long lVar10;
  long lVar11;
  uint *puVar12;
  ulong uVar13;
  int iVar14;
  undefined8 *puVar15;
  uint uVar16;
  uint uVar17;
  undefined8 *puVar18;
  void *pvVar19;
  ulong uVar20;
  code *pcVar21;
  ulong uVar22;
  size_t sVar23;
  size_t sVar24;
  long lVar25;
  undefined8 uVar26;
  uint uVar27;
  undefined8 uVar28;
  uint *puVar29;
  long lVar30;
  uint uVar31;
  long lVar32;
  ulong uVar33;
  long lVar34;
  
  puVar8 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  uVar26 = *(undefined8 *)(param_3 + 0x20);
  uVar28 = *(undefined8 *)(param_3 + 0x10);
  lVar10 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar26,uVar28,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar25 = *(long *)(lVar10 + -8);
  (**(code **)(lVar25 + 0x10))(param_1,param_2,lVar10);
  uVar13 = *(long *)(lVar25 + 0x40) + 7;
  puVar15 = (undefined8 *)(uVar13 + param_1 & 0xfffffffffffffff8);
  puVar18 = (undefined8 *)(uVar13 + param_2 & 0xfffffffffffffff8);
  uVar5 = puVar18[1];
  *puVar15 = *puVar18;
  puVar15[1] = uVar5;
  uVar6 = puVar18[3];
  puVar15[2] = puVar18[2];
  puVar15[3] = uVar6;
  lVar10 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar26,uVar28,puVar8,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar25 = *(long *)(lVar10 + -8);
  uVar33 = (ulong)*(byte *)(lVar25 + 0x50);
  pvVar19 = (void *)(uVar33 + 0x10 + (long)(puVar15 + 2) & (uVar33 ^ 0xffffffffffffffff));
  puVar29 = (uint *)(uVar33 + 0x10 + (long)(puVar18 + 2) & (uVar33 ^ 0xffffffffffffffff));
  lVar32 = *(long *)(lVar25 + 0x40);
  bVar7 = *(byte *)((long)puVar29 + lVar32);
  uVar27 = (uint)bVar7;
  _swift_retain(uVar5);
  _swift_retain(uVar6);
  if (1 < bVar7) {
    uVar31 = (uint)lVar32;
    uVar16 = 4;
    if (uVar31 < 4) {
      uVar16 = uVar31;
    }
    if ((int)uVar16 < 2) {
      if (uVar16 == 0) goto LAB_1001fefa8;
      uVar16 = (uint)(byte)*puVar29;
    }
    else if (uVar16 == 2) {
      uVar16 = (uint)(ushort)*puVar29;
    }
    else if (uVar16 == 3) {
      uVar16 = (uint)(uint3)*puVar29;
    }
    else {
      uVar16 = *puVar29;
    }
    uVar27 = uVar16 | bVar7 - 2 << (ulong)((uVar31 & 3) << 3);
    if (3 < uVar31) {
      uVar27 = uVar16;
    }
    uVar27 = uVar27 + 2;
  }
LAB_1001fefa8:
  if (uVar27 == 1) {
    (**(code **)(lVar25 + 0x10))(pvVar19,puVar29,lVar10);
    *(undefined1 *)((long)pvVar19 + lVar32) = 1;
  }
  else if (uVar27 == 0) {
    (**(code **)(lVar25 + 0x10))(pvVar19,puVar29,lVar10);
    *(undefined1 *)((long)pvVar19 + lVar32) = 0;
  }
  else {
    _memcpy(pvVar19,puVar29,lVar32 + 1);
  }
  puVar9 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  puVar8 = PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030;
  lVar25 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x30),lVar10,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar34 = *(long *)(lVar25 + -8);
  bVar7 = *(byte *)(lVar34 + 0x50);
  lVar11 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x28),*(undefined8 *)(param_3 + 0x18),puVar9,puVar8);
  lVar30 = *(long *)(lVar11 + -8);
  iVar4 = *(int *)(lVar30 + 0x54);
  uVar20 = (ulong)(*(uint *)(lVar30 + 0x50) & 0xff | (uint)bVar7);
  uVar22 = (ulong)*(uint *)(lVar30 + 0x50) & 0xff;
  lVar10 = lVar32 + uVar20 + ((uVar13 & 0xfffffffffffffff8) + uVar33 + 0x20 & ~uVar33) + 1;
  pvVar19 = (void *)(lVar10 + param_1 & (uVar20 ^ 0xffffffffffffffff));
  puVar29 = (uint *)(lVar10 + param_2 & (uVar20 ^ 0xffffffffffffffff));
  iVar14 = *(int *)(lVar34 + 0x54);
  uVar27 = 0;
  if (iVar14 != 0) {
    uVar27 = iVar14 - 1;
  }
  uVar16 = 0;
  if (iVar4 != 0) {
    uVar16 = iVar4 - 1;
  }
  sVar23 = *(size_t *)(lVar34 + 0x40);
  if (iVar14 == 0) {
    sVar23 = sVar23 + 1;
  }
  uVar33 = ~uVar22;
  uVar13 = sVar23 + uVar22;
  sVar24 = *(size_t *)(lVar30 + 0x40);
  if (iVar4 == 0) {
    sVar24 = sVar24 + 1;
  }
  sVar1 = (uVar13 & (uVar22 ^ 0xffffffffffffffff)) + sVar24;
  if (uVar16 == 0 && uVar27 == 0) {
    if (*(byte *)((long)puVar29 + sVar1) != 0) {
      uVar17 = (uint)sVar1;
      uVar31 = 0;
      if (uVar17 < 4) {
        uVar31 = *(byte *)((long)puVar29 + sVar1) - 1 << (ulong)((uVar17 & 3) << 3);
      }
      if (uVar17 == 0) {
        uVar17 = 0;
      }
      else {
        uVar3 = 4;
        if (uVar17 < 4) {
          uVar3 = uVar17;
        }
        if ((int)uVar3 < 3) {
          if (uVar3 == 1) {
            uVar17 = (uint)(byte)*puVar29;
          }
          else {
            uVar17 = (uint)(ushort)*puVar29;
          }
        }
        else if (uVar3 == 3) {
          uVar17 = (uint)(uint3)*puVar29;
        }
        else {
          uVar17 = *puVar29;
        }
      }
      if ((uVar17 | uVar31) != 0xffffffff) goto LAB_1001ff280;
    }
  }
  else {
    if (uVar27 < uVar16) {
      pcVar21 = *(code **)(lVar30 + 0x30);
      puVar12 = (uint *)((ulong)(uVar13 + (long)puVar29) & uVar33);
      lVar10 = lVar11;
      iVar14 = iVar4;
    }
    else {
      pcVar21 = *(code **)(lVar34 + 0x30);
      puVar12 = puVar29;
      lVar10 = lVar25;
    }
    (*pcVar21)(puVar12,iVar14,lVar10);
    if (1 < (uint)puVar12) {
LAB_1001ff280:
      if (uVar16 == 0 && uVar27 == 0) {
        sVar1 = sVar1 + 1;
      }
      _memcpy(pvVar19,puVar29,sVar1);
      return param_1;
    }
  }
  puVar12 = puVar29;
  (**(code **)(lVar34 + 0x30))(puVar29,1,lVar25);
  if ((int)puVar12 == 0) {
    (**(code **)(lVar34 + 0x10))(pvVar19,puVar29,lVar25);
    (**(code **)(lVar34 + 0x38))(pvVar19,0,1,lVar25);
  }
  else {
    _memcpy(pvVar19,puVar29,sVar23);
  }
  uVar20 = uVar13 + (long)pvVar19;
  pbVar2 = (byte *)(uVar13 + (long)puVar29);
  uVar13 = (ulong)pbVar2 & uVar33;
  (**(code **)(lVar30 + 0x30))(uVar13,1,lVar11);
  if ((int)uVar13 == 0) {
    (**(code **)(lVar30 + 0x10))(uVar20 & uVar33,(ulong)pbVar2 & uVar33,lVar11);
    (**(code **)(lVar30 + 0x38))(uVar20 & uVar33,0,1,lVar11);
    if (uVar16 != 0 || uVar27 != 0) {
      return param_1;
    }
  }
  else {
    _memcpy((void *)(uVar20 & uVar33),(void *)((ulong)pbVar2 & uVar33),sVar24);
    if (uVar16 != 0 || uVar27 != 0) {
      return param_1;
    }
  }
  *(undefined1 *)((long)pvVar19 + sVar1) = 0;
  return param_1;
}


// rea decompile_all
// name: FUN_1001fe58c
// address: 0x1001fe58c
// body: available
// range: 0x1001fe58c-0x1001fead7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1001fe58c(long *param_1,long *param_2,long param_3)

{
  ulong uVar1;
  size_t sVar2;
  byte *pbVar3;
  size_t sVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  undefined *puVar10;
  undefined *puVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  uint *puVar16;
  long lVar17;
  size_t sVar18;
  undefined8 *puVar19;
  uint uVar20;
  long lVar21;
  undefined8 *puVar22;
  size_t sVar23;
  long lVar24;
  long lVar25;
  undefined8 uVar26;
  ulong uVar27;
  undefined8 uVar28;
  ulong uVar29;
  uint uVar30;
  ulong uVar31;
  uint *puVar32;
  ulong uVar33;
  long lVar34;
  void *pvVar35;
  uint uVar36;
  long lVar37;
  
  puVar11 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  puVar10 = PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030;
  uVar26 = *(undefined8 *)(param_3 + 0x20);
  uVar28 = *(undefined8 *)(param_3 + 0x10);
  lVar12 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar26,uVar28,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar34 = *(long *)(lVar12 + -8);
  lVar17 = *(long *)(lVar34 + 0x40);
  lVar13 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar26,uVar28,puVar11,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar21 = *(long *)(lVar13 + -8);
  uVar20 = *(uint *)(lVar21 + 0x50);
  uVar31 = (ulong)uVar20 & 0xff;
  uVar27 = uVar31 + (lVar17 + 7U & 0xfffffffffffffff8) + 0x20 & (uVar31 ^ 0xffffffffffffffff);
  lVar37 = *(long *)(lVar21 + 0x40);
  lVar14 = 0;
  _swift_getAssociatedTypeWitness(0,*(undefined8 *)(param_3 + 0x30),lVar13,puVar11,puVar10);
  lVar25 = *(long *)(lVar14 + -8);
  uVar36 = *(uint *)(lVar25 + 0x50);
  lVar15 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x28),*(undefined8 *)(param_3 + 0x18),puVar11,puVar10);
  lVar24 = *(long *)(lVar15 + -8);
  iVar7 = *(int *)(lVar24 + 0x54);
  uVar33 = (ulong)*(uint *)(lVar24 + 0x50) & 0xff;
  uVar36 = *(uint *)(lVar24 + 0x50) | uVar36;
  uVar30 = uVar36 & 0xff;
  uVar29 = (ulong)uVar30;
  iVar8 = *(int *)(lVar25 + 0x54);
  uVar5 = 0;
  if (iVar8 != 0) {
    uVar5 = iVar8 - 1;
  }
  uVar6 = 0;
  if (iVar7 != 0) {
    uVar6 = iVar7 - 1;
  }
  sVar18 = *(size_t *)(lVar25 + 0x40);
  if (iVar8 == 0) {
    sVar18 = sVar18 + 1;
  }
  uVar1 = sVar18 + uVar33;
  sVar23 = *(size_t *)(lVar24 + 0x40);
  if (iVar7 == 0) {
    sVar23 = sVar23 + 1;
  }
  sVar2 = (uVar1 & (uVar33 ^ 0xffffffffffffffff)) + sVar23;
  sVar4 = sVar2;
  if (uVar6 == 0 && uVar5 == 0) {
    sVar4 = sVar2 + 1;
  }
  uVar30 = uVar30 | *(uint *)(lVar34 + 0x50) & 0xf8 | (uint)uVar31;
  if ((7 < uVar30 || ((uVar36 | uVar20 | *(uint *)(lVar34 + 0x50)) & 0x100000) != 0) ||
      ((-2 - (lVar37 + uVar29)) - uVar27 | uVar29) - sVar4 < 0xffffffffffffffe7) {
    uVar33 = (ulong)(uVar30 | 7);
    lVar12 = *param_2;
    *param_1 = lVar12;
    _swift_retain();
    return (long *)(lVar12 + (uVar33 + 0x10 & (uVar33 ^ 0xffffffffffffffff)));
  }
  (**(code **)(lVar34 + 0x10))(param_1,param_2,lVar12);
  puVar19 = (undefined8 *)((long)param_1 + lVar17 + 7 & 0xfffffffffffffff8);
  puVar22 = (undefined8 *)((long)param_2 + lVar17 + 7 & 0xfffffffffffffff8);
  uVar26 = puVar22[1];
  *puVar19 = *puVar22;
  puVar19[1] = uVar26;
  uVar26 = puVar22[3];
  puVar19[2] = puVar22[2];
  puVar19[3] = uVar26;
  puVar32 = (uint *)(puVar22 + 4);
  bVar9 = *(byte *)((long)puVar32 + lVar37);
  uVar30 = (uint)bVar9;
  _swift_retain();
  _swift_retain(uVar26);
  if (1 < bVar9) {
    uVar36 = (uint)lVar37;
    uVar20 = 4;
    if (uVar36 < 4) {
      uVar20 = uVar36;
    }
    if ((int)uVar20 < 2) {
      if (uVar20 == 0) goto LAB_1001fe864;
      uVar20 = (uint)(byte)*puVar32;
    }
    else if (uVar20 == 2) {
      uVar20 = (uint)(ushort)*puVar32;
    }
    else if (uVar20 == 3) {
      uVar20 = (uint)(uint3)*puVar32;
    }
    else {
      uVar20 = *puVar32;
    }
    uVar30 = uVar20 | bVar9 - 2 << (ulong)((uVar36 & 3) << 3);
    if (3 < uVar36) {
      uVar30 = uVar20;
    }
    uVar30 = uVar30 + 2;
  }
LAB_1001fe864:
  puVar19 = puVar19 + 4;
  if (uVar30 == 1) {
    (**(code **)(lVar21 + 0x10))(puVar19,puVar32,lVar13);
    *(undefined1 *)((long)puVar19 + lVar37) = 1;
  }
  else if (uVar30 == 0) {
    (**(code **)(lVar21 + 0x10))(puVar19,puVar32,lVar13);
    *(undefined1 *)((long)puVar19 + lVar37) = 0;
  }
  else {
    _memcpy(puVar19,puVar32,lVar37 + 1);
  }
  uVar33 = ~uVar33;
  lVar12 = lVar37 + uVar27 + 1;
  pvVar35 = (void *)((long)param_1 + lVar12 + uVar29 & ~uVar29);
  puVar32 = (uint *)((long)param_2 + lVar12 + uVar29 & ~uVar29);
  if (uVar6 == 0 && uVar5 == 0) {
    if (*(byte *)((long)puVar32 + sVar2) != 0) {
      uVar20 = (uint)sVar2;
      uVar30 = 0;
      if (uVar20 < 4) {
        uVar30 = *(byte *)((long)puVar32 + sVar2) - 1 << (ulong)((uVar20 & 3) << 3);
      }
      if (uVar20 == 0) {
        uVar20 = 0;
      }
      else {
        uVar36 = 4;
        if (uVar20 < 4) {
          uVar36 = uVar20;
        }
        if ((int)uVar36 < 3) {
          if (uVar36 == 1) {
            uVar20 = (uint)(byte)*puVar32;
          }
          else {
            uVar20 = (uint)(ushort)*puVar32;
          }
        }
        else if (uVar36 == 3) {
          uVar20 = (uint)(uint3)*puVar32;
        }
        else {
          uVar20 = *puVar32;
        }
      }
      if ((uVar20 | uVar30) != 0xffffffff) goto LAB_1001feaa4;
    }
  }
  else {
    if (uVar5 < uVar6) {
      uVar27 = (ulong)(uVar1 + (long)puVar32) & uVar33;
      (**(code **)(lVar24 + 0x30))(uVar27,iVar7,lVar15);
      uVar30 = (uint)uVar27;
    }
    else {
      puVar16 = puVar32;
      (**(code **)(lVar25 + 0x30))(puVar32,iVar8,lVar14);
      uVar30 = (uint)puVar16;
    }
    if (1 < uVar30) {
LAB_1001feaa4:
      _memcpy(pvVar35,puVar32,sVar4);
      return param_1;
    }
  }
  puVar16 = puVar32;
  (**(code **)(lVar25 + 0x30))(puVar32,1,lVar14);
  if ((int)puVar16 == 0) {
    (**(code **)(lVar25 + 0x10))(pvVar35,puVar32,lVar14);
    (**(code **)(lVar25 + 0x38))(pvVar35,0,1,lVar14);
  }
  else {
    _memcpy(pvVar35,puVar32,sVar18);
  }
  uVar27 = uVar1 + (long)pvVar35;
  pbVar3 = (byte *)(uVar1 + (long)puVar32);
  uVar29 = (ulong)pbVar3 & uVar33;
  (**(code **)(lVar24 + 0x30))(uVar29,1,lVar15);
  if ((int)uVar29 == 0) {
    (**(code **)(lVar24 + 0x10))(uVar27 & uVar33,(ulong)pbVar3 & uVar33,lVar15);
    (**(code **)(lVar24 + 0x38))(uVar27 & uVar33,0,1,lVar15);
    if (uVar6 != 0 || uVar5 != 0) {
      return param_1;
    }
  }
  else {
    _memcpy((void *)(uVar27 & uVar33),(void *)((ulong)pbVar3 & uVar33),sVar23);
    if (uVar6 != 0 || uVar5 != 0) {
      return param_1;
    }
  }
  *(undefined1 *)((long)pvVar35 + sVar2) = 0;
  return param_1;
}


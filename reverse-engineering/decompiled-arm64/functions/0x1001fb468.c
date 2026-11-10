// rea decompile_all
// name: FUN_1001fb468
// address: 0x1001fb468
// body: available
// range: 0x1001fb468-0x1001fba13 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1001fb468(long *param_1,long *param_2,long param_3)

{
  size_t sVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  size_t sVar5;
  byte *pbVar6;
  size_t sVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  byte bVar13;
  long *plVar14;
  undefined *puVar15;
  undefined *puVar16;
  long *plVar17;
  bool bVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  uint *puVar23;
  ulong uVar24;
  void *pvVar25;
  ulong uVar26;
  long lVar27;
  ulong uVar28;
  undefined8 *puVar29;
  uint uVar30;
  undefined8 *puVar31;
  size_t sVar32;
  long lVar33;
  size_t sVar34;
  uint uVar35;
  uint uVar36;
  undefined8 uVar37;
  ulong uVar38;
  uint *puVar39;
  long lVar40;
  ulong uVar41;
  void *pvVar42;
  long lVar43;
  undefined8 uVar44;
  ulong uVar45;
  long local_90;
  long local_88;
  long local_80;
  long *local_78;
  long *local_70;
  
  puVar16 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  puVar15 = PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030;
  uVar37 = *(undefined8 *)(param_3 + 0x20);
  uVar44 = *(undefined8 *)(param_3 + 0x10);
  lVar19 = 0;
  local_78 = param_2;
  local_70 = param_1;
  _swift_getAssociatedTypeWitness
            (0,uVar37,uVar44,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar40 = *(long *)(lVar19 + -8);
  lVar27 = *(long *)(lVar40 + 0x40);
  uVar28 = (lVar27 + 7U & 0xfffffffffffffff8) + 0x10;
  lVar20 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar37,uVar44,puVar16,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  local_88 = *(long *)(lVar20 + -8);
  local_80 = *(long *)(param_3 + 0x18);
  local_90 = *(long *)(local_80 + -8);
  uVar30 = *(uint *)(local_90 + 0x50) | *(uint *)(local_88 + 0x50);
  uVar35 = uVar30 & 0xff;
  uVar38 = (ulong)uVar35;
  uVar24 = *(ulong *)(local_90 + 0x40);
  if (*(ulong *)(local_90 + 0x40) <= *(ulong *)(local_88 + 0x40)) {
    uVar24 = *(ulong *)(local_88 + 0x40);
  }
  sVar1 = uVar24 + 1;
  lVar2 = sVar1 + uVar38;
  lVar21 = 0;
  _swift_getAssociatedTypeWitness(0,*(undefined8 *)(param_3 + 0x30),lVar20,puVar16,puVar15);
  lVar43 = *(long *)(lVar21 + -8);
  uVar11 = *(uint *)(lVar43 + 0x50);
  lVar22 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x28),local_80,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,puVar15);
  plVar14 = local_70;
  plVar17 = local_78;
  lVar33 = *(long *)(lVar22 + -8);
  iVar10 = *(int *)(lVar33 + 0x54);
  uVar26 = (ulong)*(uint *)(lVar33 + 0x50) & 0xff;
  uVar11 = *(uint *)(lVar33 + 0x50) | uVar11;
  uVar36 = uVar11 & 0xff;
  uVar41 = (ulong)uVar36;
  uVar3 = (lVar2 + (uVar28 + uVar38 & (uVar38 ^ 0xffffffffffffffff)) & (uVar38 ^ 0xffffffffffffffff)
          ) + sVar1 + uVar41;
  iVar12 = *(int *)(lVar43 + 0x54);
  uVar8 = 0;
  if (iVar12 != 0) {
    uVar8 = iVar12 - 1;
  }
  uVar9 = 0;
  if (iVar10 != 0) {
    uVar9 = iVar10 - 1;
  }
  sVar32 = *(size_t *)(lVar43 + 0x40);
  if (iVar12 == 0) {
    sVar32 = sVar32 + 1;
  }
  uVar4 = sVar32 + uVar26;
  sVar34 = *(size_t *)(lVar33 + 0x40);
  if (iVar10 == 0) {
    sVar34 = sVar34 + 1;
  }
  sVar5 = (uVar4 & (uVar26 ^ 0xffffffffffffffff)) + sVar34;
  sVar7 = sVar5;
  if (uVar9 == 0 && uVar8 == 0) {
    sVar7 = sVar5 + 1;
  }
  uVar36 = uVar36 | *(uint *)(lVar40 + 0x50) & 0xf8 | uVar35;
  if ((7 < uVar36 || ((uVar30 | *(uint *)(lVar40 + 0x50) | uVar11) & 0x100000) != 0) ||
      0x18 < sVar7 + (uVar3 & (uVar41 ^ 0xffffffffffffffff))) {
    uVar28 = (ulong)(uVar36 | 7);
    lVar19 = *local_78;
    *local_70 = lVar19;
    _swift_retain();
    return (long *)(lVar19 + (uVar28 + 0x10 & (uVar28 ^ 0xffffffffffffffff)));
  }
  uVar45 = ~uVar38;
  (**(code **)(lVar40 + 0x10))(local_70,local_78,lVar19);
  puVar29 = (undefined8 *)((long)plVar14 + lVar27 + 7 & 0xfffffffffffffff8);
  puVar31 = (undefined8 *)((long)plVar17 + lVar27 + 7 & 0xfffffffffffffff8);
  uVar37 = puVar31[1];
  *puVar29 = *puVar31;
  puVar29[1] = uVar37;
  uVar28 = uVar28 | uVar38;
  uVar38 = uVar28 + (long)plVar14 & uVar45;
  puVar39 = (uint *)(uVar28 + (long)plVar17 & uVar45);
  bVar13 = *(byte *)((long)puVar39 + uVar24);
  uVar35 = (uint)bVar13;
  _swift_retain();
  if (1 < bVar13) {
    uVar36 = (uint)uVar24;
    uVar30 = 4;
    if (uVar36 < 4) {
      uVar30 = uVar36;
    }
    if ((int)uVar30 < 2) {
      if (uVar30 == 0) goto LAB_1001fb764;
      uVar30 = (uint)(byte)*puVar39;
    }
    else if (uVar30 == 2) {
      uVar30 = (uint)(ushort)*puVar39;
    }
    else if (uVar30 == 3) {
      uVar30 = (uint)(uint3)*puVar39;
    }
    else {
      uVar30 = *puVar39;
    }
    uVar35 = uVar30 | bVar13 - 2 << (ulong)((uVar36 & 3) << 3);
    if (3 < uVar36) {
      uVar35 = uVar30;
    }
    uVar35 = uVar35 + 2;
  }
LAB_1001fb764:
  bVar18 = uVar35 == 1;
  plVar14 = &local_90;
  if (!bVar18) {
    plVar14 = &local_88;
  }
  lVar19 = local_80;
  if (!bVar18) {
    lVar19 = lVar20;
  }
  (**(code **)(*plVar14 + 0x10))(uVar38,puVar39,lVar19);
  *(bool *)(uVar38 + uVar24) = bVar18;
  pvVar42 = (void *)(lVar2 + uVar38 & uVar45);
  pvVar25 = (void *)((ulong)(lVar2 + (long)puVar39) & uVar45);
  if (*(byte *)((long)pvVar25 + uVar24) < 2) {
    if (*(byte *)((long)pvVar25 + uVar24) == 1) {
      (**(code **)(local_90 + 0x10))(pvVar42,pvVar25,local_80);
      *(undefined1 *)((long)pvVar42 + uVar24) = 1;
    }
    else {
      (**(code **)(local_88 + 0x10))(pvVar42,pvVar25,lVar20);
      *(undefined1 *)((long)pvVar42 + uVar24) = 0;
    }
  }
  else {
    _memcpy(pvVar42,pvVar25,sVar1);
  }
  uVar26 = ~uVar26;
  pvVar25 = (void *)(uVar3 + (long)local_70 & ~uVar41);
  puVar39 = (uint *)(uVar3 + (long)plVar17 & ~uVar41);
  if (uVar9 == 0 && uVar8 == 0) {
    if (*(byte *)((long)puVar39 + sVar5) != 0) {
      uVar30 = (uint)sVar5;
      uVar35 = 0;
      if (uVar30 < 4) {
        uVar35 = *(byte *)((long)puVar39 + sVar5) - 1 << (ulong)((uVar30 & 3) << 3);
      }
      if (uVar30 == 0) {
        uVar30 = 0;
      }
      else {
        uVar36 = 4;
        if (uVar30 < 4) {
          uVar36 = uVar30;
        }
        if ((int)uVar36 < 3) {
          if (uVar36 == 1) {
            uVar30 = (uint)(byte)*puVar39;
          }
          else {
            uVar30 = (uint)(ushort)*puVar39;
          }
        }
        else if (uVar36 == 3) {
          uVar30 = (uint)(uint3)*puVar39;
        }
        else {
          uVar30 = *puVar39;
        }
      }
      if ((uVar30 | uVar35) != 0xffffffff) goto LAB_1001fb9dc;
    }
  }
  else {
    if (uVar8 < uVar9) {
      uVar28 = (ulong)(uVar4 + (long)puVar39) & uVar26;
      (**(code **)(lVar33 + 0x30))(uVar28,iVar10,lVar22);
      uVar35 = (uint)uVar28;
    }
    else {
      puVar23 = puVar39;
      (**(code **)(lVar43 + 0x30))(puVar39,iVar12,lVar21);
      uVar35 = (uint)puVar23;
    }
    if (1 < uVar35) {
LAB_1001fb9dc:
      _memcpy(pvVar25,puVar39,sVar7);
      return local_70;
    }
  }
  puVar23 = puVar39;
  (**(code **)(lVar43 + 0x30))(puVar39,1,lVar21);
  if ((int)puVar23 == 0) {
    (**(code **)(lVar43 + 0x10))(pvVar25,puVar39,lVar21);
    (**(code **)(lVar43 + 0x38))(pvVar25,0,1,lVar21);
  }
  else {
    _memcpy(pvVar25,puVar39,sVar32);
  }
  uVar28 = uVar4 + (long)pvVar25;
  pbVar6 = (byte *)(uVar4 + (long)puVar39);
  uVar24 = (ulong)pbVar6 & uVar26;
  (**(code **)(lVar33 + 0x30))(uVar24,1,lVar22);
  if ((int)uVar24 == 0) {
    (**(code **)(lVar33 + 0x10))(uVar28 & uVar26,(ulong)pbVar6 & uVar26,lVar22);
    (**(code **)(lVar33 + 0x38))(uVar28 & uVar26,0,1,lVar22);
    if (uVar9 != 0 || uVar8 != 0) {
      return local_70;
    }
  }
  else {
    _memcpy((void *)(uVar28 & uVar26),(void *)((ulong)pbVar6 & uVar26),sVar34);
    if (uVar9 != 0 || uVar8 != 0) {
      return local_70;
    }
  }
  *(undefined1 *)((long)pvVar25 + sVar5) = 0;
  return local_70;
}


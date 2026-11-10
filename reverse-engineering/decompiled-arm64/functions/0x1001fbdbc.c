// rea decompile_all
// name: FUN_1001fbdbc
// address: 0x1001fbdbc
// body: available
// range: 0x1001fbdbc-0x1001fc277 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1001fbdbc(long param_1,long param_2,long param_3)

{
  long lVar1;
  size_t sVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  byte bVar7;
  void **ppvVar8;
  undefined *puVar9;
  undefined *puVar10;
  long lVar11;
  void *pvVar12;
  long lVar13;
  uint *puVar14;
  ulong uVar15;
  int iVar16;
  ulong uVar17;
  uint uVar18;
  uint uVar19;
  undefined8 *puVar20;
  code *pcVar21;
  undefined8 *puVar22;
  size_t sVar23;
  long lVar24;
  ulong uVar25;
  uint uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  uint uVar29;
  ulong uVar30;
  void *pvVar31;
  uint *puVar32;
  long lVar33;
  ulong uVar34;
  long lVar35;
  void *local_70;
  void *local_68;
  
  puVar9 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  uVar27 = *(undefined8 *)(param_3 + 0x20);
  uVar28 = *(undefined8 *)(param_3 + 0x10);
  lVar11 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar27,uVar28,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar24 = *(long *)(lVar11 + -8);
  (**(code **)(lVar24 + 0x10))(param_1,param_2,lVar11);
  uVar15 = *(long *)(lVar24 + 0x40) + 7;
  puVar20 = (undefined8 *)(uVar15 + param_1 & 0xfffffffffffffff8);
  puVar22 = (undefined8 *)(uVar15 + param_2 & 0xfffffffffffffff8);
  uVar6 = puVar22[1];
  *puVar20 = *puVar22;
  puVar20[1] = uVar6;
  pvVar12 = (void *)0x0;
  _swift_getAssociatedTypeWitness
            (0,uVar27,uVar28,puVar9,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar11 = *(long *)((long)pvVar12 + -8);
  local_68 = *(void **)(param_3 + 0x18);
  lVar24 = *(long *)((long)local_68 + -8);
  uVar25 = (ulong)(*(byte *)(lVar24 + 0x50) | *(byte *)(lVar11 + 0x50));
  uVar15 = (uVar15 & 0xfffffffffffffff8) + uVar25 + 0x10;
  uVar34 = ~uVar25;
  uVar30 = uVar15 + param_1 & (uVar25 ^ 0xffffffffffffffff);
  puVar32 = (uint *)(uVar15 + param_2 & (uVar25 ^ 0xffffffffffffffff));
  uVar17 = *(ulong *)(lVar24 + 0x40);
  if (*(ulong *)(lVar24 + 0x40) <= *(ulong *)(lVar11 + 0x40)) {
    uVar17 = *(ulong *)(lVar11 + 0x40);
  }
  bVar7 = *(byte *)((long)puVar32 + uVar17);
  uVar29 = (uint)bVar7;
  local_70 = pvVar12;
  _swift_retain(uVar6);
  if (1 < bVar7) {
    uVar26 = (uint)uVar17;
    uVar18 = 4;
    if (uVar26 < 4) {
      uVar18 = uVar26;
    }
    if ((int)uVar18 < 2) {
      if (uVar18 == 0) goto LAB_1001fbf4c;
      uVar18 = (uint)(byte)*puVar32;
    }
    else if (uVar18 == 2) {
      uVar18 = (uint)(ushort)*puVar32;
    }
    else if (uVar18 == 3) {
      uVar18 = (uint)(uint3)*puVar32;
    }
    else {
      uVar18 = *puVar32;
    }
    uVar29 = uVar18 | bVar7 - 2 << (ulong)((uVar26 & 3) << 3);
    if (3 < uVar26) {
      uVar29 = uVar18;
    }
    uVar29 = uVar29 + 2;
  }
LAB_1001fbf4c:
  ppvVar8 = &local_68;
  lVar1 = lVar24;
  if (uVar29 != 1) {
    ppvVar8 = &local_70;
    lVar1 = lVar11;
  }
  (**(code **)(lVar1 + 0x10))(uVar30,puVar32,*ppvVar8);
  *(bool *)(uVar30 + uVar17) = uVar29 == 1;
  sVar23 = uVar17 + 1;
  lVar1 = sVar23 + uVar25;
  pvVar31 = (void *)(lVar1 + uVar30 & uVar34);
  pvVar12 = (void *)((ulong)(lVar1 + (long)puVar32) & uVar34);
  if (*(byte *)((long)pvVar12 + uVar17) < 2) {
    if (*(byte *)((long)pvVar12 + uVar17) == 1) {
      (**(code **)(lVar24 + 0x10))(pvVar31,pvVar12,local_68);
      *(undefined1 *)((long)pvVar31 + uVar17) = 1;
    }
    else {
      (**(code **)(lVar11 + 0x10))(pvVar31,pvVar12,local_70);
      *(undefined1 *)((long)pvVar31 + uVar17) = 0;
    }
  }
  else {
    _memcpy(pvVar31,pvVar12,sVar23);
  }
  puVar10 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  puVar9 = PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030;
  lVar24 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x30),local_70,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar35 = *(long *)(lVar24 + -8);
  bVar7 = *(byte *)(lVar35 + 0x50);
  lVar13 = 0;
  _swift_getAssociatedTypeWitness(0,*(undefined8 *)(param_3 + 0x28),local_68,puVar10,puVar9);
  lVar33 = *(long *)(lVar13 + -8);
  iVar5 = *(int *)(lVar33 + 0x54);
  uVar25 = (ulong)*(uint *)(lVar33 + 0x50) & 0xff;
  uVar17 = (ulong)(*(uint *)(lVar33 + 0x50) & 0xff | (uint)bVar7);
  lVar11 = (lVar1 + (uVar15 & uVar34) & uVar34) + sVar23 + uVar17;
  local_68 = (void *)(lVar11 + param_1 & (uVar17 ^ 0xffffffffffffffff));
  puVar32 = (uint *)(lVar11 + param_2 & (uVar17 ^ 0xffffffffffffffff));
  iVar16 = *(int *)(lVar35 + 0x54);
  uVar29 = 0;
  if (iVar16 != 0) {
    uVar29 = iVar16 - 1;
  }
  uVar18 = 0;
  if (iVar5 != 0) {
    uVar18 = iVar5 - 1;
  }
  sVar23 = *(size_t *)(lVar35 + 0x40);
  if (iVar16 == 0) {
    sVar23 = sVar23 + 1;
  }
  uVar17 = ~uVar25;
  uVar15 = sVar23 + uVar25;
  local_70 = *(void **)(lVar33 + 0x40);
  if (iVar5 == 0) {
    local_70 = (void *)((long)local_70 + 1);
  }
  sVar2 = (uVar15 & (uVar25 ^ 0xffffffffffffffff)) + (long)local_70;
  if (uVar18 == 0 && uVar29 == 0) {
    if (*(byte *)((long)puVar32 + sVar2) != 0) {
      uVar19 = (uint)sVar2;
      uVar26 = 0;
      if (uVar19 < 4) {
        uVar26 = *(byte *)((long)puVar32 + sVar2) - 1 << (ulong)((uVar19 & 3) << 3);
      }
      if (uVar19 == 0) {
        uVar19 = 0;
      }
      else {
        uVar4 = 4;
        if (uVar19 < 4) {
          uVar4 = uVar19;
        }
        if ((int)uVar4 < 3) {
          if (uVar4 == 1) {
            uVar19 = (uint)(byte)*puVar32;
          }
          else {
            uVar19 = (uint)(ushort)*puVar32;
          }
        }
        else if (uVar4 == 3) {
          uVar19 = (uint)(uint3)*puVar32;
        }
        else {
          uVar19 = *puVar32;
        }
      }
      if ((uVar19 | uVar26) != 0xffffffff) goto LAB_1001fc240;
    }
  }
  else {
    if (uVar29 < uVar18) {
      pcVar21 = *(code **)(lVar33 + 0x30);
      puVar14 = (uint *)((ulong)(uVar15 + (long)puVar32) & uVar17);
      lVar11 = lVar13;
      iVar16 = iVar5;
    }
    else {
      pcVar21 = *(code **)(lVar35 + 0x30);
      puVar14 = puVar32;
      lVar11 = lVar24;
    }
    (*pcVar21)(puVar14,iVar16,lVar11);
    if (1 < (uint)puVar14) {
LAB_1001fc240:
      if (uVar18 == 0 && uVar29 == 0) {
        sVar2 = sVar2 + 1;
      }
      _memcpy(local_68,puVar32,sVar2);
      return param_1;
    }
  }
  puVar14 = puVar32;
  (**(code **)(lVar35 + 0x30))(puVar32,1,lVar24);
  pvVar12 = local_68;
  if ((int)puVar14 == 0) {
    (**(code **)(lVar35 + 0x10))(local_68,puVar32,lVar24);
    (**(code **)(lVar35 + 0x38))(pvVar12,0,1,lVar24);
  }
  else {
    _memcpy(local_68,puVar32,sVar23);
  }
  uVar25 = uVar15 + (long)pvVar12;
  pbVar3 = (byte *)(uVar15 + (long)puVar32);
  uVar15 = (ulong)pbVar3 & uVar17;
  (**(code **)(lVar33 + 0x30))(uVar15,1,lVar13);
  if ((int)uVar15 == 0) {
    (**(code **)(lVar33 + 0x10))(uVar25 & uVar17,(ulong)pbVar3 & uVar17,lVar13);
    (**(code **)(lVar33 + 0x38))(uVar25 & uVar17,0,1,lVar13);
    if (uVar18 != 0 || uVar29 != 0) {
      return param_1;
    }
  }
  else {
    _memcpy((void *)(uVar25 & uVar17),(void *)((ulong)pbVar3 & uVar17),(size_t)local_70);
    if (uVar18 != 0 || uVar29 != 0) {
      return param_1;
    }
  }
  *(undefined1 *)((long)pvVar12 + sVar2) = 0;
  return param_1;
}


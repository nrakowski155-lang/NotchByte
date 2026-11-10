// rea decompile_all
// name: FUN_1001ff2b8
// address: 0x1001ff2b8
// body: available
// range: 0x1001ff2b8-0x1001ffb6f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1001ff2b8(long param_1,long param_2,long param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  int iVar6;
  byte bVar7;
  undefined *puVar8;
  undefined *puVar9;
  long lVar10;
  long lVar11;
  uint *puVar12;
  uint *puVar13;
  ulong uVar14;
  size_t sVar15;
  uint uVar16;
  uint uVar17;
  ulong uVar18;
  uint uVar19;
  size_t sVar20;
  ulong uVar21;
  size_t sVar22;
  long lVar23;
  uint uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  uint *puVar27;
  long lVar28;
  uint *puVar29;
  code *pcVar30;
  undefined8 uVar31;
  ulong uVar32;
  undefined8 *puVar33;
  uint uVar34;
  undefined8 *puVar35;
  long lVar36;
  long lVar37;
  
  puVar8 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  uVar25 = *(undefined8 *)(param_3 + 0x20);
  uVar26 = *(undefined8 *)(param_3 + 0x10);
  lVar10 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar25,uVar26,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar23 = *(long *)(lVar10 + -8);
  (**(code **)(lVar23 + 0x18))(param_1,param_2,lVar10);
  uVar14 = *(long *)(lVar23 + 0x40) + 7;
  puVar33 = (undefined8 *)(uVar14 + param_1 & 0xfffffffffffffff8);
  puVar35 = (undefined8 *)(uVar14 + param_2 & 0xfffffffffffffff8);
  uVar5 = puVar35[1];
  uVar31 = puVar33[1];
  *puVar33 = *puVar35;
  puVar33[1] = uVar5;
  _swift_retain();
  _swift_release(uVar31);
  uVar5 = puVar35[3];
  uVar31 = puVar33[3];
  puVar33[2] = puVar35[2];
  puVar33[3] = uVar5;
  _swift_retain();
  _swift_release(uVar31);
  lVar10 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar25,uVar26,puVar8,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar36 = *(long *)(lVar10 + -8);
  uVar32 = (ulong)*(byte *)(lVar36 + 0x50);
  puVar27 = (uint *)(uVar32 + 0x10 + (long)(puVar33 + 2) & (uVar32 ^ 0xffffffffffffffff));
  puVar29 = (uint *)(uVar32 + 0x10 + (long)(puVar35 + 2) & (uVar32 ^ 0xffffffffffffffff));
  lVar23 = *(long *)(lVar36 + 0x40);
  if (puVar27 != puVar29) {
    bVar7 = *(byte *)((long)puVar27 + lVar23);
    uVar16 = (uint)bVar7;
    uVar34 = (uint)lVar23;
    if (1 < bVar7) {
      uVar17 = 4;
      if (uVar34 < 4) {
        uVar17 = uVar34;
      }
      if ((int)uVar17 < 2) {
        if (uVar17 == 0) goto LAB_1001ff444;
        uVar17 = (uint)(byte)*puVar27;
      }
      else if (uVar17 == 2) {
        uVar17 = (uint)(ushort)*puVar27;
      }
      else if (uVar17 == 3) {
        uVar17 = (uint)(uint3)*puVar27;
      }
      else {
        uVar17 = *puVar27;
      }
      uVar16 = uVar17 | bVar7 - 2 << (ulong)((uVar34 & 3) << 3);
      if (3 < uVar34) {
        uVar16 = uVar17;
      }
      uVar16 = uVar16 + 2;
    }
LAB_1001ff444:
    if (uVar16 < 2) {
      (**(code **)(lVar36 + 8))(puVar27,lVar10);
    }
    bVar7 = *(byte *)((long)puVar29 + lVar23);
    uVar16 = (uint)bVar7;
    if (1 < bVar7) {
      uVar17 = 4;
      if (uVar34 < 4) {
        uVar17 = uVar34;
      }
      if ((int)uVar17 < 2) {
        if (uVar17 == 0) goto LAB_1001ff4d0;
        uVar17 = (uint)(byte)*puVar29;
      }
      else if (uVar17 == 2) {
        uVar17 = (uint)(ushort)*puVar29;
      }
      else if (uVar17 == 3) {
        uVar17 = (uint)(uint3)*puVar29;
      }
      else {
        uVar17 = *puVar29;
      }
      uVar16 = uVar17 | bVar7 - 2 << (ulong)((uVar34 & 3) << 3);
      if (3 < uVar34) {
        uVar16 = uVar17;
      }
      uVar16 = uVar16 + 2;
    }
LAB_1001ff4d0:
    if (uVar16 == 1) {
      (**(code **)(lVar36 + 0x10))(puVar27,puVar29,lVar10);
      *(byte *)((long)puVar27 + lVar23) = 1;
    }
    else if (uVar16 == 0) {
      (**(code **)(lVar36 + 0x10))(puVar27,puVar29,lVar10);
      *(byte *)((long)puVar27 + lVar23) = 0;
    }
    else {
      _memcpy(puVar27,puVar29,lVar23 + 1);
    }
  }
  puVar9 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  puVar8 = PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030;
  lVar36 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x30),lVar10,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar37 = *(long *)(lVar36 + -8);
  bVar7 = *(byte *)(lVar37 + 0x50);
  lVar11 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x28),*(undefined8 *)(param_3 + 0x18),puVar9,puVar8);
  lVar28 = *(long *)(lVar11 + -8);
  iVar4 = *(int *)(lVar28 + 0x54);
  uVar18 = (ulong)(*(uint *)(lVar28 + 0x50) & 0xff | (uint)bVar7);
  uVar21 = (ulong)*(uint *)(lVar28 + 0x50) & 0xff;
  lVar10 = ((uVar14 & 0xfffffffffffffff8) + uVar32 + 0x20 & ~uVar32) + lVar23 + uVar18 + 1;
  puVar27 = (uint *)(lVar10 + param_1 & (uVar18 ^ 0xffffffffffffffff));
  puVar29 = (uint *)(lVar10 + param_2 & (uVar18 ^ 0xffffffffffffffff));
  iVar6 = *(int *)(lVar37 + 0x54);
  uVar16 = 0;
  if (iVar6 != 0) {
    uVar16 = iVar6 - 1;
  }
  uVar34 = 0;
  if (iVar4 != 0) {
    uVar34 = iVar4 - 1;
  }
  sVar20 = *(size_t *)(lVar37 + 0x40);
  if (iVar6 == 0) {
    sVar20 = sVar20 + 1;
  }
  uVar32 = ~uVar21;
  uVar14 = sVar20 + uVar21;
  sVar22 = *(size_t *)(lVar28 + 0x40);
  if (iVar4 == 0) {
    sVar22 = sVar22 + 1;
  }
  sVar15 = (uVar14 & (uVar21 ^ 0xffffffffffffffff)) + sVar22;
  if (uVar34 != 0 || uVar16 != 0) {
    if (uVar16 < uVar34) {
      pcVar30 = *(code **)(lVar28 + 0x30);
      uVar18 = (ulong)(uVar14 + (long)puVar27) & uVar32;
      (*pcVar30)(uVar18,iVar4,lVar11);
      uVar21 = (ulong)(uVar14 + (long)puVar29) & uVar32;
      (*pcVar30)(uVar21,iVar4,lVar11);
      uVar17 = (uint)uVar21;
      if ((uint)uVar18 < 2) {
        if (1 < uVar17) goto LAB_1001ff854;
        goto LAB_1001ff8b8;
      }
joined_r0x0001001ff71c:
      if (uVar17 < 2) {
LAB_1001ffa84:
        puVar12 = puVar29;
        (**(code **)(lVar37 + 0x30))(puVar29,1,lVar36);
        if ((int)puVar12 == 0) {
          (**(code **)(lVar37 + 0x10))(puVar27,puVar29,lVar36);
          (**(code **)(lVar37 + 0x38))(puVar27,0,1,lVar36);
        }
        else {
          _memcpy(puVar27,puVar29,sVar20);
        }
        pbVar1 = (byte *)(uVar14 + (long)puVar27);
        pbVar2 = (byte *)(uVar14 + (long)puVar29);
        uVar14 = (ulong)pbVar2 & uVar32;
        (**(code **)(lVar28 + 0x30))(uVar14,1,lVar11);
        if ((int)uVar14 == 0) {
          (**(code **)(lVar28 + 0x10))((ulong)pbVar1 & uVar32,(ulong)pbVar2 & uVar32,lVar11);
          (**(code **)(lVar28 + 0x38))((ulong)pbVar1 & uVar32,0,1,lVar11);
          if (uVar34 != 0 || uVar16 != 0) {
            return param_1;
          }
        }
        else {
          _memcpy((void *)((ulong)pbVar1 & uVar32),(void *)((ulong)pbVar2 & uVar32),sVar22);
          if (uVar34 != 0 || uVar16 != 0) {
            return param_1;
          }
        }
        *(byte *)((long)puVar27 + sVar15) = 0;
        return param_1;
      }
    }
    else {
      pcVar30 = *(code **)(lVar37 + 0x30);
      puVar12 = puVar27;
      (*pcVar30)(puVar27,iVar6,lVar36);
      puVar13 = puVar29;
      (*pcVar30)(puVar29,iVar6,lVar36);
      uVar17 = (uint)puVar13;
      if (1 < (uint)puVar12) goto joined_r0x0001001ff71c;
      if (uVar17 < 2) goto LAB_1001ff8b8;
LAB_1001ff854:
      puVar12 = puVar27;
      (**(code **)(lVar37 + 0x30))(puVar27,1,lVar36);
      if ((int)puVar12 == 0) {
        (**(code **)(lVar37 + 8))(puVar27,lVar36);
      }
      uVar18 = uVar14 + (long)puVar27 & uVar32;
      (**(code **)(lVar28 + 0x30))(uVar18,1,lVar11);
      if ((int)uVar18 == 0) {
        (**(code **)(lVar28 + 8))((ulong)(uVar14 + (long)puVar27) & uVar32,lVar11);
      }
    }
LAB_1001ffa48:
    if (uVar34 == 0 && uVar16 == 0) {
      sVar15 = sVar15 + 1;
    }
    goto LAB_1001ffa5c;
  }
  uVar24 = (uint)sVar15;
  uVar17 = uVar24 << 3;
  if (*(byte *)((long)puVar27 + sVar15) != 0) {
    uVar3 = 0;
    if (uVar24 < 4) {
      uVar3 = *(byte *)((long)puVar27 + sVar15) - 1 << (ulong)(uVar17 & 0x1f);
    }
    if (uVar24 == 0) {
      uVar19 = 0;
    }
    else {
      uVar19 = 4;
      if (uVar24 < 4) {
        uVar19 = uVar24;
      }
      if ((int)uVar19 < 3) {
        if (uVar19 == 1) {
          uVar19 = (uint)(byte)*puVar27;
        }
        else {
          uVar19 = (uint)(ushort)*puVar27;
        }
      }
      else if (uVar19 == 3) {
        uVar19 = (uint)(uint3)*puVar27;
      }
      else {
        uVar19 = *puVar27;
      }
    }
    if ((uVar19 | uVar3) != 0xffffffff) {
      if (*(byte *)((long)puVar29 + sVar15) == 0) goto LAB_1001ffa84;
      uVar3 = 0;
      if (uVar24 < 4) {
        uVar3 = *(byte *)((long)puVar29 + sVar15) - 1 << (ulong)(uVar17 & 0x1f);
      }
      if (uVar24 == 0) {
        uVar17 = 0;
      }
      else {
        uVar17 = 4;
        if (uVar24 < 4) {
          uVar17 = uVar24;
        }
        if ((int)uVar17 < 3) {
          if (uVar17 == 1) {
            uVar17 = (uint)(byte)*puVar29;
          }
          else {
            uVar17 = (uint)(ushort)*puVar29;
          }
        }
        else if (uVar17 == 3) {
          uVar17 = (uint)(uint3)*puVar29;
        }
        else {
          uVar17 = *puVar29;
        }
      }
      if ((uVar17 | uVar3) == 0xffffffff) goto LAB_1001ffa84;
      goto LAB_1001ffa48;
    }
  }
  if (*(byte *)((long)puVar29 + sVar15) != 0) {
    uVar3 = 0;
    if (uVar24 < 4) {
      uVar3 = *(byte *)((long)puVar29 + sVar15) - 1 << (ulong)(uVar17 & 0x1f);
    }
    if (uVar24 == 0) {
      uVar17 = 0;
    }
    else {
      uVar17 = 4;
      if (uVar24 < 4) {
        uVar17 = uVar24;
      }
      if ((int)uVar17 < 3) {
        if (uVar17 == 1) {
          uVar17 = (uint)(byte)*puVar29;
        }
        else {
          uVar17 = (uint)(ushort)*puVar29;
        }
      }
      else if (uVar17 == 3) {
        uVar17 = (uint)(uint3)*puVar29;
      }
      else {
        uVar17 = *puVar29;
      }
    }
    if ((uVar17 | uVar3) != 0xffffffff) goto LAB_1001ff854;
  }
LAB_1001ff8b8:
  pcVar30 = *(code **)(lVar37 + 0x30);
  puVar12 = puVar27;
  (*pcVar30)(puVar27,1,lVar36);
  puVar13 = puVar29;
  (*pcVar30)(puVar29,1,lVar36);
  if ((int)puVar12 == 0) {
    if ((int)puVar13 != 0) {
      (**(code **)(lVar37 + 8))(puVar27,lVar36);
      goto LAB_1001ff930;
    }
    (**(code **)(lVar37 + 0x18))(puVar27,puVar29,lVar36);
  }
  else if ((int)puVar13 == 0) {
    (**(code **)(lVar37 + 0x10))(puVar27,puVar29,lVar36);
    (**(code **)(lVar37 + 0x38))(puVar27,0,1,lVar36);
  }
  else {
LAB_1001ff930:
    _memcpy(puVar27,puVar29,sVar20);
  }
  pbVar1 = (byte *)(uVar14 + (long)puVar27);
  pbVar2 = (byte *)(uVar14 + (long)puVar29);
  pcVar30 = *(code **)(lVar28 + 0x30);
  uVar14 = (ulong)pbVar1 & uVar32;
  (*pcVar30)(uVar14,1,lVar11);
  uVar18 = (ulong)pbVar2 & uVar32;
  (*pcVar30)(uVar18,1,lVar11);
  sVar15 = sVar22;
  if ((int)uVar14 == 0) {
    if ((int)uVar18 == 0) {
      (**(code **)(lVar28 + 0x18))((ulong)pbVar1 & uVar32,(ulong)pbVar2 & uVar32,lVar11);
      return param_1;
    }
    (**(code **)(lVar28 + 8))((ulong)pbVar1 & uVar32,lVar11);
    puVar27 = (uint *)((ulong)pbVar1 & uVar32);
    puVar29 = (uint *)((ulong)pbVar2 & uVar32);
  }
  else {
    if ((int)uVar18 == 0) {
      (**(code **)(lVar28 + 0x10))((ulong)pbVar1 & uVar32,(ulong)pbVar2 & uVar32,lVar11);
      (**(code **)(lVar28 + 0x38))((ulong)pbVar1 & uVar32,0,1,lVar11);
      return param_1;
    }
    puVar27 = (uint *)((ulong)pbVar1 & uVar32);
    puVar29 = (uint *)((ulong)pbVar2 & uVar32);
  }
LAB_1001ffa5c:
  _memcpy(puVar27,puVar29,sVar15);
  return param_1;
}


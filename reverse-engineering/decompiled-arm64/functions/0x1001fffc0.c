// rea decompile_all
// name: FUN_1001fffc0
// address: 0x1001fffc0
// body: available
// range: 0x1001fffc0-0x10020086b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1001fffc0(long param_1,long param_2,long param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  undefined8 uVar10;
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
  undefined8 *puVar31;
  ulong uVar32;
  undefined8 *puVar33;
  uint uVar34;
  long lVar35;
  long lVar36;
  undefined8 uVar37;
  
  puVar7 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  uVar25 = *(undefined8 *)(param_3 + 0x20);
  uVar26 = *(undefined8 *)(param_3 + 0x10);
  lVar9 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar25,uVar26,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar23 = *(long *)(lVar9 + -8);
  (**(code **)(lVar23 + 0x28))(param_1,param_2,lVar9);
  uVar14 = *(long *)(lVar23 + 0x40) + 7;
  puVar31 = (undefined8 *)(uVar14 + param_1 & 0xfffffffffffffff8);
  puVar33 = (undefined8 *)(uVar14 + param_2 & 0xfffffffffffffff8);
  uVar10 = puVar31[1];
  uVar37 = *puVar33;
  puVar31[1] = puVar33[1];
  *puVar31 = uVar37;
  _swift_release(uVar10);
  uVar10 = puVar31[3];
  uVar37 = puVar33[2];
  puVar31[3] = puVar33[3];
  puVar31[2] = uVar37;
  _swift_release(uVar10);
  lVar9 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar25,uVar26,puVar7,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar35 = *(long *)(lVar9 + -8);
  uVar32 = (ulong)*(byte *)(lVar35 + 0x50);
  puVar27 = (uint *)(uVar32 + 0x10 + (long)(puVar31 + 2) & (uVar32 ^ 0xffffffffffffffff));
  puVar29 = (uint *)(uVar32 + 0x10 + (long)(puVar33 + 2) & (uVar32 ^ 0xffffffffffffffff));
  lVar23 = *(long *)(lVar35 + 0x40);
  if (puVar27 != puVar29) {
    bVar6 = *(byte *)((long)puVar27 + lVar23);
    uVar16 = (uint)bVar6;
    uVar34 = (uint)lVar23;
    if (1 < bVar6) {
      uVar17 = 4;
      if (uVar34 < 4) {
        uVar17 = uVar34;
      }
      if ((int)uVar17 < 2) {
        if (uVar17 == 0) goto LAB_10020013c;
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
      uVar16 = uVar17 | bVar6 - 2 << (ulong)((uVar34 & 3) << 3);
      if (3 < uVar34) {
        uVar16 = uVar17;
      }
      uVar16 = uVar16 + 2;
    }
LAB_10020013c:
    if (uVar16 < 2) {
      (**(code **)(lVar35 + 8))(puVar27,lVar9);
    }
    bVar6 = *(byte *)((long)puVar29 + lVar23);
    uVar16 = (uint)bVar6;
    if (1 < bVar6) {
      uVar17 = 4;
      if (uVar34 < 4) {
        uVar17 = uVar34;
      }
      if ((int)uVar17 < 2) {
        if (uVar17 == 0) goto LAB_1002001c8;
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
      uVar16 = uVar17 | bVar6 - 2 << (ulong)((uVar34 & 3) << 3);
      if (3 < uVar34) {
        uVar16 = uVar17;
      }
      uVar16 = uVar16 + 2;
    }
LAB_1002001c8:
    if (uVar16 == 1) {
      (**(code **)(lVar35 + 0x20))(puVar27,puVar29,lVar9);
      *(byte *)((long)puVar27 + lVar23) = 1;
    }
    else if (uVar16 == 0) {
      (**(code **)(lVar35 + 0x20))(puVar27,puVar29,lVar9);
      *(byte *)((long)puVar27 + lVar23) = 0;
    }
    else {
      _memcpy(puVar27,puVar29,lVar23 + 1);
    }
  }
  puVar8 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  puVar7 = PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030;
  lVar35 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x30),lVar9,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar36 = *(long *)(lVar35 + -8);
  bVar6 = *(byte *)(lVar36 + 0x50);
  lVar11 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x28),*(undefined8 *)(param_3 + 0x18),puVar8,puVar7);
  lVar28 = *(long *)(lVar11 + -8);
  iVar4 = *(int *)(lVar28 + 0x54);
  uVar18 = (ulong)(*(uint *)(lVar28 + 0x50) & 0xff | (uint)bVar6);
  uVar21 = (ulong)*(uint *)(lVar28 + 0x50) & 0xff;
  lVar9 = ((uVar14 & 0xfffffffffffffff8) + uVar32 + 0x20 & ~uVar32) + lVar23 + uVar18 + 1;
  puVar27 = (uint *)(lVar9 + param_1 & (uVar18 ^ 0xffffffffffffffff));
  puVar29 = (uint *)(lVar9 + param_2 & (uVar18 ^ 0xffffffffffffffff));
  iVar5 = *(int *)(lVar36 + 0x54);
  uVar16 = 0;
  if (iVar5 != 0) {
    uVar16 = iVar5 - 1;
  }
  uVar34 = 0;
  if (iVar4 != 0) {
    uVar34 = iVar4 - 1;
  }
  sVar20 = *(size_t *)(lVar36 + 0x40);
  if (iVar5 == 0) {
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
        if (1 < uVar17) goto LAB_100200550;
        goto LAB_1002005b4;
      }
joined_r0x000100200418:
      if (uVar17 < 2) {
LAB_100200780:
        puVar12 = puVar29;
        (**(code **)(lVar36 + 0x30))(puVar29,1,lVar35);
        if ((int)puVar12 == 0) {
          (**(code **)(lVar36 + 0x20))(puVar27,puVar29,lVar35);
          (**(code **)(lVar36 + 0x38))(puVar27,0,1,lVar35);
        }
        else {
          _memcpy(puVar27,puVar29,sVar20);
        }
        pbVar1 = (byte *)(uVar14 + (long)puVar27);
        pbVar2 = (byte *)(uVar14 + (long)puVar29);
        uVar14 = (ulong)pbVar2 & uVar32;
        (**(code **)(lVar28 + 0x30))(uVar14,1,lVar11);
        if ((int)uVar14 == 0) {
          (**(code **)(lVar28 + 0x20))((ulong)pbVar1 & uVar32,(ulong)pbVar2 & uVar32,lVar11);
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
      pcVar30 = *(code **)(lVar36 + 0x30);
      puVar12 = puVar27;
      (*pcVar30)(puVar27,iVar5,lVar35);
      puVar13 = puVar29;
      (*pcVar30)(puVar29,iVar5,lVar35);
      uVar17 = (uint)puVar13;
      if (1 < (uint)puVar12) goto joined_r0x000100200418;
      if (uVar17 < 2) goto LAB_1002005b4;
LAB_100200550:
      puVar12 = puVar27;
      (**(code **)(lVar36 + 0x30))(puVar27,1,lVar35);
      if ((int)puVar12 == 0) {
        (**(code **)(lVar36 + 8))(puVar27,lVar35);
      }
      uVar18 = uVar14 + (long)puVar27 & uVar32;
      (**(code **)(lVar28 + 0x30))(uVar18,1,lVar11);
      if ((int)uVar18 == 0) {
        (**(code **)(lVar28 + 8))((ulong)(uVar14 + (long)puVar27) & uVar32,lVar11);
      }
    }
LAB_100200744:
    if (uVar34 == 0 && uVar16 == 0) {
      sVar15 = sVar15 + 1;
    }
    goto LAB_100200758;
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
      if (*(byte *)((long)puVar29 + sVar15) == 0) goto LAB_100200780;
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
      if ((uVar17 | uVar3) == 0xffffffff) goto LAB_100200780;
      goto LAB_100200744;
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
    if ((uVar17 | uVar3) != 0xffffffff) goto LAB_100200550;
  }
LAB_1002005b4:
  pcVar30 = *(code **)(lVar36 + 0x30);
  puVar12 = puVar27;
  (*pcVar30)(puVar27,1,lVar35);
  puVar13 = puVar29;
  (*pcVar30)(puVar29,1,lVar35);
  if ((int)puVar12 == 0) {
    if ((int)puVar13 != 0) {
      (**(code **)(lVar36 + 8))(puVar27,lVar35);
      goto LAB_10020062c;
    }
    (**(code **)(lVar36 + 0x28))(puVar27,puVar29,lVar35);
  }
  else if ((int)puVar13 == 0) {
    (**(code **)(lVar36 + 0x20))(puVar27,puVar29,lVar35);
    (**(code **)(lVar36 + 0x38))(puVar27,0,1,lVar35);
  }
  else {
LAB_10020062c:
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
      (**(code **)(lVar28 + 0x28))((ulong)pbVar1 & uVar32,(ulong)pbVar2 & uVar32,lVar11);
      return param_1;
    }
    (**(code **)(lVar28 + 8))((ulong)pbVar1 & uVar32,lVar11);
    puVar27 = (uint *)((ulong)pbVar1 & uVar32);
    puVar29 = (uint *)((ulong)pbVar2 & uVar32);
  }
  else {
    if ((int)uVar18 == 0) {
      (**(code **)(lVar28 + 0x20))((ulong)pbVar1 & uVar32,(ulong)pbVar2 & uVar32,lVar11);
      (**(code **)(lVar28 + 0x38))((ulong)pbVar1 & uVar32,0,1,lVar11);
      return param_1;
    }
    puVar27 = (uint *)((ulong)pbVar1 & uVar32);
    puVar29 = (uint *)((ulong)pbVar2 & uVar32);
  }
LAB_100200758:
  _memcpy(puVar27,puVar29,sVar15);
  return param_1;
}


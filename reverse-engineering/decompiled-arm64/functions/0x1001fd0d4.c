// rea decompile_all
// name: FUN_1001fd0d4
// address: 0x1001fd0d4
// body: available
// range: 0x1001fd0d4-0x1001fda9b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1001fd0d4(long param_1,long param_2,long param_3)

{
  size_t sVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  byte bVar8;
  long lVar9;
  undefined *puVar10;
  undefined *puVar11;
  long lVar12;
  undefined8 uVar13;
  uint *puVar14;
  uint *puVar15;
  ulong uVar16;
  undefined8 *puVar17;
  ulong uVar18;
  uint uVar19;
  uint uVar20;
  undefined8 *puVar21;
  uint uVar22;
  long lVar23;
  ulong uVar24;
  size_t sVar25;
  size_t sVar26;
  long lVar27;
  ulong uVar28;
  undefined8 uVar29;
  uint uVar30;
  undefined8 uVar31;
  ulong uVar32;
  uint uVar33;
  uint *puVar34;
  code *pcVar35;
  uint *puVar36;
  long lVar37;
  long lVar38;
  undefined8 uVar39;
  
  puVar10 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  uVar29 = *(undefined8 *)(param_3 + 0x20);
  uVar31 = *(undefined8 *)(param_3 + 0x10);
  lVar12 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar29,uVar31,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar27 = *(long *)(lVar12 + -8);
  (**(code **)(lVar27 + 0x28))(param_1,param_2,lVar12);
  uVar16 = *(long *)(lVar27 + 0x40) + 7;
  puVar17 = (undefined8 *)(uVar16 + param_1 & 0xfffffffffffffff8);
  puVar21 = (undefined8 *)(uVar16 + param_2 & 0xfffffffffffffff8);
  uVar13 = puVar17[1];
  uVar39 = *puVar21;
  puVar17[1] = puVar21[1];
  *puVar17 = uVar39;
  _swift_release(uVar13);
  lVar27 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar29,uVar31,puVar10,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar37 = *(long *)(lVar27 + -8);
  lVar23 = *(long *)(param_3 + 0x18);
  lVar12 = *(long *)(lVar23 + -8);
  uVar28 = (ulong)(*(byte *)(lVar12 + 0x50) | *(byte *)(lVar37 + 0x50));
  uVar16 = (uVar16 & 0xfffffffffffffff8) + uVar28 + 0x10;
  uVar32 = ~uVar28;
  puVar36 = (uint *)(uVar16 + param_1 & (uVar28 ^ 0xffffffffffffffff));
  puVar34 = (uint *)(uVar16 + param_2 & (uVar28 ^ 0xffffffffffffffff));
  uVar18 = *(ulong *)(lVar12 + 0x40);
  if (*(ulong *)(lVar12 + 0x40) <= *(ulong *)(lVar37 + 0x40)) {
    uVar18 = *(ulong *)(lVar37 + 0x40);
  }
  uVar30 = (uint)uVar18;
  if (puVar36 != puVar34) {
    bVar7 = *(byte *)((long)puVar36 + uVar18);
    uVar19 = (uint)bVar7;
    if (1 < bVar7) {
      uVar20 = 4;
      if (uVar30 < 4) {
        uVar20 = uVar30;
      }
      if ((int)uVar20 < 2) {
        if (uVar20 == 0) goto LAB_1001fd260;
        uVar20 = (uint)(byte)*puVar36;
      }
      else if (uVar20 == 2) {
        uVar20 = (uint)(ushort)*puVar36;
      }
      else if (uVar20 == 3) {
        uVar20 = (uint)(uint3)*puVar36;
      }
      else {
        uVar20 = *puVar36;
      }
      uVar19 = uVar20 | bVar7 - 2 << (ulong)((uVar30 & 3) << 3);
      if (3 < uVar30) {
        uVar19 = uVar20;
      }
      uVar19 = uVar19 + 2;
    }
LAB_1001fd260:
    lVar38 = lVar23;
    lVar9 = lVar12;
    if (uVar19 != 1) {
      lVar38 = lVar27;
      lVar9 = lVar37;
    }
    (**(code **)(lVar9 + 8))(puVar36,lVar38);
    bVar7 = *(byte *)((long)puVar34 + uVar18);
    uVar19 = (uint)bVar7;
    if (1 < bVar7) {
      uVar20 = 4;
      if (uVar30 < 4) {
        uVar20 = uVar30;
      }
      if ((int)uVar20 < 2) {
        if (uVar20 == 0) goto LAB_1001fd2ec;
        uVar20 = (uint)(byte)*puVar34;
      }
      else if (uVar20 == 2) {
        uVar20 = (uint)(ushort)*puVar34;
      }
      else if (uVar20 == 3) {
        uVar20 = (uint)(uint3)*puVar34;
      }
      else {
        uVar20 = *puVar34;
      }
      uVar19 = uVar20 | bVar7 - 2 << (ulong)((uVar30 & 3) << 3);
      if (3 < uVar30) {
        uVar19 = uVar20;
      }
      uVar19 = uVar19 + 2;
    }
LAB_1001fd2ec:
    lVar38 = lVar23;
    lVar9 = lVar12;
    if (uVar19 != 1) {
      lVar38 = lVar27;
      lVar9 = lVar37;
    }
    (**(code **)(lVar9 + 0x20))(puVar36,puVar34,lVar38);
    *(bool *)((long)puVar36 + uVar18) = uVar19 == 1;
  }
  sVar25 = uVar18 + 1;
  puVar36 = (uint *)((ulong)((long)puVar36 + sVar25 + uVar28) & uVar32);
  puVar34 = (uint *)((ulong)((long)puVar34 + sVar25 + uVar28) & uVar32);
  bVar7 = *(byte *)((long)puVar36 + uVar18);
  bVar8 = *(byte *)((long)puVar34 + uVar18);
  if (bVar7 < 2) {
    if (bVar8 < 2) {
      if (puVar36 != puVar34) {
        lVar38 = lVar23;
        lVar9 = lVar12;
        if (bVar7 != 1) {
          lVar38 = lVar27;
          lVar9 = lVar37;
        }
        (**(code **)(lVar9 + 8))(puVar36,lVar38);
        bVar7 = *(byte *)((long)puVar34 + uVar18);
        uVar19 = (uint)bVar7;
        if (1 < bVar7) {
          uVar20 = 4;
          if (uVar30 < 4) {
            uVar20 = uVar30;
          }
          if ((int)uVar20 < 2) {
            if (uVar20 == 0) goto LAB_1001fd440;
            uVar20 = (uint)(byte)*puVar34;
          }
          else if (uVar20 == 2) {
            uVar20 = (uint)(ushort)*puVar34;
          }
          else if (uVar20 == 3) {
            uVar20 = (uint)(uint3)*puVar34;
          }
          else {
            uVar20 = *puVar34;
          }
          uVar19 = uVar20 | bVar7 - 2 << (ulong)((uVar30 & 3) << 3);
          if (3 < uVar30) {
            uVar19 = uVar20;
          }
          uVar19 = uVar19 + 2;
        }
LAB_1001fd440:
        if (uVar19 == 1) goto LAB_1001fd3b8;
LAB_1001fd448:
        (**(code **)(lVar37 + 0x20))(puVar36,puVar34,lVar27);
        *(byte *)((long)puVar36 + uVar18) = 0;
      }
    }
    else {
      lVar38 = lVar23;
      if (bVar7 != 1) {
        lVar38 = lVar27;
        lVar12 = lVar37;
      }
      (**(code **)(lVar12 + 8))(puVar36,lVar38);
LAB_1001fd3f4:
      _memcpy(puVar36,puVar34,sVar25);
    }
  }
  else {
    if (1 < bVar8) goto LAB_1001fd3f4;
    if (bVar8 != 1) goto LAB_1001fd448;
LAB_1001fd3b8:
    (**(code **)(lVar12 + 0x20))(puVar36,puVar34,lVar23);
    *(byte *)((long)puVar36 + uVar18) = 1;
  }
  puVar11 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  puVar10 = PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030;
  lVar37 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x30),lVar27,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar38 = *(long *)(lVar37 + -8);
  bVar7 = *(byte *)(lVar38 + 0x50);
  lVar27 = 0;
  _swift_getAssociatedTypeWitness(0,*(undefined8 *)(param_3 + 0x28),lVar23,puVar11,puVar10);
  lVar23 = *(long *)(lVar27 + -8);
  iVar5 = *(int *)(lVar23 + 0x54);
  uVar24 = (ulong)*(uint *)(lVar23 + 0x50) & 0xff;
  uVar18 = (ulong)(*(uint *)(lVar23 + 0x50) & 0xff | (uint)bVar7);
  lVar12 = ((uVar16 & uVar32) + uVar28 + sVar25 & uVar32) + sVar25 + uVar18;
  puVar34 = (uint *)(lVar12 + param_1 & (uVar18 ^ 0xffffffffffffffff));
  puVar36 = (uint *)(lVar12 + param_2 & (uVar18 ^ 0xffffffffffffffff));
  iVar6 = *(int *)(lVar38 + 0x54);
  uVar30 = 0;
  if (iVar6 != 0) {
    uVar30 = iVar6 - 1;
  }
  uVar19 = 0;
  if (iVar5 != 0) {
    uVar19 = iVar5 - 1;
  }
  sVar25 = *(size_t *)(lVar38 + 0x40);
  if (iVar6 == 0) {
    sVar25 = sVar25 + 1;
  }
  uVar18 = ~uVar24;
  uVar16 = sVar25 + uVar24;
  sVar26 = *(size_t *)(lVar23 + 0x40);
  if (iVar5 == 0) {
    sVar26 = sVar26 + 1;
  }
  sVar1 = (uVar16 & (uVar24 ^ 0xffffffffffffffff)) + sVar26;
  if (uVar19 == 0 && uVar30 == 0) {
    uVar33 = (uint)sVar1;
    uVar20 = uVar33 << 3;
    if (*(byte *)((long)puVar34 + sVar1) != 0) {
      uVar4 = 0;
      if (uVar33 < 4) {
        uVar4 = *(byte *)((long)puVar34 + sVar1) - 1 << (ulong)(uVar20 & 0x1f);
      }
      if (uVar33 == 0) {
        uVar22 = 0;
      }
      else {
        uVar22 = 4;
        if (uVar33 < 4) {
          uVar22 = uVar33;
        }
        if ((int)uVar22 < 3) {
          if (uVar22 == 1) {
            uVar22 = (uint)(byte)*puVar34;
          }
          else {
            uVar22 = (uint)(ushort)*puVar34;
          }
        }
        else if (uVar22 == 3) {
          uVar22 = (uint)(uint3)*puVar34;
        }
        else {
          uVar22 = *puVar34;
        }
      }
      if ((uVar22 | uVar4) != 0xffffffff) {
        if (*(byte *)((long)puVar36 + sVar1) != 0) {
          uVar4 = 0;
          if (uVar33 < 4) {
            uVar4 = *(byte *)((long)puVar36 + sVar1) - 1 << (ulong)(uVar20 & 0x1f);
          }
          if (uVar33 == 0) {
            uVar20 = 0;
          }
          else {
            uVar20 = 4;
            if (uVar33 < 4) {
              uVar20 = uVar33;
            }
            if ((int)uVar20 < 3) {
              if (uVar20 == 1) {
                uVar20 = (uint)(byte)*puVar36;
              }
              else {
                uVar20 = (uint)(ushort)*puVar36;
              }
            }
            else if (uVar20 == 3) {
              uVar20 = (uint)(uint3)*puVar36;
            }
            else {
              uVar20 = *puVar36;
            }
          }
          if ((uVar20 | uVar4) != 0xffffffff) goto LAB_1001fd980;
        }
LAB_1001fd99c:
        puVar14 = puVar36;
        (**(code **)(lVar38 + 0x30))(puVar36,1,lVar37);
        if ((int)puVar14 == 0) {
          (**(code **)(lVar38 + 0x20))(puVar34,puVar36,lVar37);
          (**(code **)(lVar38 + 0x38))(puVar34,0,1,lVar37);
        }
        else {
          _memcpy(puVar34,puVar36,sVar25);
        }
        pbVar2 = (byte *)(uVar16 + (long)puVar34);
        pbVar3 = (byte *)(uVar16 + (long)puVar36);
        uVar16 = (ulong)pbVar3 & uVar18;
        (**(code **)(lVar23 + 0x30))(uVar16,1,lVar27);
        if ((int)uVar16 == 0) {
          (**(code **)(lVar23 + 0x20))((ulong)pbVar2 & uVar18,(ulong)pbVar3 & uVar18,lVar27);
          (**(code **)(lVar23 + 0x38))((ulong)pbVar2 & uVar18,0,1,lVar27);
          if (uVar19 != 0 || uVar30 != 0) {
            return param_1;
          }
        }
        else {
          _memcpy((void *)((ulong)pbVar2 & uVar18),(void *)((ulong)pbVar3 & uVar18),sVar26);
          if (uVar19 != 0 || uVar30 != 0) {
            return param_1;
          }
        }
        *(byte *)((long)puVar34 + sVar1) = 0;
        return param_1;
      }
    }
    if (*(byte *)((long)puVar36 + sVar1) != 0) {
      uVar4 = 0;
      if (uVar33 < 4) {
        uVar4 = *(byte *)((long)puVar36 + sVar1) - 1 << (ulong)(uVar20 & 0x1f);
      }
      if (uVar33 == 0) {
        uVar20 = 0;
      }
      else {
        uVar20 = 4;
        if (uVar33 < 4) {
          uVar20 = uVar33;
        }
        if ((int)uVar20 < 3) {
          if (uVar20 == 1) {
            uVar20 = (uint)(byte)*puVar36;
          }
          else {
            uVar20 = (uint)(ushort)*puVar36;
          }
        }
        else if (uVar20 == 3) {
          uVar20 = (uint)(uint3)*puVar36;
        }
        else {
          uVar20 = *puVar36;
        }
      }
      if ((uVar20 | uVar4) != 0xffffffff) {
LAB_1001fd7a8:
        puVar14 = puVar34;
        (**(code **)(lVar38 + 0x30))(puVar34,1,lVar37);
        if ((int)puVar14 == 0) {
          (**(code **)(lVar38 + 8))(puVar34,lVar37);
        }
        uVar28 = uVar16 + (long)puVar34 & uVar18;
        (**(code **)(lVar23 + 0x30))(uVar28,1,lVar27);
        if ((int)uVar28 == 0) {
          (**(code **)(lVar23 + 8))((ulong)(uVar16 + (long)puVar34) & uVar18,lVar27);
        }
LAB_1001fd980:
        if (uVar19 == 0 && uVar30 == 0) {
          sVar1 = sVar1 + 1;
        }
        _memcpy(puVar34,puVar36,sVar1);
        return param_1;
      }
    }
  }
  else {
    if (uVar30 < uVar19) {
      pcVar35 = *(code **)(lVar23 + 0x30);
      uVar28 = (ulong)(uVar16 + (long)puVar34) & uVar18;
      (*pcVar35)(uVar28,iVar5,lVar27);
      uVar32 = (ulong)(uVar16 + (long)puVar36) & uVar18;
      (*pcVar35)(uVar32,iVar5,lVar27);
      uVar33 = (uint)uVar28;
      uVar20 = (uint)uVar32;
    }
    else {
      pcVar35 = *(code **)(lVar38 + 0x30);
      puVar14 = puVar34;
      (*pcVar35)(puVar34,iVar6,lVar37);
      puVar15 = puVar36;
      (*pcVar35)(puVar36,iVar6,lVar37);
      uVar33 = (uint)puVar14;
      uVar20 = (uint)puVar15;
    }
    if (1 < uVar33) {
      if (uVar20 < 2) goto LAB_1001fd99c;
      goto LAB_1001fd980;
    }
    if (1 < uVar20) goto LAB_1001fd7a8;
  }
  pcVar35 = *(code **)(lVar38 + 0x30);
  puVar14 = puVar34;
  (*pcVar35)(puVar34,1,lVar37);
  puVar15 = puVar36;
  (*pcVar35)(puVar36,1,lVar37);
  if ((int)puVar14 == 0) {
    if ((int)puVar15 == 0) {
      (**(code **)(lVar38 + 0x28))(puVar34,puVar36,lVar37);
      goto LAB_1001fd894;
    }
    (**(code **)(lVar38 + 8))(puVar34,lVar37);
  }
  else if ((int)puVar15 == 0) {
    (**(code **)(lVar38 + 0x20))(puVar34,puVar36,lVar37);
    (**(code **)(lVar38 + 0x38))(puVar34,0,1,lVar37);
    goto LAB_1001fd894;
  }
  _memcpy(puVar34,puVar36,sVar25);
LAB_1001fd894:
  pbVar2 = (byte *)(uVar16 + (long)puVar34);
  pbVar3 = (byte *)(uVar16 + (long)puVar36);
  pcVar35 = *(code **)(lVar23 + 0x30);
  uVar16 = (ulong)pbVar2 & uVar18;
  (*pcVar35)(uVar16,1,lVar27);
  uVar28 = (ulong)pbVar3 & uVar18;
  (*pcVar35)(uVar28,1,lVar27);
  if ((int)uVar16 == 0) {
    if ((int)uVar28 == 0) {
      (**(code **)(lVar23 + 0x28))((ulong)pbVar2 & uVar18,(ulong)pbVar3 & uVar18,lVar27);
      return param_1;
    }
    (**(code **)(lVar23 + 8))((ulong)pbVar2 & uVar18,lVar27);
  }
  else if ((int)uVar28 == 0) {
    (**(code **)(lVar23 + 0x20))((ulong)pbVar2 & uVar18,(ulong)pbVar3 & uVar18,lVar27);
    (**(code **)(lVar23 + 0x38))((ulong)pbVar2 & uVar18,0,1,lVar27);
    return param_1;
  }
  _memcpy((void *)((ulong)pbVar2 & uVar18),(void *)((ulong)pbVar3 & uVar18),sVar26);
  return param_1;
}


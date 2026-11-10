// rea decompile_all
// name: FUN_1001fc278
// address: 0x1001fc278
// body: available
// range: 0x1001fc278-0x1001fcc37 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1001fc278(long param_1,long param_2,long param_3)

{
  size_t sVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  int iVar7;
  byte bVar8;
  byte bVar9;
  long lVar10;
  undefined *puVar11;
  undefined *puVar12;
  long lVar13;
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
  uint uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  uint uVar32;
  uint *puVar33;
  undefined8 uVar34;
  code *pcVar35;
  uint *puVar36;
  ulong uVar37;
  long lVar38;
  long lVar39;
  
  puVar11 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  uVar30 = *(undefined8 *)(param_3 + 0x20);
  uVar31 = *(undefined8 *)(param_3 + 0x10);
  lVar13 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar30,uVar31,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar27 = *(long *)(lVar13 + -8);
  (**(code **)(lVar27 + 0x18))(param_1,param_2,lVar13);
  uVar16 = *(long *)(lVar27 + 0x40) + 7;
  puVar17 = (undefined8 *)(uVar16 + param_1 & 0xfffffffffffffff8);
  puVar21 = (undefined8 *)(uVar16 + param_2 & 0xfffffffffffffff8);
  uVar6 = puVar21[1];
  uVar34 = puVar17[1];
  *puVar17 = *puVar21;
  puVar17[1] = uVar6;
  _swift_retain();
  _swift_release(uVar34);
  lVar27 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar30,uVar31,puVar11,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar38 = *(long *)(lVar27 + -8);
  lVar23 = *(long *)(param_3 + 0x18);
  lVar13 = *(long *)(lVar23 + -8);
  uVar28 = (ulong)(*(byte *)(lVar13 + 0x50) | *(byte *)(lVar38 + 0x50));
  uVar16 = (uVar16 & 0xfffffffffffffff8) + uVar28 + 0x10;
  uVar37 = ~uVar28;
  puVar36 = (uint *)(uVar16 + param_1 & (uVar28 ^ 0xffffffffffffffff));
  puVar33 = (uint *)(uVar16 + param_2 & (uVar28 ^ 0xffffffffffffffff));
  uVar18 = *(ulong *)(lVar13 + 0x40);
  if (*(ulong *)(lVar13 + 0x40) <= *(ulong *)(lVar38 + 0x40)) {
    uVar18 = *(ulong *)(lVar38 + 0x40);
  }
  uVar29 = (uint)uVar18;
  if (puVar36 != puVar33) {
    bVar8 = *(byte *)((long)puVar36 + uVar18);
    uVar19 = (uint)bVar8;
    if (1 < bVar8) {
      uVar20 = 4;
      if (uVar29 < 4) {
        uVar20 = uVar29;
      }
      if ((int)uVar20 < 2) {
        if (uVar20 == 0) goto LAB_1001fc40c;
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
      uVar19 = uVar20 | bVar8 - 2 << (ulong)((uVar29 & 3) << 3);
      if (3 < uVar29) {
        uVar19 = uVar20;
      }
      uVar19 = uVar19 + 2;
    }
LAB_1001fc40c:
    lVar39 = lVar23;
    lVar10 = lVar13;
    if (uVar19 != 1) {
      lVar39 = lVar27;
      lVar10 = lVar38;
    }
    (**(code **)(lVar10 + 8))(puVar36,lVar39);
    bVar8 = *(byte *)((long)puVar33 + uVar18);
    uVar19 = (uint)bVar8;
    if (1 < bVar8) {
      uVar20 = 4;
      if (uVar29 < 4) {
        uVar20 = uVar29;
      }
      if ((int)uVar20 < 2) {
        if (uVar20 == 0) goto LAB_1001fc498;
        uVar20 = (uint)(byte)*puVar33;
      }
      else if (uVar20 == 2) {
        uVar20 = (uint)(ushort)*puVar33;
      }
      else if (uVar20 == 3) {
        uVar20 = (uint)(uint3)*puVar33;
      }
      else {
        uVar20 = *puVar33;
      }
      uVar19 = uVar20 | bVar8 - 2 << (ulong)((uVar29 & 3) << 3);
      if (3 < uVar29) {
        uVar19 = uVar20;
      }
      uVar19 = uVar19 + 2;
    }
LAB_1001fc498:
    lVar39 = lVar23;
    lVar10 = lVar13;
    if (uVar19 != 1) {
      lVar39 = lVar27;
      lVar10 = lVar38;
    }
    (**(code **)(lVar10 + 0x10))(puVar36,puVar33,lVar39);
    *(bool *)((long)puVar36 + uVar18) = uVar19 == 1;
  }
  sVar25 = uVar18 + 1;
  puVar36 = (uint *)((ulong)((long)puVar36 + sVar25 + uVar28) & uVar37);
  puVar33 = (uint *)((ulong)((long)puVar33 + sVar25 + uVar28) & uVar37);
  bVar8 = *(byte *)((long)puVar36 + uVar18);
  bVar9 = *(byte *)((long)puVar33 + uVar18);
  if (bVar8 < 2) {
    if (bVar9 < 2) {
      if (puVar36 != puVar33) {
        lVar39 = lVar23;
        lVar10 = lVar13;
        if (bVar8 != 1) {
          lVar39 = lVar27;
          lVar10 = lVar38;
        }
        (**(code **)(lVar10 + 8))(puVar36,lVar39);
        bVar8 = *(byte *)((long)puVar33 + uVar18);
        uVar19 = (uint)bVar8;
        if (1 < bVar8) {
          uVar20 = 4;
          if (uVar29 < 4) {
            uVar20 = uVar29;
          }
          if ((int)uVar20 < 2) {
            if (uVar20 == 0) goto LAB_1001fc5dc;
            uVar20 = (uint)(byte)*puVar33;
          }
          else if (uVar20 == 2) {
            uVar20 = (uint)(ushort)*puVar33;
          }
          else if (uVar20 == 3) {
            uVar20 = (uint)(uint3)*puVar33;
          }
          else {
            uVar20 = *puVar33;
          }
          uVar19 = uVar20 | bVar8 - 2 << (ulong)((uVar29 & 3) << 3);
          if (3 < uVar29) {
            uVar19 = uVar20;
          }
          uVar19 = uVar19 + 2;
        }
LAB_1001fc5dc:
        if (uVar19 == 1) goto LAB_1001fc55c;
LAB_1001fc5e4:
        (**(code **)(lVar38 + 0x10))(puVar36,puVar33,lVar27);
        *(byte *)((long)puVar36 + uVar18) = 0;
      }
    }
    else {
      lVar39 = lVar23;
      if (bVar8 != 1) {
        lVar39 = lVar27;
        lVar13 = lVar38;
      }
      (**(code **)(lVar13 + 8))(puVar36,lVar39);
LAB_1001fc594:
      _memcpy(puVar36,puVar33,sVar25);
    }
  }
  else {
    if (1 < bVar9) goto LAB_1001fc594;
    if (bVar9 != 1) goto LAB_1001fc5e4;
LAB_1001fc55c:
    (**(code **)(lVar13 + 0x10))(puVar36,puVar33,lVar23);
    *(byte *)((long)puVar36 + uVar18) = 1;
  }
  puVar12 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  puVar11 = PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030;
  lVar38 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x30),lVar27,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar39 = *(long *)(lVar38 + -8);
  bVar8 = *(byte *)(lVar39 + 0x50);
  lVar27 = 0;
  _swift_getAssociatedTypeWitness(0,*(undefined8 *)(param_3 + 0x28),lVar23,puVar12,puVar11);
  lVar23 = *(long *)(lVar27 + -8);
  iVar5 = *(int *)(lVar23 + 0x54);
  uVar24 = (ulong)*(uint *)(lVar23 + 0x50) & 0xff;
  uVar18 = (ulong)(*(uint *)(lVar23 + 0x50) & 0xff | (uint)bVar8);
  lVar13 = ((uVar16 & uVar37) + uVar28 + sVar25 & uVar37) + sVar25 + uVar18;
  puVar36 = (uint *)(lVar13 + param_1 & (uVar18 ^ 0xffffffffffffffff));
  puVar33 = (uint *)(lVar13 + param_2 & (uVar18 ^ 0xffffffffffffffff));
  iVar7 = *(int *)(lVar39 + 0x54);
  uVar29 = 0;
  if (iVar7 != 0) {
    uVar29 = iVar7 - 1;
  }
  uVar19 = 0;
  if (iVar5 != 0) {
    uVar19 = iVar5 - 1;
  }
  sVar25 = *(size_t *)(lVar39 + 0x40);
  if (iVar7 == 0) {
    sVar25 = sVar25 + 1;
  }
  uVar18 = ~uVar24;
  uVar16 = sVar25 + uVar24;
  sVar26 = *(size_t *)(lVar23 + 0x40);
  if (iVar5 == 0) {
    sVar26 = sVar26 + 1;
  }
  sVar1 = (uVar16 & (uVar24 ^ 0xffffffffffffffff)) + sVar26;
  if (uVar19 == 0 && uVar29 == 0) {
    uVar32 = (uint)sVar1;
    uVar20 = uVar32 << 3;
    if (*(byte *)((long)puVar36 + sVar1) != 0) {
      uVar4 = 0;
      if (uVar32 < 4) {
        uVar4 = *(byte *)((long)puVar36 + sVar1) - 1 << (ulong)(uVar20 & 0x1f);
      }
      if (uVar32 == 0) {
        uVar22 = 0;
      }
      else {
        uVar22 = 4;
        if (uVar32 < 4) {
          uVar22 = uVar32;
        }
        if ((int)uVar22 < 3) {
          if (uVar22 == 1) {
            uVar22 = (uint)(byte)*puVar36;
          }
          else {
            uVar22 = (uint)(ushort)*puVar36;
          }
        }
        else if (uVar22 == 3) {
          uVar22 = (uint)(uint3)*puVar36;
        }
        else {
          uVar22 = *puVar36;
        }
      }
      if ((uVar22 | uVar4) != 0xffffffff) {
        if (*(byte *)((long)puVar33 + sVar1) != 0) {
          uVar4 = 0;
          if (uVar32 < 4) {
            uVar4 = *(byte *)((long)puVar33 + sVar1) - 1 << (ulong)(uVar20 & 0x1f);
          }
          if (uVar32 == 0) {
            uVar20 = 0;
          }
          else {
            uVar20 = 4;
            if (uVar32 < 4) {
              uVar20 = uVar32;
            }
            if ((int)uVar20 < 3) {
              if (uVar20 == 1) {
                uVar20 = (uint)(byte)*puVar33;
              }
              else {
                uVar20 = (uint)(ushort)*puVar33;
              }
            }
            else if (uVar20 == 3) {
              uVar20 = (uint)(uint3)*puVar33;
            }
            else {
              uVar20 = *puVar33;
            }
          }
          if ((uVar20 | uVar4) != 0xffffffff) goto LAB_1001fcb20;
        }
LAB_1001fcb3c:
        puVar14 = puVar33;
        (**(code **)(lVar39 + 0x30))(puVar33,1,lVar38);
        if ((int)puVar14 == 0) {
          (**(code **)(lVar39 + 0x10))(puVar36,puVar33,lVar38);
          (**(code **)(lVar39 + 0x38))(puVar36,0,1,lVar38);
        }
        else {
          _memcpy(puVar36,puVar33,sVar25);
        }
        pbVar2 = (byte *)(uVar16 + (long)puVar36);
        pbVar3 = (byte *)(uVar16 + (long)puVar33);
        uVar16 = (ulong)pbVar3 & uVar18;
        (**(code **)(lVar23 + 0x30))(uVar16,1,lVar27);
        if ((int)uVar16 == 0) {
          (**(code **)(lVar23 + 0x10))((ulong)pbVar2 & uVar18,(ulong)pbVar3 & uVar18,lVar27);
          (**(code **)(lVar23 + 0x38))((ulong)pbVar2 & uVar18,0,1,lVar27);
          if (uVar19 != 0 || uVar29 != 0) {
            return param_1;
          }
        }
        else {
          _memcpy((void *)((ulong)pbVar2 & uVar18),(void *)((ulong)pbVar3 & uVar18),sVar26);
          if (uVar19 != 0 || uVar29 != 0) {
            return param_1;
          }
        }
        *(byte *)((long)puVar36 + sVar1) = 0;
        return param_1;
      }
    }
    if (*(byte *)((long)puVar33 + sVar1) != 0) {
      uVar4 = 0;
      if (uVar32 < 4) {
        uVar4 = *(byte *)((long)puVar33 + sVar1) - 1 << (ulong)(uVar20 & 0x1f);
      }
      if (uVar32 == 0) {
        uVar20 = 0;
      }
      else {
        uVar20 = 4;
        if (uVar32 < 4) {
          uVar20 = uVar32;
        }
        if ((int)uVar20 < 3) {
          if (uVar20 == 1) {
            uVar20 = (uint)(byte)*puVar33;
          }
          else {
            uVar20 = (uint)(ushort)*puVar33;
          }
        }
        else if (uVar20 == 3) {
          uVar20 = (uint)(uint3)*puVar33;
        }
        else {
          uVar20 = *puVar33;
        }
      }
      if ((uVar20 | uVar4) != 0xffffffff) {
LAB_1001fc948:
        puVar14 = puVar36;
        (**(code **)(lVar39 + 0x30))(puVar36,1,lVar38);
        if ((int)puVar14 == 0) {
          (**(code **)(lVar39 + 8))(puVar36,lVar38);
        }
        uVar28 = uVar16 + (long)puVar36 & uVar18;
        (**(code **)(lVar23 + 0x30))(uVar28,1,lVar27);
        if ((int)uVar28 == 0) {
          (**(code **)(lVar23 + 8))((ulong)(uVar16 + (long)puVar36) & uVar18,lVar27);
        }
LAB_1001fcb20:
        if (uVar19 == 0 && uVar29 == 0) {
          sVar1 = sVar1 + 1;
        }
        _memcpy(puVar36,puVar33,sVar1);
        return param_1;
      }
    }
  }
  else {
    if (uVar29 < uVar19) {
      pcVar35 = *(code **)(lVar23 + 0x30);
      uVar28 = (ulong)(uVar16 + (long)puVar36) & uVar18;
      (*pcVar35)(uVar28,iVar5,lVar27);
      uVar37 = (ulong)(uVar16 + (long)puVar33) & uVar18;
      (*pcVar35)(uVar37,iVar5,lVar27);
      uVar32 = (uint)uVar28;
      uVar20 = (uint)uVar37;
    }
    else {
      pcVar35 = *(code **)(lVar39 + 0x30);
      puVar14 = puVar36;
      (*pcVar35)(puVar36,iVar7,lVar38);
      puVar15 = puVar33;
      (*pcVar35)(puVar33,iVar7,lVar38);
      uVar32 = (uint)puVar14;
      uVar20 = (uint)puVar15;
    }
    if (1 < uVar32) {
      if (uVar20 < 2) goto LAB_1001fcb3c;
      goto LAB_1001fcb20;
    }
    if (1 < uVar20) goto LAB_1001fc948;
  }
  pcVar35 = *(code **)(lVar39 + 0x30);
  puVar14 = puVar36;
  (*pcVar35)(puVar36,1,lVar38);
  puVar15 = puVar33;
  (*pcVar35)(puVar33,1,lVar38);
  if ((int)puVar14 == 0) {
    if ((int)puVar15 == 0) {
      (**(code **)(lVar39 + 0x18))(puVar36,puVar33,lVar38);
      goto LAB_1001fca34;
    }
    (**(code **)(lVar39 + 8))(puVar36,lVar38);
  }
  else if ((int)puVar15 == 0) {
    (**(code **)(lVar39 + 0x10))(puVar36,puVar33,lVar38);
    (**(code **)(lVar39 + 0x38))(puVar36,0,1,lVar38);
    goto LAB_1001fca34;
  }
  _memcpy(puVar36,puVar33,sVar25);
LAB_1001fca34:
  pbVar2 = (byte *)(uVar16 + (long)puVar36);
  pbVar3 = (byte *)(uVar16 + (long)puVar33);
  pcVar35 = *(code **)(lVar23 + 0x30);
  uVar16 = (ulong)pbVar2 & uVar18;
  (*pcVar35)(uVar16,1,lVar27);
  uVar28 = (ulong)pbVar3 & uVar18;
  (*pcVar35)(uVar28,1,lVar27);
  if ((int)uVar16 == 0) {
    if ((int)uVar28 == 0) {
      (**(code **)(lVar23 + 0x18))((ulong)pbVar2 & uVar18,(ulong)pbVar3 & uVar18,lVar27);
      return param_1;
    }
    (**(code **)(lVar23 + 8))((ulong)pbVar2 & uVar18,lVar27);
  }
  else if ((int)uVar28 == 0) {
    (**(code **)(lVar23 + 0x10))((ulong)pbVar2 & uVar18,(ulong)pbVar3 & uVar18,lVar27);
    (**(code **)(lVar23 + 0x38))((ulong)pbVar2 & uVar18,0,1,lVar27);
    return param_1;
  }
  _memcpy((void *)((ulong)pbVar2 & uVar18),(void *)((ulong)pbVar3 & uVar18),sVar26);
  return param_1;
}


// rea decompile_all
// name: FUN_1001fde14
// address: 0x1001fde14
// body: available
// range: 0x1001fde14-0x1001fe3ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001fde14(uint *param_1,uint param_2,uint param_3,long param_4)

{
  uint uVar1;
  size_t sVar2;
  size_t sVar3;
  size_t sVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined2 uVar11;
  undefined *puVar12;
  undefined *puVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  uint uVar18;
  size_t sVar19;
  code *UNRECOVERED_JUMPTABLE;
  ulong uVar20;
  size_t sVar21;
  ulong *puVar22;
  uint uVar23;
  uint uVar24;
  ulong uVar25;
  size_t sVar26;
  long lVar27;
  uint uVar28;
  uint uVar29;
  long lVar30;
  int iVar31;
  long lVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  long lVar35;
  uint uVar36;
  long lVar37;
  
  puVar13 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  puVar12 = PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030;
  uVar33 = *(undefined8 *)(param_4 + 0x20);
  uVar34 = *(undefined8 *)(param_4 + 0x10);
  lVar14 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar33,uVar34,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar37 = *(long *)(lVar14 + -8);
  uVar18 = *(uint *)(lVar37 + 0x54);
  uVar23 = uVar18;
  if (uVar18 < 0x80000000) {
    uVar23 = 0x7fffffff;
  }
  lVar15 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar33,uVar34,puVar13,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar32 = *(long *)(lVar15 + -8);
  uVar20 = *(ulong *)(lVar32 + 0x40);
  lVar30 = *(long *)(param_4 + 0x18);
  lVar35 = *(long *)(lVar30 + -8);
  uVar25 = *(ulong *)(lVar35 + 0x40);
  if (uVar25 <= uVar20) {
    uVar25 = uVar20;
  }
  lVar16 = 0;
  _swift_getAssociatedTypeWitness(0,*(undefined8 *)(param_4 + 0x30),lVar15,puVar13,puVar12);
  lVar15 = *(long *)(lVar16 + -8);
  uVar10 = *(uint *)(lVar15 + 0x54);
  uVar24 = 0;
  if (uVar10 != 0) {
    uVar24 = uVar10 - 1;
  }
  lVar17 = 0;
  _swift_getAssociatedTypeWitness(0,*(undefined8 *)(param_4 + 0x28),lVar30,puVar13,puVar12);
  lVar30 = *(long *)(lVar17 + -8);
  uVar9 = *(uint *)(lVar30 + 0x54);
  uVar5 = 0;
  if (uVar9 != 0) {
    uVar5 = uVar9 - 1;
  }
  uVar6 = uVar5;
  if (uVar5 <= uVar24) {
    uVar6 = uVar24;
  }
  uVar7 = 0;
  if (uVar6 != 0) {
    uVar7 = uVar6 - 1;
  }
  uVar8 = uVar7;
  if (uVar7 <= uVar23) {
    uVar8 = uVar23;
  }
  sVar21 = *(size_t *)(lVar15 + 0x40);
  if (uVar10 == 0) {
    sVar21 = sVar21 + 1;
  }
  sVar26 = *(size_t *)(lVar30 + 0x40);
  if (uVar9 == 0) {
    sVar26 = sVar26 + 1;
  }
  lVar27 = *(long *)(lVar37 + 0x40);
  uVar20 = (ulong)(*(byte *)(lVar35 + 0x50) | *(byte *)(lVar32 + 0x50));
  sVar2 = (uVar25 + 1 + uVar20 +
           ((lVar27 + 7U & 0xfffffffffffffff8) + uVar20 + 0x10 & (uVar20 ^ 0xffffffffffffffff)) &
          (uVar20 ^ 0xffffffffffffffff)) + uVar25 + 1;
  uVar20 = (ulong)*(uint *)(lVar30 + 0x50) & 0xff;
  uVar25 = (ulong)(*(uint *)(lVar30 + 0x50) & 0xff | (uint)*(byte *)(lVar15 + 0x50));
  sVar3 = (sVar21 + uVar20 & (uVar20 ^ 0xffffffffffffffff)) + sVar26;
  sVar19 = sVar3;
  if (uVar6 == 0) {
    sVar19 = sVar3 + 1;
  }
  sVar4 = (sVar2 + uVar25 & (uVar25 ^ 0xffffffffffffffff)) + sVar19;
  uVar36 = (uint)sVar4;
  uVar29 = 0;
  if (uVar8 <= param_3 && param_3 - uVar8 != 0) {
    if (uVar36 < 4) {
      uVar1 = ((param_3 - uVar8) + ~(-1 << (ulong)(uVar36 << 3 & 0x1f)) >>
              (ulong)(uVar36 << 3 & 0x1f)) + 1;
      if (uVar1 >> 0x10 == 0) {
        uVar28 = 1;
        if (0xff < uVar1) {
          uVar28 = 2;
        }
        uVar29 = 0;
        if (1 < uVar1) {
          uVar29 = uVar28;
        }
      }
      else {
        uVar29 = 4;
      }
    }
    else {
      uVar29 = 1;
    }
  }
  if (uVar8 < param_2) {
    param_2 = ~uVar8 + param_2;
    if (uVar36 < 4) {
      iVar31 = (param_2 >> (ulong)(uVar36 << 3 & 0x1f)) + 1;
      if (uVar36 != 0) {
        uVar23 = param_2 & (-1 << (ulong)(uVar36 << 3 & 0x1f) ^ 0xffffffffU);
        _bzero(param_1,sVar4);
        uVar11 = (undefined2)uVar23;
        if (uVar36 == 3) {
          *(undefined2 *)param_1 = uVar11;
          *(char *)((long)param_1 + 2) = (char)(uVar23 >> 0x10);
        }
        else if (uVar36 == 2) {
          *(undefined2 *)param_1 = uVar11;
        }
        else {
          *(char *)param_1 = (char)param_2;
        }
      }
    }
    else {
      _bzero(param_1,sVar4);
      *param_1 = param_2;
      iVar31 = 1;
    }
    if (uVar29 < 2) {
      if (uVar29 != 0) {
        *(char *)((long)param_1 + sVar4) = (char)iVar31;
      }
    }
    else if (uVar29 == 2) {
      *(short *)((long)param_1 + sVar4) = (short)iVar31;
    }
    else {
      *(int *)((long)param_1 + sVar4) = iVar31;
    }
  }
  else {
    if (uVar29 < 2) {
      if (uVar29 != 0) {
        *(undefined1 *)((long)param_1 + sVar4) = 0;
      }
    }
    else if (uVar29 == 2) {
      *(undefined2 *)((long)param_1 + sVar4) = 0;
    }
    else {
      *(undefined4 *)((long)param_1 + sVar4) = 0;
    }
    if (param_2 != 0) {
      if (uVar23 < uVar7) {
        param_1 = (uint *)(sVar2 + uVar25 + (long)param_1 & ~uVar25);
        if (uVar7 < param_2) {
          uVar18 = (uint)sVar19;
          uVar23 = 0xffffffff;
          if (uVar18 < 4) {
            uVar23 = ~(-1 << (ulong)((uVar18 & 3) << 3));
          }
          if (uVar18 == 0) {
            return;
          }
          uVar23 = uVar23 & ~uVar7 + param_2;
          uVar24 = 4;
          if (uVar18 < 4) {
            uVar24 = uVar18;
          }
        }
        else if (param_2 < uVar6) {
          if (uVar24 < uVar5) {
            param_1 = (uint *)(sVar21 + uVar20 + (long)param_1 & ~uVar20);
            if (param_2 < uVar5) {
              UNRECOVERED_JUMPTABLE = *(code **)(lVar30 + 0x38);
              param_2 = param_2 + 2;
              lVar14 = lVar17;
              uVar18 = uVar9;
LAB_1001fe1f8:
                    /* WARNING: Could not recover jumptable at 0x0001001fe214. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*UNRECOVERED_JUMPTABLE)(param_1,param_2,uVar18,lVar14);
              return;
            }
            uVar18 = (uint)sVar26;
            uVar23 = 0xffffffff;
            if (uVar18 < 4) {
              uVar23 = ~(-1 << (ulong)((uVar18 & 3) << 3));
            }
            if (uVar18 == 0) {
              return;
            }
            uVar23 = uVar23 & param_2 - uVar5;
            sVar19 = sVar26;
            uVar24 = 4;
            if (uVar18 < 4) {
              uVar24 = uVar18;
            }
          }
          else {
            if (param_2 < uVar24) {
              UNRECOVERED_JUMPTABLE = *(code **)(lVar15 + 0x38);
              param_2 = param_2 + 2;
              lVar14 = lVar16;
              uVar18 = uVar10;
              goto LAB_1001fe1f8;
            }
            uVar18 = (uint)sVar21;
            uVar23 = 0xffffffff;
            if (uVar18 < 4) {
              uVar23 = ~(-1 << (ulong)((uVar18 & 3) << 3));
            }
            if (uVar18 == 0) {
              return;
            }
            uVar23 = uVar23 & param_2 - uVar24;
            sVar19 = sVar21;
            uVar24 = 4;
            if (uVar18 < 4) {
              uVar24 = uVar18;
            }
          }
        }
        else {
          uVar18 = (uint)sVar3;
          uVar23 = 0xffffffff;
          if (uVar18 < 4) {
            uVar23 = ~(-1 << (ulong)((uVar18 & 3) << 3));
          }
          if (uVar18 == 0) {
            return;
          }
          uVar23 = uVar23 & param_2 - uVar6;
          sVar19 = sVar3;
          uVar24 = 4;
          if (uVar18 < 4) {
            uVar24 = uVar18;
          }
        }
        _bzero(param_1,sVar19);
        if ((int)uVar24 < 3) {
          if (uVar24 == 1) {
            *(char *)param_1 = (char)uVar23;
          }
          else {
            *(short *)param_1 = (short)uVar23;
          }
        }
        else if (uVar24 == 3) {
          *(short *)param_1 = (short)uVar23;
          *(char *)((long)param_1 + 2) = (char)(uVar23 >> 0x10);
        }
        else {
          *param_1 = uVar23;
        }
      }
      else if (uVar23 < param_2) {
        uVar24 = (uint)sVar2;
        uVar18 = 0xffffffff;
        if (uVar24 < 4) {
          uVar18 = ~(-1 << (ulong)((uVar24 & 3) << 3));
        }
        if (uVar24 != 0) {
          uVar18 = uVar18 & ~uVar23 + param_2;
          uVar23 = 4;
          if (uVar24 < 4) {
            uVar23 = uVar24;
          }
          _bzero(param_1,sVar2);
          if ((int)uVar23 < 3) {
            if (uVar23 == 1) {
              *(char *)param_1 = (char)uVar18;
            }
            else {
              *(short *)param_1 = (short)uVar18;
            }
          }
          else if (uVar23 == 3) {
            *(short *)param_1 = (short)uVar18;
            *(char *)((long)param_1 + 2) = (char)(uVar18 >> 0x10);
          }
          else {
            *param_1 = uVar18;
          }
        }
      }
      else {
        if (0x7ffffffe < uVar18) {
          UNRECOVERED_JUMPTABLE = *(code **)(lVar37 + 0x38);
          goto LAB_1001fe1f8;
        }
        puVar22 = (ulong *)((long)param_1 + lVar27 + 7 & 0xfffffffffffffff8);
        if ((int)param_2 < 0) {
          *puVar22 = (ulong)(param_2 & 0x7fffffff);
          puVar22[1] = 0;
        }
        else {
          *puVar22 = (ulong)(param_2 - 1);
        }
      }
    }
  }
  return;
}


// rea decompile_all
// name: FUN_100200bb8
// address: 0x100200bb8
// body: available
// range: 0x100200bb8-0x100201127 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100200bb8(uint *param_1,uint param_2,uint param_3,long param_4)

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
  size_t sVar20;
  ulong *puVar21;
  uint uVar22;
  uint uVar23;
  size_t sVar24;
  ulong uVar25;
  long lVar26;
  long lVar27;
  ulong uVar28;
  uint uVar29;
  int iVar30;
  long lVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  uint uVar34;
  long lVar35;
  uint uVar36;
  long lVar37;
  
  puVar13 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  puVar12 = PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030;
  uVar32 = *(undefined8 *)(param_4 + 0x20);
  uVar33 = *(undefined8 *)(param_4 + 0x10);
  lVar14 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar32,uVar33,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar37 = *(long *)(lVar14 + -8);
  uVar18 = *(uint *)(lVar37 + 0x54);
  uVar22 = uVar18;
  if (uVar18 < 0x80000000) {
    uVar22 = 0x7fffffff;
  }
  lVar15 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar32,uVar33,puVar13,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar31 = *(long *)(lVar15 + -8);
  lVar35 = *(long *)(lVar31 + 0x40);
  lVar16 = 0;
  _swift_getAssociatedTypeWitness(0,*(undefined8 *)(param_4 + 0x30),lVar15,puVar13,puVar12);
  lVar15 = *(long *)(lVar16 + -8);
  uVar10 = *(uint *)(lVar15 + 0x54);
  uVar23 = 0;
  if (uVar10 != 0) {
    uVar23 = uVar10 - 1;
  }
  lVar17 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_4 + 0x28),*(undefined8 *)(param_4 + 0x18),puVar13,puVar12);
  lVar26 = *(long *)(lVar17 + -8);
  uVar9 = *(uint *)(lVar26 + 0x54);
  uVar5 = 0;
  if (uVar9 != 0) {
    uVar5 = uVar9 - 1;
  }
  uVar6 = uVar5;
  if (uVar5 <= uVar23) {
    uVar6 = uVar23;
  }
  uVar7 = 0;
  if (uVar6 != 0) {
    uVar7 = uVar6 - 1;
  }
  uVar8 = uVar7;
  if (uVar7 <= uVar22) {
    uVar8 = uVar22;
  }
  sVar20 = *(size_t *)(lVar15 + 0x40);
  if (uVar10 == 0) {
    sVar20 = sVar20 + 1;
  }
  sVar24 = *(size_t *)(lVar26 + 0x40);
  if (uVar9 == 0) {
    sVar24 = sVar24 + 1;
  }
  lVar27 = *(long *)(lVar37 + 0x40);
  uVar25 = (ulong)*(byte *)(lVar31 + 0x50);
  sVar2 = lVar35 + (uVar25 + (lVar27 + 7U & 0xfffffffffffffff8) + 0x20 &
                   (uVar25 ^ 0xffffffffffffffff)) + 1;
  uVar28 = (ulong)*(uint *)(lVar26 + 0x50) & 0xff;
  uVar25 = (ulong)(*(uint *)(lVar26 + 0x50) & 0xff | (uint)*(byte *)(lVar15 + 0x50));
  sVar3 = (sVar20 + uVar28 & (uVar28 ^ 0xffffffffffffffff)) + sVar24;
  sVar19 = sVar3;
  if (uVar6 == 0) {
    sVar19 = sVar3 + 1;
  }
  sVar4 = (sVar2 + uVar25 & (uVar25 ^ 0xffffffffffffffff)) + sVar19;
  uVar34 = (uint)sVar4;
  uVar36 = 0;
  if (uVar8 <= param_3 && param_3 - uVar8 != 0) {
    if (uVar34 < 4) {
      uVar1 = ((param_3 - uVar8) + ~(-1 << (ulong)(uVar34 << 3 & 0x1f)) >>
              (ulong)(uVar34 << 3 & 0x1f)) + 1;
      if (uVar1 >> 0x10 == 0) {
        uVar29 = 1;
        if (0xff < uVar1) {
          uVar29 = 2;
        }
        uVar36 = 0;
        if (1 < uVar1) {
          uVar36 = uVar29;
        }
      }
      else {
        uVar36 = 4;
      }
    }
    else {
      uVar36 = 1;
    }
  }
  if (uVar8 < param_2) {
    param_2 = ~uVar8 + param_2;
    if (uVar34 < 4) {
      iVar30 = (param_2 >> (ulong)(uVar34 << 3 & 0x1f)) + 1;
      if (uVar34 != 0) {
        uVar22 = param_2 & (-1 << (ulong)(uVar34 << 3 & 0x1f) ^ 0xffffffffU);
        _bzero(param_1,sVar4);
        uVar11 = (undefined2)uVar22;
        if (uVar34 == 3) {
          *(undefined2 *)param_1 = uVar11;
          *(char *)((long)param_1 + 2) = (char)(uVar22 >> 0x10);
        }
        else if (uVar34 == 2) {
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
      iVar30 = 1;
    }
    if (uVar36 < 2) {
      if (uVar36 != 0) {
        *(char *)((long)param_1 + sVar4) = (char)iVar30;
      }
    }
    else if (uVar36 == 2) {
      *(short *)((long)param_1 + sVar4) = (short)iVar30;
    }
    else {
      *(int *)((long)param_1 + sVar4) = iVar30;
    }
  }
  else {
    if (uVar36 < 2) {
      if (uVar36 != 0) {
        *(undefined1 *)((long)param_1 + sVar4) = 0;
      }
    }
    else if (uVar36 == 2) {
      *(undefined2 *)((long)param_1 + sVar4) = 0;
    }
    else {
      *(undefined4 *)((long)param_1 + sVar4) = 0;
    }
    if (param_2 != 0) {
      if (uVar22 < uVar7) {
        param_1 = (uint *)(sVar2 + uVar25 + (long)param_1 & ~uVar25);
        if (uVar7 < param_2) {
          uVar18 = (uint)sVar19;
          uVar22 = 0xffffffff;
          if (uVar18 < 4) {
            uVar22 = ~(-1 << (ulong)((uVar18 & 3) << 3));
          }
          if (uVar18 == 0) {
            return;
          }
          uVar22 = uVar22 & ~uVar7 + param_2;
          uVar23 = 4;
          if (uVar18 < 4) {
            uVar23 = uVar18;
          }
        }
        else if (param_2 < uVar6) {
          if (uVar23 < uVar5) {
            param_1 = (uint *)(sVar20 + uVar28 + (long)param_1 & ~uVar28);
            if (param_2 < uVar5) {
              UNRECOVERED_JUMPTABLE = *(code **)(lVar26 + 0x38);
              param_2 = param_2 + 2;
              lVar14 = lVar17;
              uVar18 = uVar9;
LAB_100200f74:
                    /* WARNING: Could not recover jumptable at 0x000100200f90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*UNRECOVERED_JUMPTABLE)(param_1,param_2,uVar18,lVar14);
              return;
            }
            uVar18 = (uint)sVar24;
            uVar22 = 0xffffffff;
            if (uVar18 < 4) {
              uVar22 = ~(-1 << (ulong)((uVar18 & 3) << 3));
            }
            if (uVar18 == 0) {
              return;
            }
            uVar22 = uVar22 & param_2 - uVar5;
            sVar19 = sVar24;
            uVar23 = 4;
            if (uVar18 < 4) {
              uVar23 = uVar18;
            }
          }
          else {
            if (param_2 < uVar23) {
              UNRECOVERED_JUMPTABLE = *(code **)(lVar15 + 0x38);
              param_2 = param_2 + 2;
              lVar14 = lVar16;
              uVar18 = uVar10;
              goto LAB_100200f74;
            }
            uVar18 = (uint)sVar20;
            uVar22 = 0xffffffff;
            if (uVar18 < 4) {
              uVar22 = ~(-1 << (ulong)((uVar18 & 3) << 3));
            }
            if (uVar18 == 0) {
              return;
            }
            uVar22 = uVar22 & param_2 - uVar23;
            sVar19 = sVar20;
            uVar23 = 4;
            if (uVar18 < 4) {
              uVar23 = uVar18;
            }
          }
        }
        else {
          uVar18 = (uint)sVar3;
          uVar22 = 0xffffffff;
          if (uVar18 < 4) {
            uVar22 = ~(-1 << (ulong)((uVar18 & 3) << 3));
          }
          if (uVar18 == 0) {
            return;
          }
          uVar22 = uVar22 & param_2 - uVar6;
          sVar19 = sVar3;
          uVar23 = 4;
          if (uVar18 < 4) {
            uVar23 = uVar18;
          }
        }
        _bzero(param_1,sVar19);
        if ((int)uVar23 < 3) {
          if (uVar23 == 1) {
            *(char *)param_1 = (char)uVar22;
          }
          else {
            *(short *)param_1 = (short)uVar22;
          }
        }
        else if (uVar23 == 3) {
          *(short *)param_1 = (short)uVar22;
          *(char *)((long)param_1 + 2) = (char)(uVar22 >> 0x10);
        }
        else {
          *param_1 = uVar22;
        }
      }
      else if (uVar22 < param_2) {
        uVar23 = (uint)sVar2;
        uVar18 = 0xffffffff;
        if (uVar23 < 4) {
          uVar18 = ~(-1 << (ulong)((uVar23 & 3) << 3));
        }
        if (uVar23 != 0) {
          uVar18 = uVar18 & ~uVar22 + param_2;
          uVar22 = 4;
          if (uVar23 < 4) {
            uVar22 = uVar23;
          }
          _bzero(param_1,sVar2);
          if ((int)uVar22 < 3) {
            if (uVar22 == 1) {
              *(char *)param_1 = (char)uVar18;
            }
            else {
              *(short *)param_1 = (short)uVar18;
            }
          }
          else if (uVar22 == 3) {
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
          goto LAB_100200f74;
        }
        puVar21 = (ulong *)((long)param_1 + lVar27 + 7 & 0xfffffffffffffff8);
        if ((int)param_2 < 0) {
          *puVar21 = (ulong)(param_2 & 0x7fffffff);
          puVar21[1] = 0;
        }
        else {
          *puVar21 = (ulong)(param_2 - 1);
        }
      }
    }
  }
  return;
}


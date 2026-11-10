// rea decompile_all
// name: FUN_1001f019c
// address: 0x1001f019c
// body: available
// range: 0x1001f019c-0x1001f057b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001f019c(uint *param_1,ulong param_2,uint param_3,long param_4)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined2 uVar7;
  uint uVar8;
  undefined *puVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  size_t sVar13;
  uint uVar14;
  code *UNRECOVERED_JUMPTABLE;
  long lVar15;
  uint uVar16;
  ulong uVar17;
  uint uVar18;
  long lVar19;
  size_t sVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  long lVar25;
  
  puVar9 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  uVar5 = *(undefined8 *)(param_4 + 0x10);
  uVar6 = *(undefined8 *)(param_4 + 0x18);
  lVar10 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar6,uVar5,PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar25 = *(long *)(lVar10 + -8);
  uVar12 = *(uint *)(lVar25 + 0x54);
  lVar11 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar6,uVar5,puVar9,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar15 = *(long *)(lVar11 + -8);
  uVar14 = *(uint *)(lVar15 + 0x54);
  uVar16 = uVar14;
  if (uVar14 <= uVar12) {
    uVar16 = uVar12;
  }
  uVar8 = uVar14 - 2;
  if (uVar14 < 2) {
    uVar8 = 0;
  }
  uVar2 = uVar8;
  if (uVar8 <= uVar16) {
    uVar2 = uVar16;
  }
  uVar17 = (ulong)*(byte *)(lVar15 + 0x50);
  uVar1 = *(long *)(lVar25 + 0x40) + uVar17;
  sVar13 = *(size_t *)(lVar15 + 0x40);
  uVar16 = (uint)sVar13;
  sVar20 = sVar13;
  if (uVar14 < 2) {
    if (uVar16 < 4) {
      uVar23 = (~(-1 << (ulong)(uVar16 << 3 & 0x1f)) - uVar14) + 2 >> (ulong)(uVar16 << 3 & 0x1f);
      lVar19 = 1;
      if (0xfe < uVar23) {
        lVar19 = 2;
      }
      lVar4 = 0;
      if (uVar23 != 0) {
        lVar4 = lVar19;
      }
      lVar19 = 4;
      if (uVar23 < 0xffff) {
        lVar19 = lVar4;
      }
    }
    else {
      lVar19 = 1;
    }
    sVar20 = lVar19 + sVar13;
  }
  sVar20 = sVar20 + (sVar13 + uVar17 + (uVar1 & (uVar17 ^ 0xffffffffffffffff)) &
                    (uVar17 ^ 0xffffffffffffffff));
  uVar23 = (uint)sVar20;
  if (param_3 < uVar2 || param_3 - uVar2 == 0) {
    uVar24 = 0;
  }
  else if (uVar23 < 4) {
    uVar21 = ((param_3 - uVar2) + ~(-1 << (ulong)(uVar23 << 3 & 0x1f)) >>
             (ulong)(uVar23 << 3 & 0x1f)) + 1;
    if (uVar21 >> 0x10 == 0) {
      uVar18 = 1;
      if (0xff < uVar21) {
        uVar18 = 2;
      }
      uVar24 = 0;
      if (1 < uVar21) {
        uVar24 = uVar18;
      }
    }
    else {
      uVar24 = 4;
    }
  }
  else {
    uVar24 = 1;
  }
  uVar21 = (uint)param_2;
  if (uVar2 < uVar21) {
    uVar21 = ~uVar2 + uVar21;
    if (uVar23 < 4) {
      iVar22 = (uVar21 >> (ulong)(uVar23 << 3 & 0x1f)) + 1;
      if (uVar23 != 0) {
        uVar16 = uVar21 & (-1 << (ulong)(uVar23 << 3 & 0x1f) ^ 0xffffffffU);
        _bzero(param_1,sVar20);
        uVar7 = (undefined2)uVar16;
        if (uVar23 == 3) {
          *(undefined2 *)param_1 = uVar7;
          *(char *)((long)param_1 + 2) = (char)(uVar16 >> 0x10);
        }
        else if (uVar23 == 2) {
          *(undefined2 *)param_1 = uVar7;
        }
        else {
          *(char *)param_1 = (char)uVar21;
        }
      }
    }
    else {
      _bzero(param_1,sVar20);
      *param_1 = uVar21;
      iVar22 = 1;
    }
    if (uVar24 < 2) {
      if (uVar24 != 0) {
        *(char *)((long)param_1 + sVar20) = (char)iVar22;
      }
    }
    else if (uVar24 == 2) {
      *(short *)((long)param_1 + sVar20) = (short)iVar22;
    }
    else {
      *(int *)((long)param_1 + sVar20) = iVar22;
    }
  }
  else {
    if (uVar24 < 2) {
      if (uVar24 != 0) {
        *(undefined1 *)((long)param_1 + sVar20) = 0;
      }
    }
    else if (uVar24 == 2) {
      *(undefined2 *)((long)param_1 + sVar20) = 0;
    }
    else {
      *(undefined4 *)((long)param_1 + sVar20) = 0;
    }
    if (uVar21 != 0) {
      if (uVar12 == uVar2) {
        UNRECOVERED_JUMPTABLE = *(code **)(lVar25 + 0x38);
        lVar11 = lVar10;
        uVar14 = uVar12;
      }
      else {
        param_1 = (uint *)(uVar1 + (long)param_1 & ~uVar17);
        if (uVar14 == uVar2) {
          UNRECOVERED_JUMPTABLE = *(code **)(lVar15 + 0x38);
        }
        else {
          param_1 = (uint *)(sVar13 + uVar17 + (long)param_1 & ~uVar17);
          if (uVar14 < 2) {
            if (uVar16 < 4) {
              uVar12 = (~(-1 << (ulong)(uVar16 << 3 & 0x1f)) - uVar14) + 2 >>
                       (ulong)(uVar16 << 3 & 0x1f);
              iVar22 = 1;
              if (0xfe < uVar12) {
                iVar22 = 2;
              }
              iVar3 = 0;
              if (uVar12 != 0) {
                iVar3 = iVar22;
              }
              iVar22 = 4;
              if (uVar12 < 0xffff) {
                iVar22 = iVar3;
              }
            }
            else {
              iVar22 = 1;
            }
            sVar13 = (size_t)(iVar22 + uVar16);
          }
          if (uVar8 < uVar21) {
            uVar12 = (uint)sVar13;
            uVar16 = 0xffffffff;
            if (uVar12 < 4) {
              uVar16 = ~(-1 << (ulong)((uVar12 & 3) << 3));
            }
            if (uVar12 == 0) {
              return;
            }
            uVar16 = uVar16 & ~uVar8 + uVar21;
            uVar14 = 4;
            if (uVar12 < 4) {
              uVar14 = uVar12;
            }
            _bzero(param_1,sVar13);
            if ((int)uVar14 < 3) {
              if (uVar14 == 1) {
                *(char *)param_1 = (char)uVar16;
                return;
              }
              *(short *)param_1 = (short)uVar16;
              return;
            }
            if (uVar14 == 3) {
              *(short *)param_1 = (short)uVar16;
              *(char *)((long)param_1 + 2) = (char)(uVar16 >> 0x10);
              return;
            }
            *param_1 = uVar16;
            return;
          }
          UNRECOVERED_JUMPTABLE = *(code **)(lVar15 + 0x38);
          param_2 = (ulong)(uVar21 + 2);
        }
      }
                    /* WARNING: Could not recover jumptable at 0x0001001f0550. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1,param_2,uVar14,lVar11);
      return;
    }
  }
  return;
}


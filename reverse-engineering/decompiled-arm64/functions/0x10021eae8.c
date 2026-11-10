// rea decompile_all
// name: FUN_10021eae8
// address: 0x10021eae8
// body: available
// range: 0x10021eae8-0x10021eddb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10021eae8(uint *param_1,ulong param_2,uint param_3,long param_4)

{
  uint uVar1;
  ulong uVar2;
  size_t sVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined2 uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  code *UNRECOVERED_JUMPTABLE;
  long lVar12;
  uint uVar13;
  ulong uVar14;
  uint uVar15;
  size_t sVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  long lVar20;
  
  uVar6 = *(undefined8 *)(param_4 + 0x10);
  lVar12 = *(long *)(param_4 + 0x18);
  lVar9 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar12,uVar6,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar20 = *(long *)(lVar9 + -8);
  uVar11 = *(uint *)(lVar20 + 0x54);
  lVar10 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(lVar12 + 8),uVar6,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar12 = *(long *)(lVar10 + -8);
  uVar13 = *(uint *)(lVar12 + 0x54);
  uVar4 = 0;
  if (uVar13 != 0) {
    uVar4 = uVar13 - 1;
  }
  uVar5 = uVar4;
  if (uVar4 <= uVar11) {
    uVar5 = uVar11;
  }
  uVar14 = (ulong)*(byte *)(lVar12 + 0x50);
  uVar2 = *(long *)(lVar20 + 0x40) + uVar14;
  sVar16 = *(size_t *)(lVar12 + 0x40);
  if (uVar13 == 0) {
    sVar16 = sVar16 + 1;
  }
  sVar3 = (uVar2 & (uVar14 ^ 0xffffffffffffffff)) + sVar16;
  uVar19 = (uint)sVar3;
  uVar17 = (uint)param_2;
  uVar8 = 0;
  if (uVar5 <= param_3 && param_3 - uVar5 != 0) {
    if (uVar19 < 4) {
      uVar1 = ((param_3 - uVar5) + ~(-1 << (ulong)(uVar19 << 3 & 0x1f)) >>
              (ulong)(uVar19 << 3 & 0x1f)) + 1;
      if (uVar1 >> 0x10 == 0) {
        uVar15 = 1;
        if (0xff < uVar1) {
          uVar15 = 2;
        }
        uVar8 = 0;
        if (1 < uVar1) {
          uVar8 = uVar15;
        }
      }
      else {
        uVar8 = 4;
      }
    }
    else {
      uVar8 = 1;
    }
  }
  if (uVar5 < uVar17) {
    uVar17 = ~uVar5 + uVar17;
    if (uVar19 < 4) {
      iVar18 = (uVar17 >> (ulong)(uVar19 << 3 & 0x1f)) + 1;
      if (uVar19 != 0) {
        uVar4 = uVar17 & (-1 << (ulong)(uVar19 << 3 & 0x1f) ^ 0xffffffffU);
        _bzero(param_1,sVar3);
        uVar7 = (undefined2)uVar4;
        if (uVar19 == 3) {
          *(undefined2 *)param_1 = uVar7;
          *(char *)((long)param_1 + 2) = (char)(uVar4 >> 0x10);
        }
        else if (uVar19 == 2) {
          *(undefined2 *)param_1 = uVar7;
        }
        else {
          *(char *)param_1 = (char)uVar17;
        }
      }
    }
    else {
      _bzero(param_1,sVar3);
      *param_1 = uVar17;
      iVar18 = 1;
    }
    if (uVar8 < 2) {
      if (uVar8 != 0) {
        *(char *)((long)param_1 + sVar3) = (char)iVar18;
      }
    }
    else if (uVar8 == 2) {
      *(short *)((long)param_1 + sVar3) = (short)iVar18;
    }
    else {
      *(int *)((long)param_1 + sVar3) = iVar18;
    }
  }
  else {
    if (uVar8 < 2) {
      if (uVar8 != 0) {
        *(undefined1 *)((long)param_1 + sVar3) = 0;
      }
    }
    else if (uVar8 == 2) {
      *(undefined2 *)((long)param_1 + sVar3) = 0;
    }
    else {
      *(undefined4 *)((long)param_1 + sVar3) = 0;
    }
    if (uVar17 != 0) {
      if (uVar11 < uVar4) {
        param_1 = (uint *)(uVar2 + (long)param_1 & ~uVar14);
        if (uVar4 < uVar17) {
          uVar11 = (uint)sVar16;
          uVar13 = 0xffffffff;
          if (uVar11 < 4) {
            uVar13 = ~(-1 << (ulong)((uVar11 & 3) << 3));
          }
          if (uVar11 == 0) {
            return;
          }
          uVar13 = uVar13 & ~uVar4 + uVar17;
          uVar4 = 4;
          if (uVar11 < 4) {
            uVar4 = uVar11;
          }
          _bzero(param_1,sVar16);
          if ((int)uVar4 < 3) {
            if (uVar4 == 1) {
              *(char *)param_1 = (char)uVar13;
              return;
            }
            *(short *)param_1 = (short)uVar13;
            return;
          }
          if (uVar4 == 3) {
            *(short *)param_1 = (short)uVar13;
            *(char *)((long)param_1 + 2) = (char)(uVar13 >> 0x10);
            return;
          }
          *param_1 = uVar13;
          return;
        }
        UNRECOVERED_JUMPTABLE = *(code **)(lVar12 + 0x38);
        param_2 = (ulong)(uVar17 + 1);
        lVar9 = lVar10;
        uVar11 = uVar13;
      }
      else {
        UNRECOVERED_JUMPTABLE = *(code **)(lVar20 + 0x38);
      }
                    /* WARNING: Could not recover jumptable at 0x00010021ed58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1,param_2,uVar11,lVar9);
      return;
    }
  }
  return;
}


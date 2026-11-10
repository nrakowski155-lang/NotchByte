// rea decompile_all
// name: FUN_1001e781c
// address: 0x1001e781c
// body: available
// range: 0x1001e781c-0x1001e7b53 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001e781c(uint *param_1,ulong param_2,uint param_3,long param_4)

{
  uint uVar1;
  ulong uVar2;
  size_t sVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined2 uVar7;
  uint uVar8;
  undefined *puVar9;
  undefined *puVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  uint uVar14;
  code *UNRECOVERED_JUMPTABLE;
  long lVar15;
  uint uVar16;
  ulong uVar17;
  uint uVar18;
  size_t sVar19;
  int iVar20;
  long lVar21;
  uint uVar22;
  uint uVar23;
  undefined8 uVar24;
  
  puVar10 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar9 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  uVar6 = *(undefined8 *)(param_4 + 0x10);
  lVar13 = *(long *)(param_4 + 0x18);
  lVar11 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar13,uVar6,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar21 = *(long *)(lVar11 + -8);
  uVar14 = *(uint *)(lVar21 + 0x54);
  uVar24 = *(undefined8 *)(param_4 + 0x20);
  uVar12 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(lVar13 + 8),uVar6,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar13 = 0;
  _swift_getAssociatedTypeWitness(0,uVar24,uVar12,puVar10,puVar9);
  lVar15 = *(long *)(lVar13 + -8);
  uVar16 = *(uint *)(lVar15 + 0x54);
  uVar4 = 0;
  if (uVar16 != 0) {
    uVar4 = uVar16 - 1;
  }
  uVar5 = uVar4;
  if (uVar4 <= uVar14) {
    uVar5 = uVar14;
  }
  uVar17 = (ulong)*(byte *)(lVar15 + 0x50);
  uVar2 = *(long *)(lVar21 + 0x40) + uVar17;
  sVar19 = *(size_t *)(lVar15 + 0x40);
  if (uVar16 == 0) {
    sVar19 = sVar19 + 1;
  }
  sVar3 = (uVar2 & (uVar17 ^ 0xffffffffffffffff)) + sVar19;
  uVar23 = (uint)sVar3;
  uVar22 = (uint)param_2;
  uVar8 = 0;
  if (uVar5 <= param_3 && param_3 - uVar5 != 0) {
    if (uVar23 < 4) {
      uVar1 = ((param_3 - uVar5) + ~(-1 << (ulong)(uVar23 << 3 & 0x1f)) >>
              (ulong)(uVar23 << 3 & 0x1f)) + 1;
      if (uVar1 >> 0x10 == 0) {
        uVar18 = 1;
        if (0xff < uVar1) {
          uVar18 = 2;
        }
        uVar8 = 0;
        if (1 < uVar1) {
          uVar8 = uVar18;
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
  if (uVar5 < uVar22) {
    uVar22 = ~uVar5 + uVar22;
    if (uVar23 < 4) {
      iVar20 = (uVar22 >> (ulong)(uVar23 << 3 & 0x1f)) + 1;
      if (uVar23 != 0) {
        uVar4 = uVar22 & (-1 << (ulong)(uVar23 << 3 & 0x1f) ^ 0xffffffffU);
        _bzero(param_1,sVar3);
        uVar7 = (undefined2)uVar4;
        if (uVar23 == 3) {
          *(undefined2 *)param_1 = uVar7;
          *(char *)((long)param_1 + 2) = (char)(uVar4 >> 0x10);
        }
        else if (uVar23 == 2) {
          *(undefined2 *)param_1 = uVar7;
        }
        else {
          *(char *)param_1 = (char)uVar22;
        }
      }
    }
    else {
      _bzero(param_1,sVar3);
      *param_1 = uVar22;
      iVar20 = 1;
    }
    if (uVar8 < 2) {
      if (uVar8 != 0) {
        *(char *)((long)param_1 + sVar3) = (char)iVar20;
      }
    }
    else if (uVar8 == 2) {
      *(short *)((long)param_1 + sVar3) = (short)iVar20;
    }
    else {
      *(int *)((long)param_1 + sVar3) = iVar20;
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
    if (uVar22 != 0) {
      if (uVar14 < uVar4) {
        param_1 = (uint *)(uVar2 + (long)param_1 & ~uVar17);
        if (uVar4 < uVar22) {
          uVar14 = (uint)sVar19;
          uVar16 = 0xffffffff;
          if (uVar14 < 4) {
            uVar16 = ~(-1 << (ulong)((uVar14 & 3) << 3));
          }
          if (uVar14 == 0) {
            return;
          }
          uVar16 = uVar16 & ~uVar4 + uVar22;
          uVar4 = 4;
          if (uVar14 < 4) {
            uVar4 = uVar14;
          }
          _bzero(param_1,sVar19);
          if ((int)uVar4 < 3) {
            if (uVar4 == 1) {
              *(char *)param_1 = (char)uVar16;
              return;
            }
            *(short *)param_1 = (short)uVar16;
            return;
          }
          if (uVar4 == 3) {
            *(short *)param_1 = (short)uVar16;
            *(char *)((long)param_1 + 2) = (char)(uVar16 >> 0x10);
            return;
          }
          *param_1 = uVar16;
          return;
        }
        UNRECOVERED_JUMPTABLE = *(code **)(lVar15 + 0x38);
        param_2 = (ulong)(uVar22 + 1);
        lVar11 = lVar13;
        uVar14 = uVar16;
      }
      else {
        UNRECOVERED_JUMPTABLE = *(code **)(lVar21 + 0x38);
      }
                    /* WARNING: Could not recover jumptable at 0x0001001e7ac8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1,param_2,uVar14,lVar11);
      return;
    }
  }
  return;
}


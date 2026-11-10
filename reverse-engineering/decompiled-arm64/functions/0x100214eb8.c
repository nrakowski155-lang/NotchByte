// rea decompile_all
// name: FUN_100214eb8
// address: 0x100214eb8
// body: available
// range: 0x100214eb8-0x1002151ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100214eb8(uint *param_1,uint param_2,uint param_3,long param_4)

{
  uint uVar1;
  ulong uVar2;
  size_t sVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined2 uVar9;
  undefined *puVar10;
  undefined *puVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  uint uVar16;
  code *UNRECOVERED_JUMPTABLE;
  long lVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  uint uVar24;
  int iVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  uint uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  
  puVar11 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  puVar10 = PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030;
  uVar30 = *(undefined8 *)(param_4 + 0x20);
  uVar31 = *(undefined8 *)(param_4 + 0x10);
  lVar12 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar30,uVar31,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar27 = *(long *)(lVar12 + -8);
  uVar6 = *(uint *)(lVar27 + 0x54);
  lVar26 = *(long *)(param_4 + 0x18);
  lVar13 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(*(long *)(param_4 + 0x28) + 8),lVar26,puVar11,puVar10);
  lVar28 = *(long *)(lVar13 + -8);
  uVar7 = *(uint *)(lVar28 + 0x54);
  uVar4 = uVar7;
  if (uVar7 <= uVar6) {
    uVar4 = uVar6;
  }
  lVar14 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar30,uVar31,puVar11,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar17 = *(long *)(lVar14 + -8);
  uVar8 = *(uint *)(lVar17 + 0x54);
  uVar5 = 0;
  if (uVar8 != 0) {
    uVar5 = uVar8 - 1;
  }
  uVar24 = uVar5;
  if (uVar5 <= uVar4) {
    uVar24 = uVar4;
  }
  lVar18 = *(long *)(lVar26 + -8);
  uVar15 = *(uint *)(lVar18 + 0x54);
  uVar4 = uVar15;
  if (uVar15 <= uVar24) {
    uVar4 = uVar24;
  }
  uVar23 = (ulong)*(byte *)(lVar28 + 0x50);
  uVar2 = *(long *)(lVar27 + 0x40) + uVar23;
  lVar22 = *(long *)(lVar28 + 0x40);
  uVar21 = (ulong)*(byte *)(lVar17 + 0x50);
  lVar19 = *(long *)(lVar17 + 0x40);
  if (uVar8 == 0) {
    lVar19 = lVar19 + 1;
  }
  uVar20 = (ulong)*(byte *)(lVar18 + 0x50);
  sVar3 = (lVar19 + uVar20 +
           (lVar22 + uVar21 + (uVar2 & (uVar23 ^ 0xffffffffffffffff)) &
           (uVar21 ^ 0xffffffffffffffff)) & (uVar20 ^ 0xffffffffffffffff)) +
          *(long *)(lVar18 + 0x40);
  uVar29 = (uint)sVar3;
  uVar24 = 0;
  if (uVar4 <= param_3 && param_3 - uVar4 != 0) {
    if (uVar29 < 4) {
      uVar1 = ((param_3 - uVar4) + ~(-1 << (ulong)(uVar29 << 3 & 0x1f)) >>
              (ulong)(uVar29 << 3 & 0x1f)) + 1;
      if (uVar1 >> 0x10 == 0) {
        uVar16 = 1;
        if (0xff < uVar1) {
          uVar16 = 2;
        }
        uVar24 = 0;
        if (1 < uVar1) {
          uVar24 = uVar16;
        }
      }
      else {
        uVar24 = 4;
      }
    }
    else {
      uVar24 = 1;
    }
  }
  if (uVar4 < param_2) {
    param_2 = ~uVar4 + param_2;
    if (uVar29 < 4) {
      iVar25 = (param_2 >> (ulong)(uVar29 << 3 & 0x1f)) + 1;
      if (uVar29 != 0) {
        uVar4 = param_2 & (-1 << (ulong)(uVar29 << 3 & 0x1f) ^ 0xffffffffU);
        _bzero(param_1,sVar3);
        uVar9 = (undefined2)uVar4;
        if (uVar29 == 3) {
          *(undefined2 *)param_1 = uVar9;
          *(char *)((long)param_1 + 2) = (char)(uVar4 >> 0x10);
        }
        else if (uVar29 == 2) {
          *(undefined2 *)param_1 = uVar9;
        }
        else {
          *(char *)param_1 = (char)param_2;
        }
      }
    }
    else {
      _bzero(param_1,sVar3);
      *param_1 = param_2;
      iVar25 = 1;
    }
    if (uVar24 < 2) {
      if (uVar24 != 0) {
        *(char *)((long)param_1 + sVar3) = (char)iVar25;
      }
    }
    else if (uVar24 == 2) {
      *(short *)((long)param_1 + sVar3) = (short)iVar25;
    }
    else {
      *(int *)((long)param_1 + sVar3) = iVar25;
    }
  }
  else {
    if (uVar24 < 2) {
      if (uVar24 != 0) {
        *(undefined1 *)((long)param_1 + sVar3) = 0;
      }
    }
    else if (uVar24 == 2) {
      *(undefined2 *)((long)param_1 + sVar3) = 0;
    }
    else {
      *(undefined4 *)((long)param_1 + sVar3) = 0;
    }
    if (param_2 != 0) {
      if (uVar6 == uVar4) {
        UNRECOVERED_JUMPTABLE = *(code **)(lVar27 + 0x38);
        lVar26 = lVar12;
        uVar15 = uVar6;
      }
      else {
        param_1 = (uint *)(uVar2 + (long)param_1 & ~uVar23);
        if (uVar7 == uVar4) {
          UNRECOVERED_JUMPTABLE = *(code **)(lVar28 + 0x38);
          lVar26 = lVar13;
          uVar15 = uVar7;
        }
        else {
          param_1 = (uint *)((long)param_1 + uVar21 + lVar22 & ~uVar21);
          if (uVar5 == uVar4) {
            UNRECOVERED_JUMPTABLE = *(code **)(lVar17 + 0x38);
            param_2 = param_2 + 1;
            lVar26 = lVar14;
            uVar15 = uVar8;
          }
          else {
            UNRECOVERED_JUMPTABLE = *(code **)(lVar18 + 0x38);
            param_1 = (uint *)((long)param_1 + uVar20 + lVar19 & ~uVar20);
          }
        }
      }
                    /* WARNING: Could not recover jumptable at 0x0001002151fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1,param_2,uVar15,lVar26);
      return;
    }
  }
  return;
}


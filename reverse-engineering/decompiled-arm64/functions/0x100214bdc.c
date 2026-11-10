// rea decompile_all
// name: FUN_100214bdc
// address: 0x100214bdc
// body: available
// range: 0x100214bdc-0x100214eb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_100214bdc(uint *param_1,uint param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar15;
  uint uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  
  puVar8 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  puVar7 = PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030;
  uVar26 = *(undefined8 *)(param_3 + 0x20);
  uVar27 = *(undefined8 *)(param_3 + 0x10);
  lVar9 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar26,uVar27,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar23 = *(long *)(lVar9 + -8);
  uVar4 = *(uint *)(lVar23 + 0x54);
  lVar24 = *(long *)(param_3 + 0x18);
  lVar10 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(*(long *)(param_3 + 0x28) + 8),lVar24,puVar8,puVar7);
  lVar25 = *(long *)(lVar10 + -8);
  uVar16 = *(uint *)(lVar25 + 0x54);
  uVar3 = uVar16;
  if (uVar16 <= uVar4) {
    uVar3 = uVar4;
  }
  lVar11 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar26,uVar27,puVar8,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar17 = *(long *)(lVar11 + -8);
  iVar5 = *(int *)(lVar17 + 0x54);
  uVar2 = 0;
  if (iVar5 != 0) {
    uVar2 = iVar5 - 1;
  }
  uVar6 = uVar2;
  if (uVar2 <= uVar3) {
    uVar6 = uVar3;
  }
  lVar18 = *(long *)(lVar24 + -8);
  uVar13 = *(uint *)(lVar18 + 0x54);
  uVar3 = uVar13;
  if (uVar13 <= uVar6) {
    uVar3 = uVar6;
  }
  lVar19 = *(long *)(lVar17 + 0x40);
  if (iVar5 == 0) {
    lVar19 = lVar19 + 1;
  }
  if (param_2 == 0) {
    return (uint *)0x0;
  }
  uVar22 = (ulong)*(byte *)(lVar25 + 0x50);
  uVar12 = *(long *)(lVar23 + 0x40) + uVar22;
  uVar21 = (ulong)*(byte *)(lVar17 + 0x50);
  uVar20 = (ulong)*(byte *)(lVar18 + 0x50);
  if (param_2 < uVar3 || param_2 - uVar3 == 0) goto LAB_100214dd0;
  lVar1 = (lVar19 + uVar20 +
           (*(long *)(lVar25 + 0x40) + uVar21 + (uVar12 & (uVar22 ^ 0xffffffffffffffff)) &
           (uVar21 ^ 0xffffffffffffffff)) & (uVar20 ^ 0xffffffffffffffff)) +
          *(long *)(lVar18 + 0x40);
  uVar14 = (uint)lVar1;
  uVar6 = uVar14 << 3;
  if (uVar14 < 4) {
    uVar15 = ((param_2 - uVar3) + ~(-1 << (ulong)(uVar6 & 0x1f)) >> (ulong)(uVar6 & 0x1f)) + 1;
    if ((uVar15 & 0xffff0000) == 0) {
      if (uVar15 < 0x100) {
        if (1 < uVar15) goto LAB_100214d24;
      }
      else {
        uVar15 = (uint)*(ushort *)((long)param_1 + lVar1);
        if (*(ushort *)((long)param_1 + lVar1) != 0) goto LAB_100214d6c;
      }
    }
    else {
      uVar15 = *(uint *)((long)param_1 + lVar1);
      if (uVar15 != 0) goto LAB_100214d6c;
    }
  }
  else {
LAB_100214d24:
    uVar15 = (uint)*(byte *)((long)param_1 + lVar1);
    if (*(byte *)((long)param_1 + lVar1) != 0) {
LAB_100214d6c:
      uVar4 = 0;
      if (uVar14 < 4) {
        uVar4 = uVar15 - 1 << (ulong)(uVar6 & 0x1f);
      }
      if (uVar14 == 0) {
        uVar16 = 0;
      }
      else {
        uVar16 = 4;
        if (uVar14 < 4) {
          uVar16 = uVar14;
        }
        if ((int)uVar16 < 3) {
          if (uVar16 == 1) {
            uVar16 = (uint)(byte)*param_1;
          }
          else {
            uVar16 = (uint)(ushort)*param_1;
          }
        }
        else if (uVar16 == 3) {
          uVar16 = (uint)(uint3)*param_1;
        }
        else {
          uVar16 = *param_1;
        }
      }
      return (uint *)(ulong)(uVar3 + (uVar16 | uVar4) + 1);
    }
  }
  if (uVar3 == 0) {
    return (uint *)0x0;
  }
LAB_100214dd0:
  if (uVar4 == uVar3) {
    UNRECOVERED_JUMPTABLE = *(code **)(lVar23 + 0x30);
    lVar24 = lVar9;
    uVar13 = uVar4;
  }
  else {
    param_1 = (uint *)((ulong)(uVar12 + (long)param_1) & ~uVar22);
    if (uVar16 == uVar3) {
      UNRECOVERED_JUMPTABLE = *(code **)(lVar25 + 0x30);
      lVar24 = lVar10;
      uVar13 = uVar16;
    }
    else {
      uVar12 = (ulong)((long)param_1 + uVar21 + *(long *)(lVar25 + 0x40)) & ~uVar21;
      if (uVar2 == uVar3) {
        (**(code **)(lVar17 + 0x30))(uVar12,iVar5,lVar11);
        uVar3 = 0;
        if (1 < (uint)uVar12) {
          uVar3 = (uint)uVar12 - 1;
        }
        return (uint *)(ulong)uVar3;
      }
      UNRECOVERED_JUMPTABLE = *(code **)(lVar18 + 0x30);
      param_1 = (uint *)(uVar12 + lVar19 + uVar20 & ~uVar20);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000100214e7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,uVar13,lVar24);
  return param_1;
}


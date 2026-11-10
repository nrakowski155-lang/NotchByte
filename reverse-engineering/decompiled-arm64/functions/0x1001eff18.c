// rea decompile_all
// name: FUN_1001eff18
// address: 0x1001eff18
// body: available
// range: 0x1001eff18-0x1001f019b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_1001eff18(uint *param_1,uint param_2,long param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  code *UNRECOVERED_JUMPTABLE;
  long lVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  uint uVar16;
  uint uVar17;
  long lVar18;
  
  puVar6 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  uVar2 = *(undefined8 *)(param_3 + 0x10);
  uVar3 = *(undefined8 *)(param_3 + 0x18);
  lVar7 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar3,uVar2,PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar18 = *(long *)(lVar7 + -8);
  uVar4 = *(uint *)(lVar18 + 0x54);
  lVar8 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar3,uVar2,puVar6,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar11 = *(long *)(lVar8 + -8);
  uVar10 = *(uint *)(lVar11 + 0x54);
  uVar12 = uVar10;
  if (uVar10 <= uVar4) {
    uVar12 = uVar4;
  }
  uVar5 = uVar10 - 2;
  if (uVar10 < 2) {
    uVar5 = 0;
  }
  if (uVar5 <= uVar12) {
    uVar5 = uVar12;
  }
  lVar13 = *(long *)(lVar11 + 0x40);
  lVar14 = lVar13;
  if (uVar10 < 2) {
    if ((uint)lVar13 < 4) {
      uVar12 = (uint)lVar13 << 3;
      uVar12 = (~(-1 << (ulong)(uVar12 & 0x1f)) - uVar10) + 2 >> (ulong)(uVar12 & 0x1f);
      lVar14 = 1;
      if (0xfe < uVar12) {
        lVar14 = 2;
      }
      lVar1 = 0;
      if (uVar12 != 0) {
        lVar1 = lVar14;
      }
      lVar14 = 4;
      if (uVar12 < 0xffff) {
        lVar14 = lVar1;
      }
    }
    else {
      lVar14 = 1;
    }
    lVar14 = lVar14 + lVar13;
  }
  if (param_2 == 0) {
    return (uint *)0x0;
  }
  uVar15 = (ulong)*(byte *)(lVar11 + 0x50);
  uVar9 = *(long *)(lVar18 + 0x40) + uVar15;
  if (param_2 < uVar5 || param_2 - uVar5 == 0) goto LAB_1001f00f8;
  lVar14 = lVar14 + (lVar13 + uVar15 + (uVar9 & (uVar15 ^ 0xffffffffffffffff)) &
                    (uVar15 ^ 0xffffffffffffffff));
  uVar16 = (uint)lVar14;
  uVar12 = uVar16 << 3;
  if (uVar16 < 4) {
    uVar17 = ((param_2 - uVar5) + ~(-1 << (ulong)(uVar12 & 0x1f)) >> (ulong)(uVar12 & 0x1f)) + 1;
    if (uVar17 >> 0x10 == 0) {
      if (uVar17 < 0x100) {
        if (1 < uVar17) goto LAB_1001f004c;
        goto LAB_1001f00f4;
      }
      uVar17 = (uint)*(ushort *)((long)param_1 + lVar14);
    }
    else {
      uVar17 = *(uint *)((long)param_1 + lVar14);
    }
    if (uVar17 != 0) {
LAB_1001f0094:
      uVar4 = 0;
      if (uVar16 < 4) {
        uVar4 = uVar17 - 1 << (ulong)(uVar12 & 0x1f);
      }
      if (uVar16 == 0) {
        uVar12 = 0;
      }
      else {
        uVar12 = 4;
        if (uVar16 < 4) {
          uVar12 = uVar16;
        }
        if ((int)uVar12 < 3) {
          if (uVar12 == 1) {
            uVar12 = (uint)(byte)*param_1;
          }
          else {
            uVar12 = (uint)(ushort)*param_1;
          }
        }
        else if (uVar12 == 3) {
          uVar12 = (uint)(uint3)*param_1;
        }
        else {
          uVar12 = *param_1;
        }
      }
      return (uint *)(ulong)(uVar5 + (uVar12 | uVar4) + 1);
    }
  }
  else {
LAB_1001f004c:
    uVar17 = (uint)*(byte *)((long)param_1 + lVar14);
    if (*(byte *)((long)param_1 + lVar14) != 0) goto LAB_1001f0094;
  }
LAB_1001f00f4:
  if (uVar5 == 0) {
    return (uint *)0x0;
  }
LAB_1001f00f8:
  if (uVar4 == uVar5) {
    UNRECOVERED_JUMPTABLE = *(code **)(lVar18 + 0x30);
    lVar8 = lVar7;
    uVar10 = uVar4;
  }
  else {
    param_1 = (uint *)((ulong)(uVar9 + (long)param_1) & ~uVar15);
    if (uVar10 != uVar5) {
      uVar9 = (ulong)(lVar13 + uVar15 + (long)param_1) & ~uVar15;
      (**(code **)(lVar11 + 0x30))(uVar9,uVar10,lVar8);
      uVar12 = 0;
      if (2 < (uint)uVar9) {
        uVar12 = (uint)uVar9 - 2;
      }
      return (uint *)(ulong)uVar12;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(lVar11 + 0x30);
  }
                    /* WARNING: Could not recover jumptable at 0x0001001f0148. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,uVar10,lVar8);
  return param_1;
}


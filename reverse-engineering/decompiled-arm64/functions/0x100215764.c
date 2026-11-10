// rea decompile_all
// name: FUN_100215764
// address: 0x100215764
// body: available
// range: 0x100215764-0x10021593f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_100215764(uint *param_1,uint param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  long lVar9;
  code *UNRECOVERED_JUMPTABLE;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  
  puVar7 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar6 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  lVar8 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x20),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar15 = *(long *)(lVar8 + -8);
  uVar11 = *(uint *)(lVar15 + 0x54);
  lVar9 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x28),*(undefined8 *)(param_3 + 0x18),puVar7,puVar6);
  lVar10 = *(long *)(lVar9 + -8);
  uVar4 = *(uint *)(lVar10 + 0x54);
  uVar3 = uVar4;
  if (uVar4 <= uVar11) {
    uVar3 = uVar11;
  }
  if (param_2 == 0) {
    return (uint *)0x0;
  }
  uVar12 = (ulong)*(byte *)(lVar10 + 0x50);
  uVar1 = *(long *)(lVar15 + 0x40) + uVar12;
  if (param_2 < uVar3 || param_2 - uVar3 == 0) goto LAB_1002158c4;
  lVar2 = (uVar1 & (uVar12 ^ 0xffffffffffffffff)) + *(long *)(lVar10 + 0x40);
  uVar13 = (uint)lVar2;
  uVar5 = uVar13 << 3;
  if (uVar13 < 4) {
    uVar14 = ((param_2 - uVar3) + ~(-1 << (ulong)(uVar5 & 0x1f)) >> (ulong)(uVar5 & 0x1f)) + 1;
    if (uVar14 >> 0x10 == 0) {
      if (uVar14 < 0x100) {
        if (1 < uVar14) goto LAB_100215818;
        goto LAB_1002158c0;
      }
      uVar14 = (uint)*(ushort *)((long)param_1 + lVar2);
    }
    else {
      uVar14 = *(uint *)((long)param_1 + lVar2);
    }
    if (uVar14 != 0) {
LAB_100215860:
      uVar4 = 0;
      if (uVar13 < 4) {
        uVar4 = uVar14 - 1 << (ulong)(uVar5 & 0x1f);
      }
      if (uVar13 == 0) {
        uVar11 = 0;
      }
      else {
        uVar11 = 4;
        if (uVar13 < 4) {
          uVar11 = uVar13;
        }
        if ((int)uVar11 < 3) {
          if (uVar11 == 1) {
            uVar11 = (uint)(byte)*param_1;
          }
          else {
            uVar11 = (uint)(ushort)*param_1;
          }
        }
        else if (uVar11 == 3) {
          uVar11 = (uint)(uint3)*param_1;
        }
        else {
          uVar11 = *param_1;
        }
      }
      return (uint *)(ulong)(uVar3 + (uVar11 | uVar4) + 1);
    }
  }
  else {
LAB_100215818:
    uVar14 = (uint)*(byte *)((long)param_1 + lVar2);
    if (*(byte *)((long)param_1 + lVar2) != 0) goto LAB_100215860;
  }
LAB_1002158c0:
  if (uVar3 == 0) {
    return (uint *)0x0;
  }
LAB_1002158c4:
  if (uVar11 < uVar4) {
    UNRECOVERED_JUMPTABLE = *(code **)(lVar10 + 0x30);
    param_1 = (uint *)((ulong)(uVar1 + (long)param_1) & ~uVar12);
    lVar8 = lVar9;
    uVar11 = uVar4;
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(lVar15 + 0x30);
  }
                    /* WARNING: Could not recover jumptable at 0x00010021590c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,uVar11,lVar8);
  return param_1;
}


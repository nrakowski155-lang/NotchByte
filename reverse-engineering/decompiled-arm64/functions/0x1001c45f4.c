// rea decompile_all
// name: FUN_1001c45f4
// address: 0x1001c45f4
// body: available
// range: 0x1001c45f4-0x1001c479b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_1001c45f4(uint *param_1,uint param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  code *UNRECOVERED_JUMPTABLE;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  
  lVar7 = *(long *)(param_3 + 0x10);
  lVar13 = *(long *)(lVar7 + -8);
  uVar9 = *(uint *)(lVar13 + 0x54);
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x18),lVar7,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar8 = *(long *)(lVar6 + -8);
  uVar4 = *(uint *)(lVar8 + 0x54);
  uVar3 = uVar4;
  if (uVar4 <= uVar9) {
    uVar3 = uVar9;
  }
  if (param_2 == 0) {
    return (uint *)0x0;
  }
  uVar10 = (ulong)*(byte *)(lVar8 + 0x50);
  uVar1 = *(long *)(lVar13 + 0x40) + uVar10;
  if (param_2 < uVar3 || param_2 - uVar3 == 0) goto LAB_1001c4728;
  lVar2 = (uVar1 & (uVar10 ^ 0xffffffffffffffff)) + *(long *)(lVar8 + 0x40);
  uVar11 = (uint)lVar2;
  uVar5 = uVar11 << 3;
  if (uVar11 < 4) {
    uVar12 = ((param_2 - uVar3) + ~(-1 << (ulong)(uVar5 & 0x1f)) >> (ulong)(uVar5 & 0x1f)) + 1;
    if (uVar12 >> 0x10 == 0) {
      if (uVar12 < 0x100) {
        if (1 < uVar12) goto LAB_1001c467c;
        goto LAB_1001c4724;
      }
      uVar12 = (uint)*(ushort *)((long)param_1 + lVar2);
    }
    else {
      uVar12 = *(uint *)((long)param_1 + lVar2);
    }
    if (uVar12 != 0) {
LAB_1001c46c4:
      uVar4 = 0;
      if (uVar11 < 4) {
        uVar4 = uVar12 - 1 << (ulong)(uVar5 & 0x1f);
      }
      if (uVar11 == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = 4;
        if (uVar11 < 4) {
          uVar9 = uVar11;
        }
        if ((int)uVar9 < 3) {
          if (uVar9 == 1) {
            uVar9 = (uint)(byte)*param_1;
          }
          else {
            uVar9 = (uint)(ushort)*param_1;
          }
        }
        else if (uVar9 == 3) {
          uVar9 = (uint)(uint3)*param_1;
        }
        else {
          uVar9 = *param_1;
        }
      }
      return (uint *)(ulong)(uVar3 + (uVar9 | uVar4) + 1);
    }
  }
  else {
LAB_1001c467c:
    uVar12 = (uint)*(byte *)((long)param_1 + lVar2);
    if (*(byte *)((long)param_1 + lVar2) != 0) goto LAB_1001c46c4;
  }
LAB_1001c4724:
  if (uVar3 == 0) {
    return (uint *)0x0;
  }
LAB_1001c4728:
  if (uVar9 < uVar4) {
    UNRECOVERED_JUMPTABLE = *(code **)(lVar8 + 0x30);
    param_1 = (uint *)((ulong)(uVar1 + (long)param_1) & ~uVar10);
    lVar7 = lVar6;
    uVar9 = uVar4;
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(lVar13 + 0x30);
  }
                    /* WARNING: Could not recover jumptable at 0x0001001c476c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,uVar9,lVar7);
  return param_1;
}


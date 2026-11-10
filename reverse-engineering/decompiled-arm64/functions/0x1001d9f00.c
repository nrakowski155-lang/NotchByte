// rea decompile_all
// name: FUN_1001d9f00
// address: 0x1001d9f00
// body: available
// range: 0x1001d9f00-0x1001da0ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_1001d9f00(uint *param_1,uint param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  code *UNRECOVERED_JUMPTABLE;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  
  lVar12 = *(long *)(param_3 + 0x10);
  lVar13 = *(long *)(lVar12 + -8);
  uVar8 = *(uint *)(lVar13 + 0x54);
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x20),lVar12,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar7 = *(long *)(lVar6 + -8);
  uVar4 = *(uint *)(lVar7 + 0x54);
  uVar3 = uVar4;
  if (uVar4 <= uVar8) {
    uVar3 = uVar8;
  }
  if (param_2 == 0) {
    return (uint *)0x0;
  }
  uVar9 = (ulong)*(byte *)(lVar7 + 0x50);
  uVar1 = *(long *)(lVar13 + 0x40) + uVar9;
  if (param_2 < uVar3 || param_2 - uVar3 == 0) goto LAB_1001da038;
  lVar2 = (uVar1 & (uVar9 ^ 0xffffffffffffffff)) + *(long *)(lVar7 + 0x40);
  uVar10 = (uint)lVar2;
  uVar5 = uVar10 << 3;
  if (uVar10 < 4) {
    uVar11 = ((param_2 - uVar3) + ~(-1 << (ulong)(uVar5 & 0x1f)) >> (ulong)(uVar5 & 0x1f)) + 1;
    if (uVar11 >> 0x10 == 0) {
      if (uVar11 < 0x100) {
        if (1 < uVar11) goto LAB_1001d9f8c;
        goto LAB_1001da034;
      }
      uVar11 = (uint)*(ushort *)((long)param_1 + lVar2);
    }
    else {
      uVar11 = *(uint *)((long)param_1 + lVar2);
    }
    if (uVar11 != 0) {
LAB_1001d9fd4:
      uVar4 = 0;
      if (uVar10 < 4) {
        uVar4 = uVar11 - 1 << (ulong)(uVar5 & 0x1f);
      }
      if (uVar10 == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = 4;
        if (uVar10 < 4) {
          uVar8 = uVar10;
        }
        if ((int)uVar8 < 3) {
          if (uVar8 == 1) {
            uVar8 = (uint)(byte)*param_1;
          }
          else {
            uVar8 = (uint)(ushort)*param_1;
          }
        }
        else if (uVar8 == 3) {
          uVar8 = (uint)(uint3)*param_1;
        }
        else {
          uVar8 = *param_1;
        }
      }
      return (uint *)(ulong)(uVar3 + (uVar8 | uVar4) + 1);
    }
  }
  else {
LAB_1001d9f8c:
    uVar11 = (uint)*(byte *)((long)param_1 + lVar2);
    if (*(byte *)((long)param_1 + lVar2) != 0) goto LAB_1001d9fd4;
  }
LAB_1001da034:
  if (uVar3 == 0) {
    return (uint *)0x0;
  }
LAB_1001da038:
  if (uVar8 < uVar4) {
    UNRECOVERED_JUMPTABLE = *(code **)(lVar7 + 0x30);
    param_1 = (uint *)((ulong)(uVar1 + (long)param_1) & ~uVar9);
    lVar12 = lVar6;
    uVar8 = uVar4;
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(lVar13 + 0x30);
  }
                    /* WARNING: Could not recover jumptable at 0x0001001da07c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,uVar8,lVar12);
  return param_1;
}


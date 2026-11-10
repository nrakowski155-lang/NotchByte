// rea decompile_all
// name: FUN_1001d4710
// address: 0x1001d4710
// body: available
// range: 0x1001d4710-0x1001d48df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_1001d4710(uint *param_1,uint param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  code *UNRECOVERED_JUMPTABLE;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  
  lVar6 = *(long *)(param_3 + 0x10);
  lVar12 = *(long *)(lVar6 + -8);
  uVar8 = *(uint *)(lVar12 + 0x54);
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x18),lVar6,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar7 = *(long *)(lVar5 + -8);
  uVar3 = *(uint *)(lVar7 + 0x54);
  uVar2 = uVar3;
  if (uVar3 <= uVar8) {
    uVar2 = uVar8;
  }
  if (param_2 == 0) {
    return (uint *)0x0;
  }
  uVar9 = (ulong)*(byte *)(lVar7 + 0x50);
  if (param_2 < uVar2 || param_2 - uVar2 == 0) goto LAB_1001d4858;
  lVar1 = (uVar9 + 8 + (*(long *)(lVar12 + 0x40) + 7U & 0xfffffffffffffff8) + 8 &
          (uVar9 ^ 0xffffffffffffffff)) + *(long *)(lVar7 + 0x40);
  uVar10 = (uint)lVar1;
  uVar4 = uVar10 << 3;
  if (uVar10 < 4) {
    uVar11 = ((param_2 - uVar2) + ~(-1 << (ulong)(uVar4 & 0x1f)) >> (ulong)(uVar4 & 0x1f)) + 1;
    if (uVar11 >> 0x10 == 0) {
      if (uVar11 < 0x100) {
        if (1 < uVar11) goto LAB_1001d47ac;
        goto LAB_1001d4854;
      }
      uVar11 = (uint)*(ushort *)((long)param_1 + lVar1);
    }
    else {
      uVar11 = *(uint *)((long)param_1 + lVar1);
    }
    if (uVar11 != 0) {
LAB_1001d47f4:
      uVar3 = 0;
      if (uVar10 < 4) {
        uVar3 = uVar11 - 1 << (ulong)(uVar4 & 0x1f);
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
      return (uint *)(ulong)(uVar2 + (uVar8 | uVar3) + 1);
    }
  }
  else {
LAB_1001d47ac:
    uVar11 = (uint)*(byte *)((long)param_1 + lVar1);
    if (*(byte *)((long)param_1 + lVar1) != 0) goto LAB_1001d47f4;
  }
LAB_1001d4854:
  if (uVar2 == 0) {
    return (uint *)0x0;
  }
LAB_1001d4858:
  if (uVar8 < uVar3) {
    UNRECOVERED_JUMPTABLE = *(code **)(lVar7 + 0x30);
    param_1 = (uint *)(uVar9 + 8 +
                       ((ulong)((long)param_1 + *(long *)(lVar12 + 0x40) + 7) & 0xfffffffffffffff8)
                       + 8 & ~uVar9);
    lVar6 = lVar5;
    uVar8 = uVar3;
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(lVar12 + 0x30);
  }
                    /* WARNING: Could not recover jumptable at 0x0001001d48b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,uVar8,lVar6);
  return param_1;
}


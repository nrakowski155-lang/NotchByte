// rea decompile_all
// name: FUN_1001faecc
// address: 0x1001faecc
// body: available
// range: 0x1001faecc-0x1001fb0b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_1001faecc(uint *param_1,uint param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  lVar10 = *(long *)(param_3 + 0x10);
  lVar11 = *(long *)(lVar10 + -8);
  uVar2 = *(uint *)(lVar11 + 0x54);
  uVar1 = uVar2;
  if (uVar2 < 0x80000000) {
    uVar1 = 0x7fffffff;
  }
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x20),lVar10,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  uVar5 = *(ulong *)(*(long *)(lVar4 + -8) + 0x40);
  lVar9 = *(long *)(*(long *)(param_3 + 0x18) + -8);
  uVar7 = *(ulong *)(lVar9 + 0x40);
  if (uVar7 <= uVar5) {
    uVar7 = uVar5;
  }
  if (param_2 == 0) {
    return (uint *)0x0;
  }
  if (param_2 < uVar1 || param_2 - uVar1 == 0) goto LAB_1001fb030;
  uVar5 = (ulong)(*(byte *)(lVar9 + 0x50) | *(byte *)(*(long *)(lVar4 + -8) + 0x50));
  uVar7 = uVar7 + ((*(long *)(lVar11 + 0x40) + 7U & 0xfffffffffffffff8) + uVar5 + 0x10 &
                  (uVar5 ^ 0xffffffffffffffff)) + 1;
  uVar6 = (uint)uVar7;
  uVar3 = uVar6 << 3;
  if (uVar6 < 4) {
    uVar8 = ((param_2 - uVar1) + ~(-1 << (ulong)(uVar3 & 0x1f)) >> (ulong)(uVar3 & 0x1f)) + 1;
    if (uVar8 >> 0x10 == 0) {
      if (uVar8 < 0x100) {
        if (uVar8 < 2) goto LAB_1001fb030;
        goto LAB_1001faf88;
      }
      uVar8 = (uint)*(ushort *)((long)param_1 + uVar7);
    }
    else {
      uVar8 = *(uint *)((long)param_1 + uVar7);
    }
    if (uVar8 != 0) goto LAB_1001fafd8;
  }
  else {
LAB_1001faf88:
    uVar8 = (uint)*(byte *)((long)param_1 + uVar7);
    if (*(byte *)((long)param_1 + uVar7) != 0) {
LAB_1001fafd8:
      uVar2 = 0;
      if (uVar6 < 4) {
        uVar2 = uVar8 - 1 << (ulong)(uVar3 & 0x1f);
      }
      if (uVar6 != 0) {
        uVar3 = 4;
        if (uVar6 < 4) {
          uVar3 = uVar6;
        }
        if ((int)uVar3 < 3) {
          if (uVar3 == 1) {
            uVar7 = (ulong)(byte)*param_1;
          }
          else {
            uVar7 = (ulong)(ushort)*param_1;
          }
        }
        else if (uVar3 == 3) {
          uVar7 = (ulong)(uint3)*param_1;
        }
        else {
          uVar7 = (ulong)*param_1;
        }
      }
      return (uint *)(ulong)(uVar1 + ((uint)uVar7 | uVar2) + 1);
    }
  }
LAB_1001fb030:
  if (uVar2 < 0x7fffffff) {
    uVar7 = *(ulong *)((long)param_1 + *(long *)(lVar11 + 0x40) + 7 & 0xfffffffffffffff8);
    if (0xfffffffe < uVar7) {
      uVar7 = 0xffffffff;
    }
    return (uint *)(ulong)((int)uVar7 + 1);
  }
                    /* WARNING: Could not recover jumptable at 0x0001001fb060. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar11 + 0x30))(param_1,uVar2,lVar10);
  return param_1;
}


// rea decompile_all
// name: FUN_10021cbd0
// address: 0x10021cbd0
// body: available
// range: 0x10021cbd0-0x10021ccf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_10021cbd0(uint *param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  uint *puVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  
  lVar2 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_2 + 0x20),*(undefined8 *)(param_2 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar8 = *(long *)(lVar2 + -8);
  uVar4 = *(uint *)(lVar8 + 0x54);
  lVar6 = *(long *)(*(long *)(param_2 + 0x18) + -8);
  uVar5 = *(uint *)(lVar6 + 0x54);
  uVar9 = (ulong)*(byte *)(lVar6 + 0x50);
  uVar7 = *(long *)(lVar8 + 0x40) + uVar9;
  if (uVar5 != 0 || uVar4 != 0) {
    if (uVar4 < uVar5) {
      UNRECOVERED_JUMPTABLE = *(code **)(lVar6 + 0x30);
      param_1 = (uint *)(uVar7 + (long)param_1 & ~uVar9);
      lVar2 = *(long *)(param_2 + 0x18);
      uVar4 = uVar5;
    }
    else {
      UNRECOVERED_JUMPTABLE = *(code **)(lVar8 + 0x30);
    }
                    /* WARNING: Could not recover jumptable at 0x00010021ccb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,uVar4,lVar2);
    return param_1;
  }
  uVar7 = (uVar7 & (uVar9 ^ 0xffffffffffffffff)) + *(long *)(lVar6 + 0x40);
  if (*(byte *)((long)param_1 + uVar7) == 0) {
    puVar3 = (uint *)0x0;
  }
  else {
    uVar5 = (uint)uVar7;
    uVar4 = 0;
    if (uVar5 < 4) {
      uVar4 = *(byte *)((long)param_1 + uVar7) - 1 << (ulong)((uVar5 & 3) << 3);
    }
    if (uVar5 != 0) {
      uVar1 = 4;
      if (uVar5 < 4) {
        uVar1 = uVar5;
      }
      if ((int)uVar1 < 3) {
        if (uVar1 == 1) {
          uVar7 = (ulong)(byte)*param_1;
        }
        else {
          uVar7 = (ulong)(ushort)*param_1;
        }
      }
      else if (uVar1 == 3) {
        uVar7 = (ulong)(uint3)*param_1;
      }
      else {
        uVar7 = (ulong)*param_1;
      }
    }
    puVar3 = (uint *)(ulong)(((uint)uVar7 | uVar4) + 1);
  }
  return puVar3;
}


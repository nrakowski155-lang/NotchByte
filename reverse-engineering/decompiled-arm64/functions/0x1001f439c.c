// rea decompile_all
// name: thunk_FUN_1001f43a0
// address: 0x1001f439c
// body: available
// range: 0x1001f439c-0x1001f439f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_1001f43a0(uint *param_1,long param_2)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  code *UNRECOVERED_JUMPTABLE;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_2 + 0x20),*(undefined8 *)(param_2 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar4 = *(long *)(lVar3 + -8);
  uVar6 = *(ulong *)(lVar4 + 0x40);
  uVar8 = (ulong)*(byte *)(lVar4 + 0x50);
  uVar1 = (uVar6 + uVar8 & (uVar8 ^ 0xffffffffffffffff)) + uVar6;
  if (uVar1 <= uVar6) {
    uVar1 = uVar6;
  }
  bVar2 = *(byte *)((long)param_1 + uVar1);
  uVar9 = (uint)bVar2;
  if (1 < bVar2) {
    uVar5 = (uint)uVar1;
    uVar7 = 4;
    if (uVar5 < 4) {
      uVar7 = uVar5;
    }
    if ((int)uVar7 < 2) {
      if (uVar7 == 0) goto LAB_1001f4478;
      uVar7 = (uint)(byte)*param_1;
    }
    else if (uVar7 == 2) {
      uVar7 = (uint)(ushort)*param_1;
    }
    else if (uVar7 == 3) {
      uVar7 = (uint)(uint3)*param_1;
    }
    else {
      uVar7 = *param_1;
    }
    uVar9 = uVar7 | bVar2 - 2 << (ulong)((uVar5 & 3) << 3);
    if (3 < uVar5) {
      uVar9 = uVar7;
    }
    uVar9 = uVar9 + 2;
  }
LAB_1001f4478:
  UNRECOVERED_JUMPTABLE = *(code **)(lVar4 + 8);
  (*UNRECOVERED_JUMPTABLE)(param_1,lVar3);
  if (uVar9 == 1) {
                    /* WARNING: Could not recover jumptable at 0x0001001f44bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)((ulong)(uVar6 + uVar8 + (long)param_1) & ~uVar8,lVar3);
    return;
  }
  return;
}


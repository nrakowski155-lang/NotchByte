// rea decompile_all
// name: thunk_FUN_1001f12bc
// address: 0x1001f12b8
// body: available
// range: 0x1001f12b8-0x1001f12bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * thunk_FUN_1001f12bc(long *param_1,uint *param_2,long param_3)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  
  lVar2 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x18),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar3 = *(long *)(lVar2 + -8);
  lVar7 = *(long *)(lVar3 + 0x40);
  uVar4 = (ulong)*(uint *)(lVar3 + 0x50) & 0xff;
  if ((7 < (uint)uVar4 || 0x18 < lVar7 + 1U) || (*(uint *)(lVar3 + 0x50) & 0x100000) != 0) {
    lVar2 = *(long *)param_2;
    *param_1 = lVar2;
    _swift_retain();
    return (long *)(lVar2 + (uVar4 + 0x10 & (uVar4 ^ 0xffffffffffffffff)));
  }
  bVar1 = *(byte *)((long)param_2 + lVar7);
  uVar8 = (uint)bVar1;
  if (1 < bVar1) {
    uVar6 = (uint)lVar7;
    uVar5 = 4;
    if (uVar6 < 4) {
      uVar5 = uVar6;
    }
    if ((int)uVar5 < 2) {
      if (uVar5 == 0) goto LAB_1001f13ac;
      uVar5 = (uint)(byte)*param_2;
    }
    else if (uVar5 == 2) {
      uVar5 = (uint)(ushort)*param_2;
    }
    else if (uVar5 == 3) {
      uVar5 = (uint)(uint3)*param_2;
    }
    else {
      uVar5 = *param_2;
    }
    uVar8 = uVar5 | bVar1 - 2 << (ulong)((uVar6 & 3) << 3);
    if (3 < uVar6) {
      uVar8 = uVar5;
    }
    uVar8 = uVar8 + 2;
  }
LAB_1001f13ac:
  (**(code **)(lVar3 + 0x10))(param_1,param_2,lVar2);
  if (uVar8 == 1) {
    *(undefined1 *)((long)param_1 + lVar7) = 1;
  }
  else {
    *(undefined1 *)((long)param_1 + lVar7) = 0;
  }
  return param_1;
}


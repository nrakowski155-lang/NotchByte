// rea decompile_all
// name: FUN_1001f34a0
// address: 0x1001f34a0
// body: available
// range: 0x1001f34a0-0x1001f35ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001f35fc to 0x10059d2c4 _memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1001f34a0(long *param_1,uint *param_2,long param_3)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  
  lVar2 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x20),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar4 = *(long *)(lVar2 + -8);
  lVar9 = *(long *)(lVar4 + 0x40);
  uVar5 = (ulong)*(uint *)(lVar4 + 0x50) & 0xff;
  if ((7 < (uint)uVar5 || 0x18 < lVar9 + 1U) || (*(uint *)(lVar4 + 0x50) & 0x100000) != 0) {
    lVar2 = *(long *)param_2;
    *param_1 = lVar2;
    _swift_retain();
    return (long *)(lVar2 + (uVar5 + 0x10 & (uVar5 ^ 0xffffffffffffffff)));
  }
  bVar1 = *(byte *)((long)param_2 + lVar9);
  uVar6 = (uint)bVar1;
  if (1 < bVar1) {
    uVar8 = (uint)lVar9;
    uVar7 = 4;
    if (uVar8 < 4) {
      uVar7 = uVar8;
    }
    if ((int)uVar7 < 2) {
      if (uVar7 == 0) goto LAB_1001f3590;
      uVar7 = (uint)(byte)*param_2;
    }
    else if (uVar7 == 2) {
      uVar7 = (uint)(ushort)*param_2;
    }
    else if (uVar7 == 3) {
      uVar7 = (uint)(uint3)*param_2;
    }
    else {
      uVar7 = *param_2;
    }
    uVar6 = uVar7 | bVar1 - 2 << (ulong)((uVar8 & 3) << 3);
    if (3 < uVar8) {
      uVar6 = uVar7;
    }
    uVar6 = uVar6 + 2;
  }
LAB_1001f3590:
  if (uVar6 == 1) {
    (**(code **)(lVar4 + 0x10))(param_1,param_2,lVar2);
    *(undefined1 *)((long)param_1 + lVar9) = 1;
  }
  else {
    if (uVar6 != 0) {
      plVar3 = _memcpy(param_1,param_2,lVar9 + 1U);
      return plVar3;
    }
    (**(code **)(lVar4 + 0x10))(param_1,param_2,lVar2);
    *(undefined1 *)((long)param_1 + lVar9) = 0;
  }
  return param_1;
}


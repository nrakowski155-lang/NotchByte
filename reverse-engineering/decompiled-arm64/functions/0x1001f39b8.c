// rea decompile_all
// name: FUN_1001f39b8
// address: 0x1001f39b8
// body: available
// range: 0x1001f39b8-0x1001f3ac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001f3ac4 to 0x10059d2c4 _memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_1001f39b8(void *param_1,uint *param_2,long param_3)

{
  byte bVar1;
  long lVar2;
  void *pvVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  
  lVar2 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x20),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar4 = *(long *)(lVar2 + -8);
  lVar8 = *(long *)(lVar4 + 0x40);
  bVar1 = *(byte *)((long)param_2 + lVar8);
  uVar5 = (uint)bVar1;
  if (1 < bVar1) {
    uVar7 = (uint)lVar8;
    uVar6 = 4;
    if (uVar7 < 4) {
      uVar6 = uVar7;
    }
    if ((int)uVar6 < 2) {
      if (uVar6 == 0) goto LAB_1001f3a70;
      uVar6 = (uint)(byte)*param_2;
    }
    else if (uVar6 == 2) {
      uVar6 = (uint)(ushort)*param_2;
    }
    else if (uVar6 == 3) {
      uVar6 = (uint)(uint3)*param_2;
    }
    else {
      uVar6 = *param_2;
    }
    uVar5 = uVar6 | bVar1 - 2 << (ulong)((uVar7 & 3) << 3);
    if (3 < uVar7) {
      uVar5 = uVar6;
    }
    uVar5 = uVar5 + 2;
  }
LAB_1001f3a70:
  if (uVar5 == 1) {
    (**(code **)(lVar4 + 0x20))(param_1,param_2,lVar2);
    *(undefined1 *)((long)param_1 + lVar8) = 1;
  }
  else {
    if (uVar5 != 0) {
      pvVar3 = _memcpy(param_1,param_2,lVar8 + 1);
      return pvVar3;
    }
    (**(code **)(lVar4 + 0x20))(param_1);
    *(undefined1 *)((long)param_1 + lVar8) = 0;
  }
  return param_1;
}


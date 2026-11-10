// rea decompile_all
// name: FUN_100204bc4
// address: 0x100204bc4
// body: available
// range: 0x100204bc4-0x100204cf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100204bc4(long param_1,undefined8 param_2,undefined8 param_3,code *param_4)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  TargetResilientWitness *pTVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  long local_88;
  long lStack_80;
  long local_78;
  long local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  uVar7 = *(undefined8 *)(param_1 + 0x10);
  lVar9 = *(long *)(param_1 + 0x20);
  uVar8 = *(undefined8 *)(lVar9 + 8);
  lVar2 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,uVar8,uVar7,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  uStack_68 = *(undefined8 *)(param_1 + 0x18);
  lVar6 = *(long *)(param_1 + 0x28);
  lVar1 = *(long *)(param_1 + 0x30);
  local_60 = *(undefined8 *)(lVar1 + 8);
  uStack_58 = *(undefined8 *)(lVar6 + 8);
  uVar3 = 0xff;
  local_70 = lVar2;
  FUN_1001e06bc(0xff,&local_70);
  uVar4 = 0xff;
  FUN_1001f22bc(0xff,uVar7,uVar3,uVar8);
  uVar7 = 0x100628408;
  local_78 = lVar9;
  _swift_getWitnessTable(0x100628408,uVar4,&local_78);
  pTVar5 = &TargetResilientWitness_100627738;
  local_88 = lVar1;
  lStack_80 = lVar6;
  _swift_getWitnessTable(&TargetResilientWitness_100627738,uVar3,&local_88);
  lVar6 = 0x13f;
  (*param_4)(0x13f,uVar4,uVar7,pTVar5);
  if (uVar4 < 0x40) {
    local_70 = *(long *)(lVar6 + -8) + 0x40;
    _swift_initStructMetadata(param_1,0,1,&local_70,param_1 + 0x38);
  }
  return;
}


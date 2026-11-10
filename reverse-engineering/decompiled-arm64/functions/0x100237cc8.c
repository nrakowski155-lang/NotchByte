// rea decompile_all
// name: FUN_100237cc8
// address: 0x100237cc8
// body: available
// range: 0x100237cc8-0x100237eaf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100237e90) */

void FUN_100237cc8(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long extraout_x8;
  long lVar7;
  undefined1 auStack_90 [8];
  long local_88;
  undefined8 local_80;
  undefined8 local_78;
  
  lVar7 = *(long *)(param_4 + 8);
  lVar2 = 0;
  local_80 = param_2;
  local_78 = param_1;
  _swift_getAssociatedTypeWitness(0,lVar7,param_3,0x10068acc0,&TargetProtocolRequirement_10068ace8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(*(long *)(lVar2 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar6 = param_4;
  _swift_getAssociatedConformanceWitness
            (param_4,param_3,lVar2,0x10068ad50,&TargetProtocolRequirement_10068ad60);
  lVar3 = lVar7;
  _swift_getAssociatedConformanceWitness
            (lVar7,param_3,lVar2,0x10068acc0,&TargetProtocolRequirement_10068acd8);
  lVar4 = lVar7;
  local_88 = lVar3;
  _swift_getAssociatedConformanceWitness
            (lVar7,param_3,lVar2,0x10068acc0,&TargetProtocolRequirement_10068ace0);
  uVar5 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(lVar6 + 8),lVar2,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar3 = param_4;
  _swift_getAssociatedConformanceWitness
            (param_4,param_3,uVar5,0x10068ad50,&TargetProtocolRequirement_10068ad68);
  uVar1 = local_80;
  _swift_getAssociatedConformanceWitness
            (param_4,param_3,uVar5,0x10068ad50,&TargetProtocolRequirement_10068ad70);
  FUN_100238824(auStack_90 + -extraout_x8,uVar1,lVar2,lVar6,local_88,lVar4,lVar3,param_4);
  (**(code **)(lVar7 + 0x48))(local_78,auStack_90 + -extraout_x8,param_3,lVar7);
  lVar6 = 0;
  _swift_checkMetadataState(0,uVar5);
  (**(code **)(*(long *)(lVar6 + -8) + 8))(uVar1,lVar6);
  return;
}


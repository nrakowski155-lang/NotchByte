// rea decompile_all
// name: FUN_100480b74
// address: 0x100480b74
// body: available
// range: 0x100480b74-0x100480d9b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100480b74(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  long param_5)

{
  Optional OVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined7 extraout_var;
  long lVar5;
  long lVar6;
  undefined1 *puVar7;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined1 *puVar11;
  undefined1 auStack_90 [8];
  long local_88;
  long local_80;
  long lStack_78;
  undefined8 local_70;
  undefined8 local_68;
  
  uVar2 = 0xff;
  local_70 = param_2;
  local_68 = param_1;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(*(long *)(param_4 + 8) + 8),param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  uVar3 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,param_5,uVar2,0x10068f078,&TargetProtocolRequirement_10068f088);
  lVar5 = param_5;
  _swift_getAssociatedConformanceWitness
            (param_5,uVar2,uVar3,0x10068f078,&TargetProtocolRequirement_10068f080);
  lVar4 = 0xff;
  local_88 = lVar5;
  _swift_getAssociatedTypeWitness(0xff,lVar5,uVar3,0x10068f0b0,&TargetProtocolRequirement_10068f0b8)
  ;
  OVar1 = Swift::Optional::typeMetadataAccessor();
  lStack_78 = CONCAT71(extraout_var,OVar1.value);
  local_80 = *(long *)(lStack_78 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_80 + 0x40) + 0xfU & 0xfffffffffffffff0);
  puVar11 = auStack_90 + -extraout_x8;
  lVar5 = 0;
  _swift_checkMetadataState(0,uVar2);
  lVar10 = *(long *)(lVar5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar10 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar8 = (long)puVar11 - extraout_x8_00;
  lVar6 = 0;
  _swift_checkMetadataState(0,uVar3);
  lVar9 = *(long *)(lVar6 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar9 + 0x40) + 0xfU & 0xfffffffffffffff0);
  (**(code **)(param_5 + 0x18))(lVar8 - extraout_x8_01,lVar5,param_5);
  (**(code **)(lVar10 + 0x10))(lVar8,local_70,lVar5);
  puVar7 = puVar11;
  _swift_dynamicCast(puVar11,lVar8,lVar5,lVar4,6);
  (**(code **)(*(long *)(lVar4 + -8) + 0x38))(puVar11,(uint)puVar7 ^ 1,1,lVar4);
  (**(code **)(local_88 + 0x18))(local_68,puVar11,lVar6);
  (**(code **)(lVar9 + 8))(lVar8 - extraout_x8_01,lVar6);
  (**(code **)(local_80 + 8))(puVar11,lStack_78);
  return;
}


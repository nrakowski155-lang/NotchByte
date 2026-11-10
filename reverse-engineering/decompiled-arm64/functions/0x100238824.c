// rea decompile_all
// name: FUN_100238824
// address: 0x100238824
// body: available
// range: 0x100238824-0x10023897f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100238824(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  TargetProtocolConformanceDescriptor *pTVar5;
  undefined8 *puVar6;
  long extraout_x8;
  long extraout_x12;
  undefined8 auStack_c0 [4];
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 local_90;
  long lStack_88;
  undefined8 local_80;
  undefined8 local_78;
  TargetProtocolConformanceDescriptor *local_70;
  undefined8 uStack_68;
  
  local_98 = param_1;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_4 + 8),param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar1 = -extraout_x12;
  (**(code **)(extraout_x8 + 0x10))(auStack_a0 + lVar1,param_2);
  puVar2 = PTR___swiftEmptyArrayStorage_1007028e8;
  puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_100235d10(PTR___swiftEmptyArrayStorage_1007028e8);
  uVar4 = 0;
  local_90 = param_3;
  lStack_88 = param_4;
  local_80 = param_5;
  local_78 = param_6;
  local_70 = (TargetProtocolConformanceDescriptor *)param_7;
  uStack_68 = param_8;
  FUN_10023923c(0,&local_90);
  pTVar5 = &TargetProtocolConformanceDescriptor_10062b960;
  local_78 = uVar4;
  _swift_getWitnessTable(&TargetProtocolConformanceDescriptor_10062b960,uVar4);
  puVar6 = &local_90;
  local_70 = pTVar5;
  FUN_10003c408(puVar6);
  *(undefined8 *)((long)auStack_c0 + lVar1 + 0x10) = param_7;
  *(undefined8 *)((long)auStack_c0 + lVar1 + 0x18) = param_8;
  *(undefined8 *)((long)auStack_c0 + lVar1) = param_5;
  *(undefined8 *)((long)auStack_c0 + lVar1 + 8) = param_6;
  FUN_100239248(puVar6,auStack_a0 + lVar1,0,puVar2,puVar3,1,0,param_3,param_4);
  Swift::Decodable::_init();
  return;
}


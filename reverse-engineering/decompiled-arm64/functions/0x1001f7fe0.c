// rea decompile_all
// name: FUN_1001f7fe0
// address: 0x1001f7fe0
// body: available
// range: 0x1001f7fe0-0x1001f80e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_1001f7fe0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5,long param_6,long param_7,code *param_8)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  TargetResilientWitness *pTVar4;
  undefined8 uVar5;
  long local_98;
  long lStack_90;
  long local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  uVar5 = *(undefined8 *)(param_5 + 8);
  uVar1 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,uVar5,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  local_70 = *(undefined8 *)(param_7 + 8);
  uStack_68 = *(undefined8 *)(param_6 + 8);
  uVar2 = 0xff;
  local_80 = uVar1;
  uStack_78 = param_4;
  FUN_1001e06bc(0xff,&local_80);
  uVar3 = 0;
  FUN_1001f22bc(0,param_3,uVar2,uVar5);
  uVar1 = 0x100628408;
  local_88 = param_5;
  _swift_getWitnessTable(0x100628408,uVar3,&local_88);
  pTVar4 = &TargetResilientWitness_100627738;
  local_98 = param_7;
  lStack_90 = param_6;
  _swift_getWitnessTable(&TargetResilientWitness_100627738,uVar2,&local_98);
  (*param_8)(param_1,param_2,uVar3,uVar1,pTVar4);
  return (uint)param_1 & 1;
}


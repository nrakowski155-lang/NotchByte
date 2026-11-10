// rea decompile_all
// name: FUN_10020f408
// address: 0x10020f408
// body: available
// range: 0x10020f408-0x10020f547 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10020f408(undefined8 param_1,undefined8 param_2,long param_3,long param_4,long param_5)

{
  undefined *puVar1;
  code *pcVar2;
  long lVar3;
  long lVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  long lStack_68;
  
  pcVar2 = (code *)&local_80;
  pcVar5 = (code *)&local_80;
  uVar7 = *(undefined8 *)(param_4 + 0x10);
  lVar4 = param_3;
  __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
            (&local_80,param_3,uVar7,param_5);
  puVar1 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_5 + 8),uVar7,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  (**(code **)(*(long *)(lVar3 + -8) + 0x10))(param_1,lVar4,lVar3);
  (*pcVar2)(&local_80,0);
  uVar6 = *(undefined8 *)(param_4 + 0x18);
  lVar3 = *(long *)(param_4 + 0x28);
  lVar4 = 0;
  local_80 = uVar7;
  uStack_78 = uVar6;
  local_70 = param_5;
  lStack_68 = lVar3;
  FUN_10020f08c(0,&local_80);
  param_3 = param_3 + *(int *)(lVar4 + 0x34);
  __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
            (&local_80,param_3,uVar6,lVar3);
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(lVar3 + 8),uVar6,puVar1,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  (**(code **)(*(long *)(lVar4 + -8) + 0x10))(param_2,param_3,lVar4);
  (*pcVar5)(&local_80,0);
  return;
}


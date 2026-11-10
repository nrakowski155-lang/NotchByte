// rea decompile_all
// name: FUN_1001e95cc
// address: 0x1001e95cc
// body: available
// range: 0x1001e95cc-0x1001e977f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001e95cc(undefined8 param_1,undefined8 param_2,long param_3,long param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined1 *puVar4;
  code *pcVar5;
  long unaff_x20;
  long lVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 auStack_90 [8];
  undefined8 local_88;
  undefined1 auStack_80 [32];
  
  uVar7 = *(undefined8 *)(param_3 + 0x10);
  lVar2 = 0;
  local_88 = param_1;
  _swift_getAssociatedTypeWitness
            (0,param_4,uVar7,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar6 = *(long *)(lVar2 + -8);
  puVar9 = auStack_90 + -(*(long *)(lVar6 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  FUN_1001e8de0(0,uVar7,param_4);
  puVar8 = puVar9 + -(*(long *)(*(long *)(lVar3 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  (**(code **)(*(long *)(lVar3 + -8) + 0x10))(puVar8,param_2,lVar3);
  puVar4 = puVar8;
  _swift_getEnumCaseMultiPayload(puVar8,lVar3);
  if ((int)puVar4 == 1) {
    iVar1 = *(int *)(param_3 + 0x24);
    lVar3 = 0;
    _swift_getAssociatedTypeWitness
              (0,*(undefined8 *)(param_4 + 8),uVar7,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
    (**(code **)(*(long *)(lVar3 + -8) + 0x10))(local_88,unaff_x20 + iVar1,lVar3);
    puVar9 = puVar8;
  }
  else {
    (**(code **)(lVar6 + 0x20))(puVar9,puVar8,lVar2);
    pcVar5 = (code *)auStack_80;
    puVar4 = puVar9;
    __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
              (pcVar5,puVar9,uVar7,param_4);
    lVar3 = 0;
    _swift_getAssociatedTypeWitness
              (0,*(undefined8 *)(param_4 + 8),uVar7,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
    (**(code **)(*(long *)(lVar3 + -8) + 0x10))(local_88,puVar4,lVar3);
    (*pcVar5)(auStack_80,0);
  }
  (**(code **)(lVar6 + 8))(puVar9,lVar2);
  return;
}


// rea decompile_all
// name: FUN_1001c626c
// address: 0x1001c626c
// body: available
// range: 0x1001c626c-0x1001c64c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001c626c(undefined8 param_1,undefined8 param_2,long param_3,long param_4,
                  undefined8 param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  code *pcVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  long local_b0;
  long local_a8;
  long local_a0;
  undefined8 local_98;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  undefined8 uStack_68;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar1 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  uVar13 = *(undefined8 *)(param_3 + 0x18);
  lVar3 = 0;
  local_98 = param_2;
  _swift_getAssociatedTypeWitness
            (0,param_5,uVar13,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_a8 = *(long *)(lVar3 + -8);
  lVar11 = (long)&local_b0 - (*(long *)(local_a8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  uVar10 = *(undefined8 *)(param_3 + 0x10);
  lVar4 = 0;
  local_a0 = lVar3;
  _swift_getAssociatedTypeWitness(0,param_4,uVar10,puVar2,puVar1);
  lVar12 = *(long *)(lVar4 + -8);
  lVar8 = lVar11 - (*(long *)(lVar12 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  local_b0 = lVar4;
  local_80 = uVar10;
  uStack_78 = uVar13;
  local_70 = param_4;
  uStack_68 = param_5;
  FUN_1001c5a50(0,&local_80);
  lVar9 = lVar8 - (*(long *)(*(long *)(lVar3 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  (**(code **)(*(long *)(lVar3 + -8) + 0x10))(lVar9,local_98,lVar3);
  lVar5 = lVar9;
  _swift_getEnumCaseMultiPayload(lVar9,lVar3);
  lVar6 = local_a0;
  lVar4 = local_a8;
  lVar3 = local_b0;
  if ((int)lVar5 == 1) {
    (**(code **)(local_a8 + 0x20))(lVar11,lVar9,local_a0);
    pcVar7 = (code *)&local_80;
    lVar3 = lVar11;
    __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
              ((long)*(int *)(param_3 + 0x34),pcVar7,lVar11,uVar13,param_5);
    lVar5 = 0;
    _swift_getAssociatedTypeWitness
              (0,*(undefined8 *)(param_4 + 8),uVar10,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
    (**(code **)(*(long *)(lVar5 + -8) + 0x10))(param_1,lVar3,lVar5);
    (*pcVar7)(&local_80,0);
    pcVar7 = *(code **)(lVar4 + 8);
    lVar8 = lVar11;
    lVar3 = lVar6;
  }
  else {
    (**(code **)(lVar12 + 0x20))(lVar8,lVar9,local_b0);
    pcVar7 = (code *)&local_80;
    lVar4 = lVar8;
    __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
              (pcVar7,lVar8,uVar10,param_4);
    lVar6 = 0;
    _swift_getAssociatedTypeWitness
              (0,*(undefined8 *)(param_4 + 8),uVar10,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
    (**(code **)(*(long *)(lVar6 + -8) + 0x10))(param_1,lVar4,lVar6);
    (*pcVar7)(&local_80,0);
    pcVar7 = *(code **)(lVar12 + 8);
  }
  (*pcVar7)(lVar8,lVar3);
  return;
}


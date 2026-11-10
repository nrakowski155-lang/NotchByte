// rea decompile_all
// name: FUN_1001dd89c
// address: 0x1001dd89c
// body: available
// range: 0x1001dd89c-0x1001ddccb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001dd89c(undefined8 param_1,undefined8 param_2,long param_3,long param_4,
                  undefined8 param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined8 unaff_x20;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  code *pcVar15;
  String SVar16;
  undefined8 uStack_110;
  undefined4 auStack_108 [2];
  long local_100;
  long local_f8;
  undefined8 local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  long local_b0;
  undefined1 auStack_88 [40];
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar1 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  lVar9 = *(long *)(param_3 + 0x18);
  lVar3 = 0;
  local_f0 = param_5;
  _swift_getAssociatedTypeWitness
            (0,param_5,lVar9,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_d8 = *(long *)(lVar3 + -8);
  local_e0 = (long)&local_100 - (*(long *)(local_d8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_b0 = *(long *)(lVar9 + -8);
  lVar6 = local_e0 - (*(long *)(local_b0 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar10 = *(long *)(param_3 + 0x10);
  lVar4 = 0;
  local_e8 = lVar6;
  local_c8 = lVar9;
  _swift_getAssociatedTypeWitness(0,param_4,lVar10,puVar2,puVar1);
  local_f8 = *(long *)(lVar4 + -8);
  local_100 = lVar6 - (*(long *)(local_f8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar7 = *(long *)(lVar10 + -8);
  lVar6 = local_100 - (*(long *)(lVar7 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar14 = *(long *)(param_3 + -8);
  uVar8 = *(long *)(lVar14 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar9 = lVar6 - uVar8;
  lVar11 = lVar9 - uVar8;
  lVar5 = 0xff;
  local_d0 = lVar3;
  FUN_1001dcc58(0xff,lVar4,lVar3);
  lVar3 = 0;
  _swift_getTupleTypeMetadata2(0,param_3,lVar5,0,0);
  lVar13 = lVar11 - (*(long *)(*(long *)(lVar3 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar12 = (long)*(int *)(lVar3 + 0x30);
  pcVar15 = *(code **)(lVar14 + 0x10);
  (*pcVar15)(lVar13,unaff_x20,param_3);
  (**(code **)(*(long *)(lVar5 + -8) + 0x10))(lVar13 + lVar12,param_2,lVar5);
  lVar3 = lVar13;
  _swift_getEnumCaseMultiPayload(lVar13,param_3);
  if ((int)lVar3 == 1) {
    (*pcVar15)(lVar9,lVar13,param_3);
    lVar3 = lVar13 + lVar12;
    _swift_getEnumCaseMultiPayload(lVar3,lVar5);
    lVar4 = local_c8;
    lVar6 = local_e8;
    lVar5 = local_c8;
    if ((int)lVar3 != 1) {
LAB_1001ddc74:
      (**(code **)(local_b0 + 8))(lVar9,lVar5);
      *(undefined4 *)(lVar13 + -8) = 0;
      *(undefined8 *)(lVar13 + -0x10) = 0x7e;
      SVar16.bridgeObject = (void *)0x2;
      SVar16.str = (char *)0xb;
      Swift::_assertionFailure
                ((StaticString)0x1005a93e0,SVar16,(StaticString)0x0,0xe000000000000000,0x5a93c0);
                    /* WARNING: Does not return */
      pcVar15 = (code *)SoftwareBreakpoint(1,0x1001ddccc);
      (*pcVar15)();
    }
    (**(code **)(local_b0 + 0x20))(local_e8,lVar9,local_c8);
    lVar5 = local_d0;
    lVar9 = local_d8;
    lVar3 = local_e0;
    (**(code **)(local_d8 + 0x20))(local_e0,lVar13 + lVar12,local_d0);
    pcVar15 = (code *)auStack_88;
    lVar7 = lVar3;
    __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
              (pcVar15,lVar3,lVar4,local_f0);
    lVar11 = 0;
    _swift_getAssociatedTypeWitness
              (0,*(undefined8 *)(param_4 + 8),lVar10,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
    (**(code **)(*(long *)(lVar11 + -8) + 0x10))(param_1,lVar7,lVar11);
    (*pcVar15)(auStack_88,0);
    (**(code **)(lVar9 + 8))(lVar3,lVar5);
    pcVar15 = *(code **)(local_b0 + 8);
    lVar10 = lVar4;
  }
  else {
    (*pcVar15)(lVar11,lVar13,param_3);
    lVar3 = lVar13 + lVar12;
    _swift_getEnumCaseMultiPayload(lVar3,lVar5);
    lVar5 = lVar10;
    lVar9 = lVar11;
    local_b0 = lVar7;
    if ((int)lVar3 == 1) goto LAB_1001ddc74;
    (**(code **)(lVar7 + 0x20))(lVar6,lVar11,lVar10);
    lVar9 = local_f8;
    lVar3 = local_100;
    (**(code **)(local_f8 + 0x20))(local_100,lVar13 + lVar12,lVar4);
    pcVar15 = (code *)auStack_88;
    lVar5 = lVar3;
    __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
              (pcVar15,lVar3,lVar10,param_4);
    lVar11 = 0;
    _swift_getAssociatedTypeWitness
              (0,*(undefined8 *)(param_4 + 8),lVar10,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
    (**(code **)(*(long *)(lVar11 + -8) + 0x10))(param_1,lVar5,lVar11);
    (*pcVar15)(auStack_88,0);
    (**(code **)(lVar9 + 8))(lVar3,lVar4);
    pcVar15 = *(code **)(lVar7 + 8);
  }
  (*pcVar15)(lVar6,lVar10);
  (**(code **)(lVar14 + 8))(lVar13,param_3);
  return;
}


// rea decompile_all
// name: FUN_1001de928
// address: 0x1001de928
// body: available
// range: 0x1001de928-0x1001decdb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001de928(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  undefined8 param_5,undefined8 param_6)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 unaff_x20;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  code *pcVar13;
  long lVar14;
  long lVar15;
  String SVar16;
  undefined8 uStack_f0;
  undefined4 auStack_e8 [2];
  long local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  long local_90;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar1 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  lVar10 = *(long *)(param_4 + 0x18);
  lVar3 = 0;
  local_98 = param_6;
  _swift_getAssociatedTypeWitness
            (0,param_6,lVar10,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_b0 = *(long *)(lVar3 + -8);
  local_c0 = (long)&local_e0 - (*(long *)(local_b0 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_b8 = *(long *)(lVar10 + -8);
  lVar6 = local_c0 - (*(long *)(local_b8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar14 = *(long *)(param_4 + 0x10);
  lVar4 = 0;
  local_c8 = lVar6;
  local_a0 = param_5;
  local_90 = lVar10;
  _swift_getAssociatedTypeWitness(0,param_5,lVar14,puVar2,puVar1);
  local_d8 = *(long *)(lVar4 + -8);
  local_e0 = lVar6 - (*(long *)(local_d8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_d0 = *(long *)(lVar14 + -8);
  lVar8 = local_e0 - (*(long *)(local_d0 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar12 = *(long *)(param_4 + -8);
  uVar7 = *(long *)(lVar12 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar9 = lVar8 - uVar7;
  lVar6 = lVar9 - uVar7;
  lVar10 = 0xff;
  local_a8 = lVar3;
  FUN_1001dcc58(0xff,lVar4,lVar3);
  lVar3 = 0;
  _swift_getTupleTypeMetadata2(0,param_4,lVar10,0,0);
  lVar15 = lVar6 - (*(long *)(*(long *)(lVar3 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar11 = (long)*(int *)(lVar3 + 0x30);
  pcVar13 = *(code **)(lVar12 + 0x10);
  (*pcVar13)(lVar15,unaff_x20,param_4);
  (**(code **)(*(long *)(lVar10 + -8) + 0x10))(lVar15 + lVar11,param_2,lVar10);
  lVar3 = lVar15;
  _swift_getEnumCaseMultiPayload(lVar15,param_4);
  if ((int)lVar3 == 1) {
    (*pcVar13)(lVar9,lVar15,param_4);
    lVar3 = lVar15 + lVar11;
    _swift_getEnumCaseMultiPayload(lVar3,lVar10);
    lVar4 = local_90;
    lVar6 = local_b8;
    lVar14 = local_c8;
    if ((int)lVar3 != 1) {
      local_d0 = local_b8;
      lVar14 = local_90;
      lVar6 = lVar9;
LAB_1001dec84:
      (**(code **)(local_d0 + 8))(lVar6,lVar14);
      *(undefined4 *)(lVar15 + -8) = 0;
      *(undefined8 *)(lVar15 + -0x10) = 0xa6;
      SVar16.bridgeObject = (void *)0x2;
      SVar16.str = (char *)0xb;
      Swift::_assertionFailure
                ((StaticString)0x1005a93e0,SVar16,(StaticString)0x0,0xe000000000000000,0x5a93c0);
                    /* WARNING: Does not return */
      pcVar13 = (code *)SoftwareBreakpoint(1,0x1001decdc);
      (*pcVar13)();
    }
    (**(code **)(local_b8 + 0x20))(local_c8,lVar9,local_90);
    lVar9 = local_a8;
    lVar8 = local_b0;
    lVar3 = local_c0;
    (**(code **)(local_b0 + 0x20))(local_c0,lVar15 + lVar11,local_a8);
    Swift::Collection::_index(lVar3);
    (**(code **)(lVar8 + 8))(lVar3,lVar9);
    (**(code **)(lVar6 + 8))(lVar14,lVar4);
    uVar5 = 1;
  }
  else {
    (*pcVar13)(lVar6,lVar15,param_4);
    lVar3 = lVar15 + lVar11;
    _swift_getEnumCaseMultiPayload(lVar3,lVar10);
    lVar9 = local_d0;
    if ((int)lVar3 == 1) goto LAB_1001dec84;
    (**(code **)(local_d0 + 0x20))(lVar8,lVar6,lVar14);
    lVar6 = local_d8;
    lVar3 = local_e0;
    (**(code **)(local_d8 + 0x20))(local_e0,lVar15 + lVar11,lVar4);
    Swift::Collection::_index(lVar3);
    (**(code **)(lVar6 + 8))(lVar3,lVar4);
    (**(code **)(lVar9 + 8))(lVar8,lVar14);
    uVar5 = 0;
  }
  _swift_storeEnumTagMultiPayload(param_1,lVar10,uVar5);
  (**(code **)(lVar12 + 8))(lVar15,param_4);
  return;
}


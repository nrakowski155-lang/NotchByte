// rea decompile_all
// name: FUN_1001df4f4
// address: 0x1001df4f4
// body: available
// range: 0x1001df4f4-0x1001df8a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001df4f4(undefined8 param_1,undefined8 param_2,long param_3,long param_4,long param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 unaff_x20;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  code *pcVar14;
  long lVar15;
  long lVar16;
  String SVar17;
  undefined8 uStack_f0;
  undefined4 auStack_e8 [2];
  undefined1 auStack_e0 [8];
  long local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  undefined1 *local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  long local_90;
  long local_88;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar1 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  lVar11 = *(long *)(param_3 + 0x18);
  lVar4 = 0;
  local_90 = param_5;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_5 + 8),lVar11,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_a8 = *(long *)(lVar4 + -8);
  local_b8 = auStack_e0 + -(*(long *)(local_a8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_b0 = *(long *)(lVar11 + -8);
  lVar7 = (long)local_b8 - (*(long *)(local_b0 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar15 = *(long *)(param_3 + 0x10);
  lVar5 = 0;
  local_c0 = lVar7;
  local_98 = param_4;
  local_88 = lVar11;
  _swift_getAssociatedTypeWitness(0,*(undefined8 *)(param_4 + 8),lVar15,puVar2,puVar1);
  local_d0 = *(long *)(lVar5 + -8);
  local_d8 = lVar7 - (*(long *)(local_d0 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_c8 = *(long *)(lVar15 + -8);
  lVar9 = local_d8 - (*(long *)(local_c8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar13 = *(long *)(param_3 + -8);
  uVar8 = *(long *)(lVar13 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar10 = lVar9 - uVar8;
  lVar7 = lVar10 - uVar8;
  lVar11 = 0xff;
  local_a0 = lVar4;
  FUN_1001dcc58(0xff,lVar5,lVar4);
  lVar4 = 0;
  _swift_getTupleTypeMetadata2(0,param_3,lVar11,0,0);
  lVar16 = lVar7 - (*(long *)(*(long *)(lVar4 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar12 = (long)*(int *)(lVar4 + 0x30);
  pcVar14 = *(code **)(lVar13 + 0x10);
  (*pcVar14)(lVar16,unaff_x20,param_3);
  (**(code **)(*(long *)(lVar11 + -8) + 0x10))(lVar16 + lVar12,param_2,lVar11);
  lVar4 = lVar16;
  _swift_getEnumCaseMultiPayload(lVar16,param_3);
  if ((int)lVar4 == 1) {
    (*pcVar14)(lVar10,lVar16,param_3);
    lVar4 = lVar16 + lVar12;
    _swift_getEnumCaseMultiPayload(lVar4,lVar11);
    lVar5 = local_88;
    lVar15 = local_b0;
    lVar7 = local_c0;
    if ((int)lVar4 != 1) {
      local_c8 = local_b0;
      lVar7 = lVar10;
      lVar15 = local_88;
LAB_1001df850:
      (**(code **)(local_c8 + 8))(lVar7,lVar15);
      *(undefined4 *)(lVar16 + -8) = 0;
      *(undefined8 *)(lVar16 + -0x10) = 0xc2;
      SVar17.bridgeObject = (void *)0x2;
      SVar17.str = (char *)0xb;
      Swift::_assertionFailure
                ((StaticString)0x1005a93e0,SVar17,(StaticString)0x0,0xe000000000000000,0x5a93c0);
                    /* WARNING: Does not return */
      pcVar14 = (code *)SoftwareBreakpoint(1,0x1001df8a8);
      (*pcVar14)();
    }
    (**(code **)(local_b0 + 0x20))(local_c0,lVar10,local_88);
    lVar9 = local_a0;
    lVar4 = local_a8;
    puVar3 = local_b8;
    (**(code **)(local_a8 + 0x20))(local_b8,lVar16 + lVar12,local_a0);
    Swift::BidirectionalCollection::_index();
    (**(code **)(lVar4 + 8))(puVar3,lVar9);
    (**(code **)(lVar15 + 8))(lVar7,lVar5);
    uVar6 = 1;
  }
  else {
    (*pcVar14)(lVar7,lVar16,param_3);
    lVar4 = lVar16 + lVar12;
    _swift_getEnumCaseMultiPayload(lVar4,lVar11);
    lVar10 = local_c8;
    if ((int)lVar4 == 1) goto LAB_1001df850;
    (**(code **)(local_c8 + 0x20))(lVar9,lVar7,lVar15);
    lVar7 = local_d0;
    lVar4 = local_d8;
    (**(code **)(local_d0 + 0x20))(local_d8,lVar16 + lVar12,lVar5);
    Swift::BidirectionalCollection::_index();
    (**(code **)(lVar7 + 8))(lVar4,lVar5);
    (**(code **)(lVar10 + 8))(lVar9,lVar15);
    uVar6 = 0;
  }
  _swift_storeEnumTagMultiPayload(param_1,lVar11,uVar6);
  (**(code **)(lVar13 + 8))(lVar16,param_3);
  return;
}


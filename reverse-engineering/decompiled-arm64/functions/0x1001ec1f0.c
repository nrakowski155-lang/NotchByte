// rea decompile_all
// name: FUN_1001ec1f0
// address: 0x1001ec1f0
// body: available
// range: 0x1001ec1f0-0x1001ec4eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001ec1f0(undefined8 param_1,long param_2,long param_3,long param_4)

{
  undefined8 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  code *pcVar11;
  long unaff_x20;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  code *pcVar16;
  undefined1 auStack_d0 [8];
  undefined8 local_c8;
  code *pcStack_c0;
  long local_b8;
  long local_b0;
  undefined1 *local_a8;
  long local_a0;
  undefined1 auStack_80 [32];
  
  uVar15 = *(undefined8 *)(param_3 + 0x10);
  lVar4 = 0;
  local_a0 = param_2;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_4 + 8),uVar15,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar8 = *(long *)(lVar4 + -8);
  uVar9 = *(long *)(lVar8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_a8 = auStack_d0 + -uVar9;
  lVar13 = (long)local_a8 - uVar9;
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_4,uVar15,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar10 = *(long *)(lVar5 + -8);
  uVar9 = *(long *)(lVar10 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_b0 = lVar13 - uVar9;
  lVar14 = local_b0 - uVar9;
  lVar6 = 0;
  FUN_1001eb698(0,uVar15,*(undefined8 *)(param_3 + 0x18),param_4);
  lVar12 = lVar14 - (*(long *)(*(long *)(lVar6 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  (**(code **)(*(long *)(lVar6 + -8) + 0x10))(lVar12,local_a0,lVar6);
  lVar7 = lVar12;
  _swift_getEnumCaseMultiPayload(lVar12,lVar6);
  if ((int)lVar7 == 1) {
    lVar7 = 0;
    _swift_getTupleTypeMetadata2(0,lVar5,lVar5,"previous next ",0);
    iVar2 = *(int *)(lVar7 + 0x30);
    pcVar11 = *(code **)(lVar10 + 0x20);
    local_b8 = lVar10;
    (*pcVar11)(lVar14,lVar12,lVar5);
    lVar7 = local_b0;
    local_a0 = lVar14;
    (*pcVar11)(local_b0,lVar12 + iVar2,lVar5);
    puVar1 = (undefined8 *)(unaff_x20 + *(int *)(param_3 + 0x30));
    pcStack_c0 = (code *)*puVar1;
    local_c8 = puVar1[1];
    pcVar11 = (code *)auStack_80;
    __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
              (pcVar11,local_a0,uVar15,param_4);
    pcVar16 = *(code **)(lVar8 + 0x10);
    (*pcVar16)(lVar13);
    (*pcVar11)(auStack_80,0);
    pcVar11 = (code *)auStack_80;
    __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
              (pcVar11,lVar7,uVar15,param_4);
    puVar3 = local_a8;
    (*pcVar16)(local_a8);
    (*pcVar11)(auStack_80,0);
    (*pcStack_c0)(param_1,lVar13,puVar3);
    pcVar11 = *(code **)(lVar8 + 8);
    (*pcVar11)(puVar3,lVar4);
    (*pcVar11)(lVar13,lVar4);
    lVar14 = local_a0;
    pcVar11 = *(code **)(local_b8 + 8);
    (*pcVar11)(lVar7,lVar5);
  }
  else {
    (**(code **)(lVar10 + 0x20))(lVar14,lVar12,lVar5);
    pcVar11 = *(code **)(unaff_x20 + *(int *)(param_3 + 0x2c));
    pcVar16 = (code *)auStack_80;
    __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
              (pcVar16,lVar14,uVar15,param_4);
    (**(code **)(lVar8 + 0x10))(lVar13);
    (*pcVar16)(auStack_80,0);
    (*pcVar11)(param_1,lVar13);
    (**(code **)(lVar8 + 8))(lVar13,lVar4);
    pcVar11 = *(code **)(lVar10 + 8);
  }
  (*pcVar11)(lVar14,lVar5);
  return;
}


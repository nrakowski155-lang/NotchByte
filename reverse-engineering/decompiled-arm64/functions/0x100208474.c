// rea decompile_all
// name: FUN_100208474
// address: 0x100208474
// body: available
// range: 0x100208474-0x1002086df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100208474(__int64 param_1,code *param_2,undefined8 param_3,undefined8 param_4,long param_5)

{
  undefined1 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  code *pcVar9;
  long unaff_x21;
  undefined1 auStack_e0 [8];
  undefined8 local_d8;
  long local_d0;
  undefined1 *local_c8;
  long local_c0;
  long lStack_b8;
  code *local_b0;
  undefined8 uStack_a8;
  long local_a0;
  undefined1 auStack_80 [32];
  
  lVar3 = 0;
  local_b0 = param_2;
  uStack_a8 = param_3;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_5 + 8),param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  local_a0 = *(long *)(lVar3 + -8);
  lVar6 = *(long *)(local_a0 + 0x40);
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_5,param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_c0 = *(long *)(lVar4 + -8);
  uVar7 = *(long *)(local_c0 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_d0 = (long)(auStack_e0 + -(lVar6 + 0xfU & 0xfffffffffffffff0)) - uVar7;
  lVar8 = local_d0 - uVar7;
  lStack_b8 = lVar4;
  uVar7 = Swift::Collection::get_count();
  Swift::Collection::_get_startIndex();
  local_c8 = auStack_e0 + -(lVar6 + 0xfU & 0xfffffffffffffff0);
  local_d8 = param_4;
  while( true ) {
    if ((long)uVar7 < 1) {
      return;
    }
    Swift::Collection::_index(param_1);
    pcVar9 = (code *)auStack_80;
    __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
              (pcVar9,lVar8,param_4,param_5);
    lVar4 = local_a0;
    puVar1 = local_c8;
    (**(code **)(local_a0 + 0x10))(local_c8);
    (*pcVar9)(auStack_80,0);
    puVar5 = puVar1;
    (*local_b0)();
    if (unaff_x21 != 0) break;
    (**(code **)(lVar4 + 8))(puVar1,lVar3);
    lVar4 = local_d0;
    if (((ulong)puVar5 & 1) == 0) {
      Swift::Collection::_index();
      lVar2 = lStack_b8;
      lVar6 = local_c0;
      pcVar9 = *(code **)(local_c0 + 8);
      (*pcVar9)(lVar8,lStack_b8);
      (*pcVar9)(param_1,lVar2);
      param_4 = local_d8;
      (**(code **)(lVar6 + 0x20))(param_1,lVar4,lVar2);
      uVar7 = uVar7 + ~(uVar7 >> 1);
    }
    else {
      (**(code **)(local_c0 + 8))(lVar8,lStack_b8);
      uVar7 = uVar7 >> 1;
    }
  }
  (**(code **)(lVar4 + 8))(puVar1,lVar3);
  lVar3 = lStack_b8;
  pcVar9 = *(code **)(local_c0 + 8);
  (*pcVar9)(lVar8,lStack_b8);
  (*pcVar9)(param_1,lVar3);
  return;
}


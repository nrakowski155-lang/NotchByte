// rea decompile_all
// name: FUN_100227dd4
// address: 0x100227dd4
// body: available
// range: 0x100227dd4-0x100227feb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100227dd4(undefined8 param_1,code *param_2,undefined8 param_3,undefined8 param_4,
                  long param_5)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  code *pcVar5;
  ulong uVar6;
  ulong uVar7;
  long unaff_x21;
  code *pcVar8;
  long lVar9;
  undefined8 local_c0;
  ulong local_b8;
  long lStack_b0;
  code *local_a8;
  undefined8 uStack_a0;
  long local_98;
  long local_90;
  long local_88;
  undefined1 auStack_80 [32];
  
  lVar2 = 0;
  local_a8 = param_2;
  uStack_a0 = param_3;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_5 + 8),param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar9 = *(long *)(lVar2 + -8);
  uVar7 = (long)&local_c0 - (*(long *)(lVar9 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  local_b8 = uVar7;
  lStack_b0 = lVar2;
  _swift_getAssociatedTypeWitness
            (0,param_5,param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_90 = *(long *)(lVar3 + -8);
  local_98 = uVar7 - (*(long *)(local_90 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_88 = lVar3;
  Swift::Collection::_get_startIndex();
  local_c0 = param_1;
  while( true ) {
    lVar2 = local_98;
    Swift::Collection::_get_endIndex();
    lVar3 = local_88;
    lVar4 = param_5;
    _swift_getAssociatedConformanceWitness
              (param_5,param_4,local_88,
               PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
               PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
              );
    bVar1 = Swift::Equatable::___infix(param_1,lVar2,lVar3,*(undefined8 *)(lVar4 + 8));
    pcVar8 = *(code **)(local_90 + 8);
    (*pcVar8)(lVar2,lVar3);
    if (bVar1) {
      return;
    }
    pcVar5 = (code *)auStack_80;
    __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
              (pcVar5,param_1,param_4,param_5);
    lVar2 = lStack_b0;
    uVar7 = local_b8;
    (**(code **)(lVar9 + 0x10))(local_b8);
    (*pcVar5)(auStack_80,0);
    uVar6 = uVar7;
    (*local_a8)();
    if (unaff_x21 != 0) break;
    (**(code **)(lVar9 + 8))(uVar7,lVar2);
    param_1 = local_c0;
    if ((uVar6 & 1) == 0) {
      return;
    }
    Swift::Collection::_formIndex();
  }
  (**(code **)(lVar9 + 8))(uVar7,lVar2);
  (*pcVar8)(local_c0,local_88);
  return;
}


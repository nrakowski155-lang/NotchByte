// rea decompile_all
// name: FUN_100227fec
// address: 0x100227fec
// body: available
// range: 0x100227fec-0x10022828b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100227fec(undefined8 param_1,code *param_2,undefined8 param_3,undefined8 param_4,
                  long param_5)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  code *pcVar5;
  undefined1 *puVar6;
  long lVar7;
  ulong uVar8;
  code *pcVar9;
  long lVar10;
  long lVar11;
  undefined1 *puVar12;
  long unaff_x21;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined1 auStack_e0 [8];
  undefined8 local_d8;
  undefined1 auStack_80 [32];
  
  lVar15 = *(long *)(param_5 + 8);
  lVar2 = 0;
  local_d8 = param_1;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(lVar15 + 8),param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar7 = *(long *)(lVar2 + -8);
  puVar12 = auStack_e0 + -(*(long *)(lVar7 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar15,param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar13 = *(long *)(lVar3 + -8);
  uVar8 = *(long *)(lVar13 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar10 = (long)puVar12 - uVar8;
  lVar11 = lVar10 - uVar8;
  lVar14 = lVar11 - uVar8;
  Swift::Collection::_get_endIndex();
  do {
    Swift::Collection::_get_startIndex();
    lVar4 = lVar15;
    _swift_getAssociatedConformanceWitness
              (lVar15,param_4,lVar3,
               PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
               PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
              );
    bVar1 = Swift::Equatable::___infix(lVar14,lVar11,lVar3,*(undefined8 *)(lVar4 + 8));
    pcVar9 = *(code **)(lVar13 + 8);
    (*pcVar9)(lVar11,lVar3);
    if (bVar1) {
LAB_100228258:
      (**(code **)(lVar13 + 0x20))(local_d8,lVar14,lVar3);
      return;
    }
    (**(code **)(lVar13 + 0x10))(lVar10,lVar14,lVar3);
    Swift::BidirectionalCollection::_formIndex();
    pcVar5 = (code *)auStack_80;
    __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
              (pcVar5,lVar14,param_4,lVar15);
    (**(code **)(lVar7 + 0x10))(puVar12);
    (*pcVar5)(auStack_80,0);
    puVar6 = puVar12;
    (*param_2)();
    if (unaff_x21 != 0) {
      (**(code **)(lVar7 + 8))(puVar12,lVar2);
      (*pcVar9)(lVar10,lVar3);
      (*pcVar9)(lVar14,lVar3);
      return;
    }
    (**(code **)(lVar7 + 8))(puVar12,lVar2);
    if (((ulong)puVar6 & 1) == 0) {
      (*pcVar9)(lVar14,lVar3);
      lVar14 = lVar10;
      goto LAB_100228258;
    }
    (*pcVar9)(lVar10,lVar3);
  } while( true );
}


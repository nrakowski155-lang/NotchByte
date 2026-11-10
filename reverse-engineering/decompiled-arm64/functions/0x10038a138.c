// rea decompile_all
// name: FUN_10038a138
// address: 0x10038a138
// body: available
// range: 0x10038a138-0x10038a353 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10038a138(undefined8 param_1,long param_2,long param_3,undefined8 param_4,
                  undefined8 param_5)

{
  Optional OVar1;
  undefined7 extraout_var;
  long lVar2;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar3;
  code *pcVar4;
  Hasher unaff_x20;
  long lVar5;
  code *pcVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 local_80;
  long local_78;
  undefined8 local_70;
  
  lVar9 = *(long *)(param_3 + -8);
  local_80 = param_1;
  local_70 = param_5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  lVar7 = (long)&local_80 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  OVar1 = Swift::Optional::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(*(long *)(CONCAT71(extraout_var,OVar1.value) + -8) + 0x40) + 0xfU &
             0xfffffffffffffff0);
  lVar8 = lVar7 - extraout_x8_00;
  lVar3 = *(long *)(param_2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar3 + 0x40));
  lVar5 = lVar8 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  lVar2 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_4,param_2,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  local_78 = *(long *)(lVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_78 + 0x40) + 0xfU & 0xfffffffffffffff0);
  (**(code **)(lVar3 + 0x10))(lVar5,local_80,param_2);
  Swift::Sequence::_makeIterator();
  _swift_getAssociatedConformanceWitness
            (param_4,param_2,lVar2,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
            );
  Swift::IteratorProtocol::_next();
  pcVar4 = *(code **)(lVar9 + 0x30);
  lVar3 = lVar8;
  (*pcVar4)(lVar8,1,param_3);
  if ((int)lVar3 != 1) {
    pcVar6 = *(code **)(lVar9 + 0x20);
    do {
      (*pcVar6)(lVar7,lVar8,param_3);
      Swift::Hashable::hash(unaff_x20);
      (**(code **)(lVar9 + 8))(lVar7,param_3);
      Swift::IteratorProtocol::_next();
      lVar3 = lVar8;
      (*pcVar4)(lVar8,1,param_3);
    } while ((int)lVar3 != 1);
  }
  (**(code **)(local_78 + 8))(lVar5 - extraout_x8_02,lVar2);
  return;
}


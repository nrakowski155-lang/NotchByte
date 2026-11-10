// rea decompile_all
// name: FUN_10021f5e4
// address: 0x10021f5e4
// body: available
// range: 0x10021f5e4-0x10021f773 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10021f5e4(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4,
                  undefined8 param_5,long param_6,undefined8 param_7)

{
  bool bVar1;
  long lVar2;
  Range RVar3;
  code *pcVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long local_80;
  long local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  lVar7 = *(long *)(param_6 + 8);
  lVar2 = 0;
  local_80 = param_6;
  local_70 = param_1;
  local_68 = param_7;
  _swift_getAssociatedTypeWitness
            (0,lVar7,param_5,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_78 = *(long *)(lVar2 + -8);
  lVar6 = (long)&local_80 - (*(long *)(local_78 + 0x40) + 0xfU & 0xfffffffffffffff0);
  pcVar4 = *(code **)(local_78 + 0x10);
  (*pcVar4)(lVar6,param_3,lVar2);
  _swift_getAssociatedConformanceWitness
            (lVar7,param_5,lVar2,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  RVar3 = Swift::Range::typeMetadataAccessor();
  (*pcVar4)(param_2,param_3 + *(int *)(RVar3.unknown + 0x24),lVar2);
  uVar5 = *(undefined8 *)(lVar7 + 8);
  while ((bVar1 = Swift::Equatable::___infix(lVar6,param_4,lVar2,uVar5), !bVar1 &&
         (bVar1 = Swift::Equatable::___infix(param_2,param_4,lVar2,uVar5), !bVar1))) {
    Swift::BidirectionalCollection::_formIndex();
    Swift::MutableCollection::_swapAt();
    Swift::Collection::_formIndex();
  }
  (**(code **)(local_78 + 0x20))(local_70,lVar6,lVar2);
  return;
}


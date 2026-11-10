// rea decompile_all
// name: FUN_10021f458
// address: 0x10021f458
// body: available
// range: 0x10021f458-0x10021f5e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10021f458(long param_1,undefined8 param_2,long param_3)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  ulong uVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  long lVar8;
  undefined1 auStack_80 [8];
  undefined *local_78;
  long local_70;
  long local_68;
  
  puVar1 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  uVar6 = *(undefined8 *)(param_3 + 8);
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar6,param_2,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_68 = *(long *)(lVar3 + -8);
  uVar4 = *(long *)(local_68 + 0x40) + 0xfU & 0xfffffffffffffff0;
  puVar7 = auStack_80 + -uVar4;
  lVar8 = (long)puVar7 - uVar4;
  _swift_getAssociatedConformanceWitness
            (uVar6,param_2,lVar3,puVar1,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_78 = (undefined *)Swift::Range::typeMetadataAccessor();
  local_70 = param_1;
  bVar2 = Swift::Range::get_isEmpty((Range)local_78);
  if (!bVar2) {
    pcVar5 = *(code **)(local_68 + 0x10);
    (*pcVar5)(lVar8,local_70,lVar3);
    (*pcVar5)(puVar7,local_70 + *(int *)(local_78 + 0x24),lVar3);
    while (bVar2 = Swift::Comparable::<_infix(lVar8,puVar7,lVar3,uVar6), bVar2) {
      Swift::BidirectionalCollection::_formIndex();
      Swift::MutableCollection::_swapAt();
      Swift::Collection::_formIndex();
    }
    pcVar5 = *(code **)(local_68 + 8);
    (*pcVar5)(puVar7,lVar3);
    (*pcVar5)(lVar8,lVar3);
  }
  return;
}


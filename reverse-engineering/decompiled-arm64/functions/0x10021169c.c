// rea decompile_all
// name: FUN_10021169c
// address: 0x10021169c
// body: available
// range: 0x10021169c-0x100211873 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10021169c(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  undefined8 param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined1 *puVar9;
  undefined8 uVar10;
  long lVar11;
  undefined1 auStack_a0 [8];
  long local_98;
  long lStack_90;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar1 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  uVar6 = *(undefined8 *)(param_4 + 0x10);
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_5,uVar6,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_98 = *(long *)(lVar4 + -8);
  puVar9 = auStack_a0 + -(*(long *)(local_98 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar8 = *(long *)(param_4 + 0x28);
  uVar10 = *(undefined8 *)(param_4 + 0x18);
  lVar5 = 0;
  lStack_90 = lVar4;
  _swift_getAssociatedTypeWitness(0,lVar8,uVar10,puVar2,puVar1);
  lVar11 = *(long *)(lVar5 + -8);
  lVar7 = (long)puVar9 - (*(long *)(lVar11 + 0x40) + 0xfU & 0xfffffffffffffff0);
  Swift::Collection::_get_endIndex();
  lVar4 = lVar8;
  _swift_getAssociatedConformanceWitness
            (lVar8,uVar10,lVar5,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  bVar3 = Swift::Equatable::___infix(param_3,lVar7,lVar5,*(undefined8 *)(lVar4 + 8));
  (**(code **)(lVar11 + 8))(lVar7,lVar5);
  if (bVar3) {
    Swift::Collection::_index();
    Swift::Collection::_get_startIndex();
  }
  else {
    (**(code **)(local_98 + 0x10))(puVar9,param_2,lStack_90);
    (**(code **)(lVar11 + 0x10))(lVar7,param_3,lVar5);
  }
  FUN_10021159c(param_1,puVar9,lVar7,uVar6,uVar10,param_5,lVar8);
  return;
}


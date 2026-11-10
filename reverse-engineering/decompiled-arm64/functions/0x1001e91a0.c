// rea decompile_all
// name: FUN_1001e91a0
// address: 0x1001e91a0
// body: available
// range: 0x1001e91a0-0x1001e9303 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001e91a0(undefined8 param_1,long param_2,long param_3)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  code *pcVar9;
  undefined1 *puVar10;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  
  puVar1 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  uVar7 = *(undefined8 *)(param_2 + 0x10);
  lVar3 = 0;
  local_68 = param_1;
  _swift_getAssociatedTypeWitness
            (0,param_3,uVar7,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar6 = *(long *)(lVar3 + -8);
  uVar5 = *(long *)(lVar6 + 0x40) + 0xfU & 0xfffffffffffffff0;
  puVar10 = auStack_70 + -uVar5;
  lVar8 = (long)puVar10 - uVar5;
  Swift::Collection::_get_startIndex();
  Swift::Collection::_get_endIndex();
  lVar4 = param_3;
  _swift_getAssociatedConformanceWitness
            (param_3,uVar7,lVar3,puVar1,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  bVar2 = Swift::Equatable::___infix(lVar8,puVar10,lVar3,*(undefined8 *)(lVar4 + 8));
  pcVar9 = *(code **)(lVar6 + 8);
  (*pcVar9)(puVar10,lVar3);
  (*pcVar9)(lVar8,lVar3);
  if (bVar2) {
    FUN_1001e9304(local_68,param_2,param_3);
  }
  else {
    Swift::Collection::_get_startIndex();
    FUN_1001e90a8(local_68,lVar8,uVar7,param_3);
    (*pcVar9)(lVar8,lVar3);
  }
  return;
}


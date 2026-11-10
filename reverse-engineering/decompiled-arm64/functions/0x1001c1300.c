// rea decompile_all
// name: FUN_1001c1300
// address: 0x1001c1300
// body: available
// range: 0x1001c1300-0x1001c1457 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001c1300(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  int iVar3;
  undefined *puVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long unaff_x20;
  undefined1 *puVar9;
  long lVar10;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  
  puVar4 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  uVar1 = *(undefined8 *)(param_2 + 0x10);
  lVar2 = *(long *)(param_2 + 0x18);
  lVar6 = 0;
  local_68 = param_1;
  _swift_getAssociatedTypeWitness
            (0,lVar2,uVar1,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar10 = *(long *)(lVar6 + -8);
  uVar8 = *(long *)(lVar10 + 0x40) + 0xfU & 0xfffffffffffffff0;
  puVar9 = auStack_70 + -uVar8;
  iVar3 = *(int *)(param_2 + 0x24);
  Swift::Collection::_get_endIndex();
  lVar7 = lVar2;
  _swift_getAssociatedConformanceWitness
            (lVar2,uVar1,lVar6,puVar4,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  bVar5 = Swift::Equatable::___infix(unaff_x20 + iVar3,puVar9,lVar6,*(undefined8 *)(lVar7 + 8));
  (**(code **)(lVar10 + 8))(puVar9,lVar6);
  if (bVar5) {
    Swift::Collection::_get_endIndex();
  }
  else {
    Swift::Collection::_get_startIndex();
  }
  (**(code **)(lVar10 + 0x10))(puVar9,unaff_x20 + iVar3,lVar6);
  FUN_1001c1100(local_68,(long)puVar9 - uVar8,puVar9,uVar1,lVar2);
  return;
}


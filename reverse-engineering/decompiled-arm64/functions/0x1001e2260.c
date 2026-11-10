// rea decompile_all
// name: FUN_1001e2260
// address: 0x1001e2260
// body: available
// range: 0x1001e2260-0x1001e24f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001e2260(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined *puVar3;
  undefined *puVar4;
  Optional OVar5;
  bool bVar6;
  long lVar7;
  long lVar8;
  undefined7 extraout_var;
  long lVar9;
  code *pcVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long unaff_x20;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  code *local_d0;
  long local_c8;
  undefined1 auStack_80 [32];
  
  uVar1 = *(undefined8 *)(param_2 + 0x10);
  lVar2 = *(long *)(param_2 + 0x18);
  lVar7 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(lVar2 + 8),uVar1,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  puVar4 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar3 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  lVar12 = *(long *)(lVar7 + -8);
  lVar13 = (long)&local_d0 - (*(long *)(lVar12 + 0x40) + 0xfU & 0xfffffffffffffff0);
  uVar11 = *(undefined8 *)(param_2 + 0x20);
  lVar8 = 0xff;
  local_c8 = lVar7;
  _swift_getAssociatedTypeWitness();
  OVar5 = Swift::Optional::typeMetadataAccessor();
  lVar20 = *(long *)(CONCAT71(extraout_var,OVar5.value) + -8);
  uVar14 = *(long *)(lVar20 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar15 = lVar13 - uVar14;
  lVar18 = lVar15 - uVar14;
  lVar9 = 0;
  _swift_getAssociatedTypeWitness(0,lVar2,uVar1,puVar4,puVar3);
  lVar19 = *(long *)(lVar9 + -8);
  uVar14 = *(long *)(lVar19 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar17 = lVar18 - uVar14;
  lVar16 = lVar17 - uVar14;
  (**(code **)(lVar19 + 0x10))(lVar16,unaff_x20 + *(int *)(param_2 + 0x2c),lVar9);
  Swift::Collection::_get_endIndex();
  lVar7 = lVar2;
  _swift_getAssociatedConformanceWitness
            (lVar2,uVar1,lVar9,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  bVar6 = Swift::Equatable::___infix(lVar16,lVar17,lVar9,*(undefined8 *)(lVar7 + 8));
  (**(code **)(lVar19 + 8))(lVar17,lVar9);
  if (!bVar6) {
    pcVar10 = (code *)auStack_80;
    __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
              (pcVar10,lVar16,uVar1,lVar2);
    lVar7 = local_c8;
    local_d0 = pcVar10;
    (**(code **)(lVar12 + 0x10))(lVar13);
    (*local_d0)(auStack_80,0);
    Swift::Collection::_get_startIndex();
    (**(code **)(lVar12 + 8))(lVar13,lVar7);
  }
  (**(code **)(*(long *)(lVar8 + -8) + 0x38))(lVar18,bVar6,1);
  (**(code **)(lVar19 + 0x20))(lVar17,lVar16,lVar9);
  (**(code **)(lVar20 + 0x20))(lVar15,lVar18,CONCAT71(extraout_var,OVar5.value));
  FUN_1001e1b94(param_1,lVar17,lVar15,uVar1,lVar2,uVar11);
  return;
}


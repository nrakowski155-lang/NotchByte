// rea decompile_all
// name: FUN_10058aeb4
// address: 0x10058aeb4
// body: available
// range: 0x10058aeb4-0x10058afe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_10058aeb4(undefined8 param_1,long param_2)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  long extraout_x8;
  long extraout_x12;
  code *pcVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  long lVar8;
  long lVar9;
  
  puVar1 = PTR___protocol_requirements_base_descriptor_for_Swift_Identifiable_100701e60;
  lVar5 = *(long *)(param_2 + 0x20);
  uVar6 = *(undefined8 *)(param_2 + 0x10);
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar5,uVar6,
             PTR___protocol_requirements_base_descriptor_for_Swift_Identifiable_100701e60,
             PTR___associated_type_descriptor_for_Swift_Identifiable_ID_100700ff0);
  lVar9 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  puVar7 = &stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = (long)puVar7 - extraout_x12;
  FUN_10058b3e4(lVar8,param_2);
  Swift::Identifiable::_get_id();
  _swift_getAssociatedConformanceWitness
            (lVar5,uVar6,lVar3,puVar1,
             PTR___associated_conformance_descriptor_for_Swift_Identifiable_Swift_Identifiable_ID__Swift_Hashable_100701e48
            );
  bVar2 = Swift::Equatable::___infix(lVar8,puVar7,lVar3,*(undefined8 *)(lVar5 + 8));
  pcVar4 = *(code **)(lVar9 + 8);
  (*pcVar4)(puVar7,lVar3);
  (*pcVar4)(lVar8,lVar3);
  return bVar2;
}


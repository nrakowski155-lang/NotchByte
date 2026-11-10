// rea decompile_all
// name: FUN_100225aa4
// address: 0x100225aa4
// body: available
// range: 0x100225aa4-0x100225bb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100225aa4(undefined8 param_1,undefined8 param_2,long param_3)

{
  undefined8 uVar1;
  undefined *puVar2;
  code *pcVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  uVar1 = *(undefined8 *)(param_3 + 0x10);
  lVar6 = *(long *)(param_3 + 0x18);
  lVar5 = 0;
  local_68 = param_1;
  _swift_getAssociatedTypeWitness
            (0,lVar6,uVar1,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar8 = *(long *)(lVar5 + -8);
  lVar7 = *(long *)(lVar8 + 0x40);
  Swift::Collection::_get_endIndex();
  _swift_getAssociatedConformanceWitness
            (lVar6,uVar1,lVar5,puVar2,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  bVar4 = Swift::Equatable::___infix
                    (param_2,auStack_70 + -(lVar7 + 0xfU & 0xfffffffffffffff0),lVar5,
                     *(undefined8 *)(lVar6 + 8));
  (**(code **)(lVar8 + 8))(auStack_70 + -(lVar7 + 0xfU & 0xfffffffffffffff0),lVar5);
  if (!bVar4) {
    FUN_100225bb4(local_68,param_2,1,param_3);
    return;
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x100225bb4);
  (*pcVar3)();
}


// rea decompile_all
// name: FUN_1002269a0
// address: 0x1002269a0
// body: available
// range: 0x1002269a0-0x100226ab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002269a0(undefined8 param_1,undefined8 param_2,long param_3,long param_4)

{
  undefined *puVar1;
  code *pcVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  
  puVar1 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  lVar7 = *(long *)(*(long *)(param_4 + 8) + 8);
  uVar8 = *(undefined8 *)(param_3 + 0x10);
  lVar4 = 0;
  local_68 = param_1;
  _swift_getAssociatedTypeWitness
            (0,lVar7,uVar8,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar6 = *(long *)(lVar4 + -8);
  lVar5 = *(long *)(lVar6 + 0x40);
  Swift::Collection::_get_startIndex();
  _swift_getAssociatedConformanceWitness
            (lVar7,uVar8,lVar4,puVar1,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  bVar3 = Swift::Equatable::___infix
                    (param_2,auStack_70 + -(lVar5 + 0xfU & 0xfffffffffffffff0),lVar4,
                     *(undefined8 *)(lVar7 + 8));
  (**(code **)(lVar6 + 8))(auStack_70 + -(lVar5 + 0xfU & 0xfffffffffffffff0),lVar4);
  if (!bVar3) {
    FUN_100225bb4(local_68,param_2,0xffffffffffffffff,param_3);
    return;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x100226ab8);
  (*pcVar2)();
}


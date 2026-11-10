// rea decompile_all
// name: FUN_10020f1b4
// address: 0x10020f1b4
// body: available
// range: 0x10020f1b4-0x10020f2f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10020f1b4(undefined8 param_1,long param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar1 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  uVar6 = *(undefined8 *)(param_2 + 0x28);
  uVar7 = *(undefined8 *)(param_2 + 0x18);
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar6,uVar7,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar5 = *(long *)(*(long *)(lVar4 + -8) + 0x40);
  uVar8 = *(undefined8 *)(param_2 + 0x10);
  lVar4 = 0;
  _swift_getAssociatedTypeWitness(0,param_3,uVar8,puVar2,puVar1);
  lVar4 = *(long *)(*(long *)(lVar4 + -8) + 0x40);
  bVar3 = Swift::Collection::get_isEmpty();
  if (bVar3) {
    Swift::Collection::_get_endIndex();
  }
  else {
    Swift::Collection::_get_startIndex();
  }
  Swift::Collection::_get_startIndex();
  FUN_10021159c(param_1,(long)(&stack0xffffffffffffffa0 + -(lVar5 + 0xfU & 0xfffffffffffffff0)) -
                        (lVar4 + 0xfU & 0xfffffffffffffff0),
                &stack0xffffffffffffffa0 + -(lVar5 + 0xfU & 0xfffffffffffffff0),uVar8,uVar7,param_3,
                uVar6);
  return;
}


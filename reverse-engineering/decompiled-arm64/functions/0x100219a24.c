// rea decompile_all
// name: FUN_100219a24
// address: 0x100219a24
// body: available
// range: 0x100219a24-0x100219b17 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100219a24(undefined8 param_1,long param_2,long param_3)

{
  Optional OVar1;
  undefined7 extraout_var;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
  uVar4 = *(undefined8 *)(param_2 + 0x10);
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(param_3 + 8),uVar4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  OVar1 = Swift::Optional::typeMetadataAccessor();
  lVar3 = *(long *)(*(long *)(CONCAT71(extraout_var,OVar1.value) + -8) + 0x40);
  lVar2 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_3,uVar4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar2 = *(long *)(*(long *)(lVar2 + -8) + 0x40);
  Swift::Collection::_get_startIndex();
  (extension_Swift)::Swift::Collection::_get_first();
  FUN_100219960(param_1,(long)(&stack0xffffffffffffffc0 + -(lVar3 + 0xfU & 0xfffffffffffffff0)) -
                        (lVar2 + 0xfU & 0xfffffffffffffff0),
                &stack0xffffffffffffffc0 + -(lVar3 + 0xfU & 0xfffffffffffffff0),uVar4,param_3);
  return;
}


// rea decompile_all
// name: FUN_100468bfc
// address: 0x100468bfc
// body: available
// range: 0x100468bfc-0x100468cbb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100468bfc(undefined8 param_1,undefined8 param_2,long param_3)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  
  puVar1 = PTR___protocol_requirements_base_descriptor_for_Swift_BinaryInteger_100701c98;
  lVar2 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_3,param_2,
             PTR___protocol_requirements_base_descriptor_for_Swift_BinaryInteger_100701c98,
             PTR___associated_type_descriptor_for_Swift_BinaryInteger_Words_100701000);
  lVar3 = *(long *)(*(long *)(lVar2 + -8) + 0x40);
  Swift::BinaryInteger::_get_words();
  _swift_getAssociatedConformanceWitness
            (param_3,param_2,lVar2,puVar1,
             PTR___associated_conformance_descriptor_for_Swift_BinaryInteger_Swift_BinaryInteger_Words__Swift_RandomAccessCollection_100701c68
            );
  FUN_1004777b4(&stack0xffffffffffffffc0 + -(lVar3 + 0xfU & 0xfffffffffffffff0),lVar2,
                *(undefined8 *)(*(long *)(*(long *)(param_3 + 8) + 8) + 8));
  return;
}


// rea decompile_all
// name: FUN_1001f986c
// address: 0x1001f986c
// body: available
// range: 0x1001f986c-0x1001f9923 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001f986c(undefined8 param_1,undefined8 param_2,undefined8 param_3,code *param_4,
                  undefined8 param_5,undefined8 param_6,long param_7,undefined8 param_8,
                  undefined8 param_9)

{
  undefined8 uVar1;
  long lVar2;
  long unaff_x21;
  
  lVar2 = *(long *)(*(long *)(param_7 + -8) + 0x40);
  (*param_4)(&stack0xffffffffffffffc0 + -(lVar2 + 0xfU & 0xfffffffffffffff0),param_2,param_3);
  if (unaff_x21 == 0) {
    _swift_getAssociatedTypeWitness
              (0xff,param_9,param_7,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
    uVar1 = 0;
    Swift::Array<undefined>::typeMetadataAccessor();
    Swift::Array<undefined>::_append
              (&stack0xffffffffffffffc0 + -(lVar2 + 0xfU & 0xfffffffffffffff0),uVar1,param_7,param_9
              );
  }
  return;
}


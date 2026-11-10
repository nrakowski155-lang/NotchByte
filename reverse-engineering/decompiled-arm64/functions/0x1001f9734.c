// rea decompile_all
// name: FUN_1001f9734
// address: 0x1001f9734
// body: available
// range: 0x1001f9734-0x1001f982b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001f9734(undefined8 param_1,undefined8 param_2,undefined8 param_3,code *param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  long unaff_x21;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  puVar1 = PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008;
  uVar3 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,param_7,param_6,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar4 = 0;
  _swift_getAssociatedTypeWitness(0,param_8,uVar3,puVar2,puVar1);
  lVar4 = *(long *)(*(long *)(lVar4 + -8) + 0x40);
  (*param_4)(&stack0xffffffffffffffa0 + -(lVar4 + 0xfU & 0xfffffffffffffff0),param_2,param_3);
  if (unaff_x21 == 0) {
    uVar3 = 0;
    Swift::Array<undefined>::typeMetadataAccessor();
    Swift::Array<undefined>::append
              (&stack0xffffffffffffffa0 + -(lVar4 + 0xfU & 0xfffffffffffffff0),uVar3);
  }
  return;
}


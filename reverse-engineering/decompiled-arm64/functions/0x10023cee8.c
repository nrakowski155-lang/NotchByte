// rea decompile_all
// name: FUN_10023cee8
// address: 0x10023cee8
// body: available
// range: 0x10023cee8-0x10023cf67 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10023cee8(undefined8 *param_1,UnsafeBufferPointer<undefined> param_2,long param_3,
                  undefined8 param_4,long param_5)

{
  void *pvVar1;
  UnsafeRawBufferPointer UVar2;
  char *pcVar3;
  String SVar4;
  tuple2_conflict1 tVar5;
  
  pvVar1 = (void *)0x0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_5 + 8),param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  UVar2 = Swift::UnsafeRawBufferPointer::_init(param_2);
  if (UVar2.unknown == (undefined *)0x0) {
    pcVar3 = (char *)0x0;
  }
  else {
    pcVar3 = (char *)(param_3 - (long)UVar2.unknown);
  }
  SVar4.bridgeObject = pvVar1;
  SVar4.str = pcVar3;
  tVar5 = Swift::String::_fromUTF8Repairing((UnsafeBufferPointer<__int8>)UVar2.unknown,SVar4);
  *param_1 = tVar5.result.str;
  param_1[1] = tVar5.result.bridgeObject;
  *(byte *)(param_1 + 2) = tVar5.repairsMade & 1;
  return;
}


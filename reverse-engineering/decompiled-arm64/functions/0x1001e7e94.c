// rea decompile_all
// name: FUN_1001e7e94
// address: 0x1001e7e94
// body: available
// range: 0x1001e7e94-0x1001e7f77 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


code * FUN_1001e7e94(long *param_1,undefined8 param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  
  uVar1 = *(undefined8 *)(param_3 + 0x10);
  lVar4 = *(long *)(param_3 + 0x18);
  uVar2 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,lVar4,uVar1,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  uVar3 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(lVar4 + 8),uVar1,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar4 = 0;
  _swift_getTupleTypeMetadata2(0,uVar2,uVar3,"index element ",0);
  *param_1 = lVar4;
  lVar6 = *(long *)(lVar4 + -8);
  param_1[1] = lVar6;
  pvVar5 = _malloc(*(size_t *)(lVar6 + 0x40));
  param_1[2] = (long)pvVar5;
  FUN_1001e7c50(pvVar5,(long)pvVar5 + (long)*(int *)(lVar4 + 0x30),param_2,param_3);
  return FUN_1001c2450;
}


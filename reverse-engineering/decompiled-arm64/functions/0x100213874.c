// rea decompile_all
// name: FUN_100213874
// address: 0x100213874
// body: available
// range: 0x100213874-0x10021395b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


code * FUN_100213874(long *param_1,undefined8 param_2,long param_3,long param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  void *pvVar6;
  long lVar7;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  puVar1 = PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008;
  uVar3 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(param_4 + 8),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  uVar4 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(*(long *)(param_3 + 0x28) + 8),*(undefined8 *)(param_3 + 0x18),
             puVar2,puVar1);
  lVar5 = 0;
  _swift_getTupleTypeMetadata2(0,uVar3,uVar4,0,0);
  *param_1 = lVar5;
  lVar7 = *(long *)(lVar5 + -8);
  param_1[1] = lVar7;
  pvVar6 = _malloc(*(size_t *)(lVar7 + 0x40));
  param_1[2] = (long)pvVar6;
  FUN_10020f408(pvVar6,(long)pvVar6 + (long)*(int *)(lVar5 + 0x30),param_2,param_3,param_4);
  return FUN_1001c2450;
}


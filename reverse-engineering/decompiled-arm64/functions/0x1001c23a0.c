// rea decompile_all
// name: FUN_1001c23a0
// address: 0x1001c23a0
// body: available
// range: 0x1001c23a0-0x1001c244f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


code * FUN_1001c23a0(long *param_1,undefined8 param_2,long param_3)

{
  undefined8 uVar1;
  long lVar2;
  void *pvVar3;
  long lVar4;
  
  uVar1 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(*(long *)(param_3 + 0x18) + 8),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar2 = 0;
  _swift_getTupleTypeMetadata2(0,uVar1,uVar1,0,0);
  *param_1 = lVar2;
  lVar4 = *(long *)(lVar2 + -8);
  param_1[1] = lVar4;
  pvVar3 = _malloc(*(size_t *)(lVar4 + 0x40));
  param_1[2] = (long)pvVar3;
  FUN_1001c150c(pvVar3,(long)pvVar3 + (long)*(int *)(lVar2 + 0x30),param_2,param_3);
  return FUN_1001c2450;
}


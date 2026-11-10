// rea decompile_all
// name: FUN_1001e5eec
// address: 0x1001e5eec
// body: available
// range: 0x1001e5eec-0x1001e5fa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1001e5eec(long *param_1,undefined8 param_2,long param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  puVar1 = PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008;
  uVar6 = *(undefined8 *)(*(long *)(param_3 + 0x20) + 8);
  uVar3 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(*(long *)(param_3 + 0x18) + 8),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar4 = 0;
  _swift_getAssociatedTypeWitness(0,uVar6,uVar3,puVar2,puVar1);
  *param_1 = lVar4;
  lVar4 = *(long *)(lVar4 + -8);
  param_1[1] = lVar4;
  pvVar5 = _malloc(*(size_t *)(lVar4 + 0x40));
  param_1[2] = (long)pvVar5;
  FUN_1001e2e8c(pvVar5,param_2,param_3);
  auVar7._8_8_ = pvVar5;
  auVar7._0_8_ = FUN_1001c2450;
  return auVar7;
}


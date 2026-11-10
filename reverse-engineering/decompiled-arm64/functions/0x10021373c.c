// rea decompile_all
// name: FUN_10021373c
// address: 0x10021373c
// body: available
// range: 0x10021373c-0x100213873 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10021373c(undefined8 *param_1,undefined8 param_2,long param_3,long param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  void *pvVar7;
  void *pvVar8;
  long lVar9;
  long lVar10;
  undefined1 auVar11 [16];
  
  pvVar3 = _malloc(0x40);
  *param_1 = pvVar3;
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  puVar1 = PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008;
  lVar10 = *(long *)(param_4 + -8);
  lVar4 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(lVar10 + 8),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar5 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(*(long *)(param_3 + 0x28) + 8),*(undefined8 *)(param_3 + 0x18),
             puVar2,puVar1);
  lVar6 = 0;
  _swift_getTupleTypeMetadata2(0,lVar4,lVar5,0,0);
  *(long *)((long)pvVar3 + 0x20) = lVar6;
  lVar9 = *(long *)(lVar6 + -8);
  *(long *)((long)pvVar3 + 0x28) = lVar9;
  pvVar7 = _malloc(*(size_t *)(lVar9 + 0x40));
  *(void **)((long)pvVar3 + 0x30) = pvVar7;
  pvVar8 = pvVar3;
  FUN_100213874(pvVar3,param_2,param_3,lVar10);
  *(void **)((long)pvVar3 + 0x38) = pvVar8;
  (**(code **)(*(long *)(lVar4 + -8) + 0x10))(pvVar7);
  (**(code **)(*(long *)(lVar5 + -8) + 0x10))
            ((long)pvVar7 + (long)*(int *)(lVar6 + 0x30),param_3,lVar5);
  auVar11._8_8_ = pvVar7;
  auVar11._0_8_ = FUN_1001c234c;
  return auVar11;
}


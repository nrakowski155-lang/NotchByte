// rea decompile_all
// name: FUN_1001ccc80
// address: 0x1001ccc80
// body: available
// range: 0x1001ccc80-0x1001ccd7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1001ccc80(undefined8 *param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  void *pvVar6;
  long lVar7;
  undefined1 auVar8 [16];
  
  pvVar2 = _malloc(0x40);
  *param_1 = pvVar2;
  lVar1 = *(long *)(param_3 + 0x18);
  lVar3 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(param_3 + 0x20),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_SubSequence_100700fd8);
  lVar4 = 0;
  _swift_getTupleTypeMetadata2(0,lVar1,lVar3,0,0);
  *(long *)((long)pvVar2 + 0x20) = lVar4;
  lVar7 = *(long *)(lVar4 + -8);
  *(long *)((long)pvVar2 + 0x28) = lVar7;
  pvVar5 = _malloc(*(size_t *)(lVar7 + 0x40));
  *(void **)((long)pvVar2 + 0x30) = pvVar5;
  pvVar6 = pvVar2;
  FUN_1001ccd7c(pvVar2,param_2,param_3);
  *(void **)((long)pvVar2 + 0x38) = pvVar6;
  (**(code **)(*(long *)(lVar1 + -8) + 0x10))(pvVar5);
  (**(code **)(*(long *)(lVar3 + -8) + 0x10))
            ((long)pvVar5 + (long)*(int *)(lVar4 + 0x30),param_3,lVar3);
  auVar8._8_8_ = pvVar5;
  auVar8._0_8_ = FUN_1001c234c;
  return auVar8;
}


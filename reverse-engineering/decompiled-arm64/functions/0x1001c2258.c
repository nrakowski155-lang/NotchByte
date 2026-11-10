// rea decompile_all
// name: FUN_1001c2258
// address: 0x1001c2258
// body: available
// range: 0x1001c2258-0x1001c234b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1001c2258(undefined8 *param_1,undefined8 param_2,long param_3)

{
  void *pvVar1;
  long lVar2;
  long lVar3;
  void *pvVar4;
  void *pvVar5;
  long lVar6;
  code *pcVar7;
  undefined1 auVar8 [16];
  
  pvVar1 = _malloc(0x40);
  *param_1 = pvVar1;
  lVar2 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(*(long *)(param_3 + 0x18) + 8),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar3 = 0;
  _swift_getTupleTypeMetadata2(0,lVar2,lVar2,0,0);
  *(long *)((long)pvVar1 + 0x20) = lVar3;
  lVar6 = *(long *)(lVar3 + -8);
  *(long *)((long)pvVar1 + 0x28) = lVar6;
  pvVar4 = _malloc(*(size_t *)(lVar6 + 0x40));
  *(void **)((long)pvVar1 + 0x30) = pvVar4;
  pvVar5 = pvVar1;
  FUN_1001c23a0(pvVar1,param_2,param_3);
  *(void **)((long)pvVar1 + 0x38) = pvVar5;
  pcVar7 = *(code **)(*(long *)(lVar2 + -8) + 0x10);
  (*pcVar7)(pvVar4);
  (*pcVar7)((long)pvVar4 + (long)*(int *)(lVar3 + 0x30),param_3,lVar2);
  auVar8._8_8_ = pvVar4;
  auVar8._0_8_ = FUN_1001c234c;
  return auVar8;
}


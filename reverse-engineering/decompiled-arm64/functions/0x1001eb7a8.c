// rea decompile_all
// name: FUN_1001eb7a8
// address: 0x1001eb7a8
// body: available
// range: 0x1001eb7a8-0x1001eb8bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001eb7a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 *puVar5;
  long lVar6;
  code *pcVar7;
  
  lVar2 = 0;
  FUN_1001eb698(0,param_4,param_5,param_6);
  lVar6 = *(long *)(lVar2 + -8);
  puVar5 = &stack0xffffffffffffffa0 + -(*(long *)(lVar6 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,param_6,param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar4 = 0;
  _swift_getTupleTypeMetadata2(0,lVar3,lVar3,"previous next ",0);
  iVar1 = *(int *)(lVar4 + 0x30);
  pcVar7 = *(code **)(*(long *)(lVar3 + -8) + 0x10);
  (*pcVar7)(puVar5,param_2,lVar3);
  (*pcVar7)(puVar5 + iVar1,param_3,lVar3);
  _swift_storeEnumTagMultiPayload(puVar5,lVar2,1);
  (**(code **)(lVar6 + 0x20))(param_1,puVar5,lVar2);
  return;
}


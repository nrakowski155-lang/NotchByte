// rea decompile_all
// name: FUN_1001ec034
// address: 0x1001ec034
// body: available
// range: 0x1001ec034-0x1001ec1ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001ec034(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  undefined1 *puVar3;
  ulong uVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  long lVar11;
  
  uVar6 = *(undefined8 *)(param_3 + 0x10);
  lVar1 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_4,uVar6,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar11 = *(long *)(lVar1 + -8);
  uVar4 = *(long *)(lVar11 + 0x40) + 0xfU & 0xfffffffffffffff0;
  puVar9 = &stack0xffffffffffffff90 + -uVar4;
  puVar7 = puVar9 + -uVar4;
  uVar8 = *(undefined8 *)(param_3 + 0x18);
  lVar2 = 0;
  FUN_1001eb698(0,uVar6,uVar8,param_4);
  puVar10 = puVar7 + -(*(long *)(*(long *)(lVar2 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  (**(code **)(*(long *)(lVar2 + -8) + 0x10))(puVar10,param_2,lVar2);
  puVar3 = puVar10;
  _swift_getEnumCaseMultiPayload(puVar10,lVar2);
  if ((int)puVar3 == 1) {
    lVar2 = 0;
    _swift_getTupleTypeMetadata2(0,lVar1,lVar1,"previous next ",0);
    (**(code **)(lVar11 + 0x20))(puVar7,puVar10 + *(int *)(lVar2 + 0x30),lVar1);
    FUN_1001eb6e0(param_1,puVar7,uVar6,uVar8,param_4);
    puVar9 = puVar7;
  }
  else {
    (**(code **)(lVar11 + 0x20))(puVar7,puVar10,lVar1);
    Swift::Collection::_index();
    FUN_1001eb7a8(param_1,puVar7,puVar9,uVar6,uVar8,param_4);
    puVar10 = puVar7;
  }
  pcVar5 = *(code **)(lVar11 + 8);
  (*pcVar5)(puVar9,lVar1);
  (*pcVar5)(puVar10,lVar1);
  return;
}


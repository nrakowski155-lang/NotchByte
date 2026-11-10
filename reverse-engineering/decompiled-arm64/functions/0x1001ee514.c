// rea decompile_all
// name: FUN_1001ee514
// address: 0x1001ee514
// body: available
// range: 0x1001ee514-0x1001ee6b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001ee514(Hasher param_1,long param_2)

{
  long lVar1;
  long lVar2;
  undefined1 *puVar3;
  Hasher HVar4;
  code *pcVar5;
  undefined1 *puVar6;
  Hasher HVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  
  uVar8 = *(undefined8 *)(param_2 + 0x20);
  uVar9 = *(undefined8 *)(param_2 + 0x10);
  lVar1 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar8,uVar9,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar10 = *(long *)(lVar1 + -8);
  puVar6 = &stack0xffffffffffffffa0 + -(*(long *)(lVar10 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar2 = 0;
  FUN_1001eb698(0,uVar9,*(undefined8 *)(param_2 + 0x18),uVar8);
  HVar7.unknown = puVar6 + -(*(long *)(*(long *)(lVar2 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  (**(code **)(*(long *)(lVar2 + -8) + 0x10))(HVar7.unknown);
  puVar3 = HVar7.unknown;
  _swift_getEnumCaseMultiPayload(HVar7.unknown,lVar2);
  if ((int)puVar3 == 1) {
    lVar2 = 0;
    _swift_getTupleTypeMetadata2(0,lVar1,lVar1,"previous next ",0);
    HVar4.unknown = HVar7.unknown + *(int *)(lVar2 + 0x30);
    (**(code **)(lVar10 + 0x20))(puVar6,HVar4.unknown,lVar1);
    Swift::Hasher::_combine(1,HVar4);
    Swift::Hashable::hash(param_1);
    pcVar5 = *(code **)(lVar10 + 8);
    (*pcVar5)(puVar6,lVar1);
    (*pcVar5)(HVar7.unknown,lVar1);
  }
  else {
    (**(code **)(lVar10 + 0x20))(puVar6,HVar7.unknown,lVar1);
    Swift::Hasher::_combine(0,HVar7);
    Swift::Hashable::hash(param_1);
    (**(code **)(lVar10 + 8))(puVar6,lVar1);
  }
  return;
}


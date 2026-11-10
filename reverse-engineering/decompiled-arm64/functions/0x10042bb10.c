// rea decompile_all
// name: FUN_10042bb10
// address: 0x10042bb10
// body: available
// range: 0x10042bb10-0x10042bc3f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10042bb10(undefined8 param_1,undefined8 param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long extraout_x8;
  undefined8 *puVar3;
  long lVar4;
  undefined8 auStack_60 [2];
  
  lVar4 = *(long *)(param_3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar4 + 0x40));
  puVar3 = (undefined8 *)((long)auStack_60 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  (**(code **)(lVar4 + 0x10))(puVar3);
  puVar1 = puVar3;
  _swift_getEnumCaseMultiPayload(puVar3,param_3);
  if ((int)puVar1 == 1) {
    auStack_60[1] = *puVar3;
    uVar2 = 0;
    Swift::Array<undefined>::typeMetadataAccessor();
    _swift_getWitnessTable
              (PTR_Swift__Swift__Array<undefined>_>Swift__MutableCollection_100701708,uVar2);
    _swift_getWitnessTable
              (PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728,uVar2);
    (extension_Swift)::Swift::MutableCollection::_sort();
    FUN_10042c680();
    _swift_bridgeObjectRelease(auStack_60[1]);
  }
  else {
    (**(code **)(lVar4 + 8))(puVar3,param_3);
  }
  return;
}


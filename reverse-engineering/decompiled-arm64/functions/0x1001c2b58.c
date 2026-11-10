// rea decompile_all
// name: FUN_1001c2b58
// address: 0x1001c2b58
// body: available
// range: 0x1001c2b58-0x1001c2bfb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001c2b58(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  bool bVar1;
  undefined8 uVar2;
  tuple2_conflict3 tVar3;
  
  tVar3 = Swift::Array<undefined>::_allocateUninitialized(0);
  uVar2 = 0;
  Swift::Array<undefined>::typeMetadataAccessor();
  _swift_getWitnessTable(PTR_Swift__Swift__Array<undefined>_>Swift__Collection_100701730,uVar2);
  bVar1 = (extension_Swift)::Swift::Collection::get_isEmpty();
  if (bVar1) {
    _swift_bridgeObjectRelease(tVar3._0_8_);
    Swift::Set::init();
  }
  else {
    FUN_1001c2c60(tVar3._0_8_,param_2,param_4);
  }
  return;
}


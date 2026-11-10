// rea decompile_all
// name: FUN_100252044
// address: 0x100252044
// body: available
// range: 0x100252044-0x1002520eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001002520cc) */

undefined * FUN_100252044(long param_1)

{
  _DictionaryStorage *this;
  undefined *puVar1;
  undefined *capacity;
  
  capacity = *(undefined **)(param_1 + 0x10);
  puVar1 = PTR___swiftEmptyDictionarySingleton_1007028f0;
  if (capacity != (undefined *)0x0) {
    this = (_DictionaryStorage *)&DAT_1007709f0;
    FUN_1001be828();
    Swift::_DictionaryStorage::_allocate(this,(__int64)capacity);
    puVar1 = capacity;
  }
  _swift_bridgeObjectRetain(param_1);
  FUN_100252818();
  _swift_bridgeObjectRelease(param_1);
  return puVar1;
}


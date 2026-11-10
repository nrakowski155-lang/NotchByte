// rea decompile_all
// name: FUN_1002520ec
// address: 0x1002520ec
// body: available
// range: 0x1002520ec-0x10025219b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010025217c) */

void FUN_1002520ec(undefined8 *param_1,long param_2)

{
  _DictionaryStorage *this;
  undefined *puVar1;
  undefined *capacity;
  
  capacity = *(undefined **)(param_2 + 0x10);
  puVar1 = PTR___swiftEmptyDictionarySingleton_1007028f0;
  if (capacity != (undefined *)0x0) {
    this = (_DictionaryStorage *)&DAT_1007709f0;
    FUN_1001be828();
    Swift::_DictionaryStorage::_allocate(this,(__int64)capacity);
    puVar1 = capacity;
  }
  _swift_bridgeObjectRetain(param_2);
  FUN_100252818();
  _swift_bridgeObjectRelease(param_2);
  *param_1 = puVar1;
  return;
}


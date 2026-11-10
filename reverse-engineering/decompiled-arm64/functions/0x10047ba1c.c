// rea decompile_all
// name: FUN_10047ba1c
// address: 0x10047ba1c
// body: available
// range: 0x10047ba1c-0x10047badb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010047babc) */

void FUN_10047ba1c(undefined8 *param_1,long param_2)

{
  _DictionaryStorage *this;
  undefined *puVar1;
  undefined *puVar2;
  
  puVar2 = *(undefined **)(param_2 + 0x10);
  puVar1 = PTR___swiftEmptyDictionarySingleton_1007028f0;
  if (puVar2 != (undefined *)0x0) {
    this = (_DictionaryStorage *)&DAT_100777c28;
    FUN_1001be828();
    Swift::_DictionaryStorage::_allocate(this,(__int64)puVar2);
    puVar1 = puVar2;
  }
  _swift_bridgeObjectRetain(param_2);
  FUN_10047bfa8();
  _swift_bridgeObjectRelease(param_2);
  puVar2 = &DAT_100777c30;
  FUN_1001be828();
  param_1[3] = puVar2;
  *param_1 = puVar1;
  return;
}


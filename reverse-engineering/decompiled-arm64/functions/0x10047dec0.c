// rea decompile_all
// name: FUN_10047dec0
// address: 0x10047dec0
// body: available
// range: 0x10047dec0-0x10047df8b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010047df5c) */

undefined1 FUN_10047dec0(undefined8 param_1,long param_2)

{
  JSONDecoder *pJVar1;
  undefined1 local_31;
  
  if (param_2 == 0) {
    return 2;
  }
  _swift_bridgeObjectRetain(param_2);
  FUN_1004823c4(param_1,param_2);
  pJVar1 = Foundation::JSONDecoder::typeMetadataAccessor();
  _swift_allocObject(pJVar1,*(undefined4 *)(pJVar1 + 0x30),*(undefined2 *)(pJVar1 + 0x34));
  pJVar1 = Foundation::JSONDecoder::init(pJVar1);
  Foundation::JSONDecoder::_decode(pJVar1,(Data)PTR___type_metadata_for_Swift_Bool_100701758);
  FUN_1000863a4(param_1,param_2);
  _swift_release(pJVar1);
  return local_31;
}


// rea decompile_all
// name: FUN_1000418a4
// address: 0x1000418a4
// body: available
// range: 0x1000418a4-0x10004197f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_1000418a4(ID param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  Binding BVar3;
  NSString *pNVar4;
  String SVar5;
  undefined8 local_38;
  
  puVar2 = &DAT_100760648;
  FUN_1000025c4();
  _swift_allocObject();
  *(undefined8 *)(puVar2 + 0x18) = 2;
  *(undefined8 *)(puVar2 + 0x10) = 1;
  BVar3.unknown = &DAT_100760650;
  FUN_1000025c4();
  SwiftUI::Binding::get_wrappedValue(BVar3);
  puVar1 = PTR___protocol_witness_table_for_Swift_Double___Swift_CVarArg_in_Swift_1007017d8;
  *(undefined **)(puVar2 + 0x38) = PTR___type_metadata_for_Swift_Double_100701798;
  *(undefined **)(puVar2 + 0x40) = puVar1;
  *(undefined8 *)(puVar2 + 0x20) = local_38;
  SVar5 = (extension_Foundation)::Swift::String::_init();
  pNVar4 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(SVar5.bridgeObject);
  _objc_msgSend(param_1,"setStringValue:",pNVar4);
  return 0;
}


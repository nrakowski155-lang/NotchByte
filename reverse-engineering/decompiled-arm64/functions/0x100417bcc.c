// rea decompile_all
// name: FUN_100417bcc
// address: 0x100417bcc
// body: available
// range: 0x100417bcc-0x100417c23 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100417bcc(__int64 param_1,Hasher param_2)

{
  code *pcVar1;
  Hasher HVar2;
  undefined8 *unaff_x20;
  String SVar3;
  undefined1 auStack_68 [72];
  
  pcVar1 = (code *)*unaff_x20;
  HVar2 = Swift::Hasher::init(param_1);
  (*pcVar1)();
  SVar3.bridgeObject = param_2.unknown;
  SVar3.str = HVar2.unknown;
  Swift::String::hash((Hasher)auStack_68,SVar3);
  _swift_bridgeObjectRelease();
  Swift::Hasher::_finalize(param_2);
  return;
}


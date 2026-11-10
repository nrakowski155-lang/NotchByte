// rea decompile_all
// name: FUN_10034e13c
// address: 0x10034e13c
// body: available
// range: 0x10034e13c-0x10034e1c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


String FUN_10034e13c(void)

{
  undefined8 *unaff_x20;
  undefined8 uVar1;
  String SVar2;
  
  uVar1 = *unaff_x20;
  _swift_unknownObjectRetain(uVar1);
  FUN_1001be828(&DAT_1007744b0);
  FUN_10034e8e0();
  SVar2.bridgeObject = (void *)0xe100000000000000;
  SVar2.str = (char *)0x3a;
  SVar2 = (extension_Swift)::Swift::BidirectionalCollection::_joined(SVar2);
  _swift_unknownObjectRelease(uVar1);
  return SVar2;
}


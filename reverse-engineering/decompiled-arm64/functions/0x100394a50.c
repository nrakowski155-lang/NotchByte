// rea decompile_all
// name: FUN_100394a50
// address: 0x100394a50
// body: available
// range: 0x100394a50-0x100394af7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


String FUN_100394a50(void)

{
  undefined8 uVar1;
  undefined8 *unaff_x20;
  String SVar2;
  
  uVar1 = *unaff_x20;
  _swift_bridgeObjectRetain(uVar1);
  FUN_1001be828(&DAT_100774d70);
  FUN_100375254(&DAT_100774d78,&DAT_100774d70,FUN_100397048,
                PTR__Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__BidirectionalCollection_1007020b0
               );
  SVar2.bridgeObject = (void *)0xe200000000000000;
  SVar2.str = (char *)0x202c;
  SVar2 = (extension_Swift)::Swift::BidirectionalCollection::_joined(SVar2);
  _swift_bridgeObjectRelease(uVar1);
  return SVar2;
}


// rea decompile_all
// name: FUN_100394af8
// address: 0x100394af8
// body: available
// range: 0x100394af8-0x100394bfb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100394af8(undefined8 param_1,_StringGuts param_2)

{
  undefined1 auVar1 [16];
  char *pcVar2;
  undefined8 *puVar3;
  String SVar4;
  String SVar5;
  String SVar6;
  String SVar7;
  
  Swift::_StringGuts::grow(0x1b,param_2);
  _swift_bridgeObjectRelease(0xe000000000000000);
  _swift_bridgeObjectRetain(param_1);
  pcVar2 = &DAT_100774d70;
  FUN_1001be828();
  puVar3 = &DAT_100774d78;
  FUN_100375254(&DAT_100774d78,&DAT_100774d70,FUN_100397048,
                PTR__Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__BidirectionalCollection_1007020b0
               );
  SVar4.bridgeObject = (void *)0xe200000000000000;
  SVar4.str = (char *)0x202c;
  SVar4 = (extension_Swift)::Swift::BidirectionalCollection::_joined(SVar4);
  _swift_bridgeObjectRelease(param_1);
  SVar6.bridgeObject = puVar3;
  SVar6.str = pcVar2;
  Swift::String::append(SVar4,SVar6);
  _swift_bridgeObjectRelease(SVar4.bridgeObject);
  SVar5.bridgeObject = (void *)0xe100000000000000;
  SVar5.str = (char *)0x29;
  SVar7.bridgeObject = puVar3;
  SVar7.str = pcVar2;
  Swift::String::append(SVar5,SVar7);
  auVar1._8_8_ = 0x80000001005bf6e0;
  auVar1._0_8_ = 0xd000000000000018;
  return auVar1;
}


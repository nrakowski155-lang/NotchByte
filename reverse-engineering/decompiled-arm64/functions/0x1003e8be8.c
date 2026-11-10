// rea decompile_all
// name: FUN_1003e8be8
// address: 0x1003e8be8
// body: available
// range: 0x1003e8be8-0x1003e8ccf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1003e8be8(undefined8 param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  char *pcVar1;
  char *pcVar2;
  String SVar3;
  String SVar4;
  String SVar5;
  String SVar6;
  String separator;
  
  Swift::_StringGuts::grow(0x2e,param_2);
  SVar3.bridgeObject = (void *)0x80000001005c0a20;
  SVar3.str = (char *)0xd00000000000002c;
  SVar4.bridgeObject = param_4;
  SVar4.str = param_3;
  Swift::String::append(SVar3,SVar4);
  _swift_bridgeObjectRetain(param_1);
  pcVar1 = &DAT_100774d70;
  FUN_1001be828();
  pcVar2 = pcVar1;
  FUN_1003eb000();
  separator.bridgeObject = (void *)0xe200000000000000;
  separator.str = (char *)0x202c;
  SVar3 = (extension_Swift)::Swift::BidirectionalCollection::_joined(separator);
  _swift_bridgeObjectRelease(param_1);
  SVar5.bridgeObject = pcVar2;
  SVar5.str = pcVar1;
  Swift::String::append(SVar3,SVar5);
  _swift_bridgeObjectRelease(SVar3.bridgeObject);
  SVar6.bridgeObject = pcVar2;
  SVar6.str = pcVar1;
  Swift::String::append((String)(ZEXT816(0xe000000000000000) << 0x40),SVar6);
  return ZEXT816(0xe000000000000000) << 0x40;
}


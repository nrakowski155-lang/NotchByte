// rea decompile_all
// name: FUN_1003e2ce8
// address: 0x1003e2ce8
// body: available
// range: 0x1003e2ce8-0x1003e2d97 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1003e2ce8(undefined8 param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  String SVar1;
  String SVar2;
  String SVar3;
  String SVar4;
  String SVar5;
  
  Swift::_StringGuts::grow(0x47,param_2);
  SVar1.bridgeObject = (void *)0x80000001005c0880;
  SVar1.str = (char *)0xd000000000000038;
  SVar3.bridgeObject = param_4;
  SVar3.str = param_3;
  Swift::String::append(SVar1,SVar3);
  SVar1 = Swift::Array<undefined>::get_description(param_1,&DAT_100733c30);
  SVar4.bridgeObject = param_4;
  SVar4.str = param_3;
  Swift::String::append(SVar1,SVar4);
  _swift_bridgeObjectRelease(SVar1.bridgeObject);
  SVar2.bridgeObject = (void *)0xed00002173656863;
  SVar2.str = (char *)0x74616d206f6e202c;
  SVar5.bridgeObject = param_4;
  SVar5.str = param_3;
  Swift::String::append(SVar2,SVar5);
  return ZEXT816(0xe000000000000000) << 0x40;
}


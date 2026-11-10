// rea decompile_all
// name: FUN_1003b7318
// address: 0x1003b7318
// body: available
// range: 0x1003b7318-0x1003b73c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1003b7318(long param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  char *pcVar1;
  void *pvVar2;
  String SVar3;
  String SVar4;
  String SVar5;
  String SVar6;
  String SVar7;
  
  Swift::_StringGuts::grow(0x20,param_2);
  pvVar2 = (void *)0x80000001005bfc70;
  SVar3.bridgeObject = (void *)0x80000001005bfc70;
  SVar3.str = (char *)0xd00000000000001e;
  SVar5.bridgeObject = param_4;
  SVar5.str = param_3;
  Swift::String::append(SVar3,SVar5);
  if ((*(byte *)(param_1 + 0x60) & 1) == 0) {
    pcVar1 = *(char **)(param_1 + 0x58);
    FUN_1003a635c();
  }
  else {
    pvVar2 = (void *)0xe300000000000000;
    pcVar1 = (char *)0x6c696e;
  }
  SVar4.bridgeObject = pvVar2;
  SVar4.str = pcVar1;
  SVar6.bridgeObject = param_4;
  SVar6.str = param_3;
  Swift::String::append(SVar4,SVar6);
  _swift_bridgeObjectRelease(pvVar2);
  SVar7.bridgeObject = param_4;
  SVar7.str = param_3;
  Swift::String::append((String)(ZEXT816(0xe000000000000000) << 0x40),SVar7);
  return ZEXT816(0xe000000000000000) << 0x40;
}


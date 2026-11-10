// rea decompile_all
// name: FUN_1003e2ab0
// address: 0x1003e2ab0
// body: available
// range: 0x1003e2ab0-0x1003e2b97 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1003e2ab0(char *param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  char *pcVar1;
  void *pvVar2;
  String SVar3;
  String SVar4;
  String SVar5;
  String SVar6;
  String SVar7;
  String SVar8;
  String SVar9;
  String SVar10;
  String SVar11;
  String SVar12;
  
  Swift::_StringGuts::grow(0x3b,param_2);
  SVar3.bridgeObject = (void *)0x80000001005c0800;
  SVar3.str = (char *)0xd000000000000013;
  SVar8.bridgeObject = param_4;
  SVar8.str = param_3;
  Swift::String::append(SVar3,SVar8);
  SVar4.bridgeObject = param_2.unknown;
  SVar4.str = param_1;
  SVar9.bridgeObject = param_4;
  SVar9.str = param_3;
  Swift::String::append(SVar4,SVar9);
  pvVar2 = (void *)0x80000001005c0780;
  pcVar1 = (char *)0xd000000000000010;
  SVar5.bridgeObject = (void *)0x80000001005c0780;
  SVar5.str = (char *)0xd000000000000010;
  SVar10.bridgeObject = param_4;
  SVar10.str = param_3;
  Swift::String::append(SVar5,SVar10);
  FUN_10039cfac();
  SVar6.bridgeObject = pvVar2;
  SVar6.str = pcVar1;
  SVar11.bridgeObject = param_4;
  SVar11.str = param_3;
  Swift::String::append(SVar6,SVar11);
  _swift_bridgeObjectRelease(pvVar2);
  SVar7.bridgeObject = (void *)0x80000001005c07a0;
  SVar7.str = (char *)0xd000000000000014;
  SVar12.bridgeObject = param_4;
  SVar12.str = param_3;
  Swift::String::append(SVar7,SVar12);
  return ZEXT816(0xe000000000000000) << 0x40;
}


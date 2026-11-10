// rea decompile_all
// name: FUN_1003e276c
// address: 0x1003e276c
// body: available
// range: 0x1003e276c-0x1003e28af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1003e276c(undefined8 param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  void *pvVar4;
  String SVar5;
  String SVar6;
  String SVar7;
  String SVar8;
  String SVar9;
  String SVar10;
  String SVar11;
  String SVar12;
  String SVar13;
  String separator;
  
  Swift::_StringGuts::grow(0x45,param_2);
  SVar5.bridgeObject = (void *)0x80000001005c0760;
  SVar5.str = (char *)0xd00000000000001d;
  SVar9.bridgeObject = param_4;
  SVar9.str = param_3;
  Swift::String::append(SVar5,SVar9);
  _swift_bridgeObjectRetain(param_1);
  pcVar1 = &DAT_100773f88;
  FUN_1001be828();
  pcVar2 = pcVar1;
  FUN_10033b98c();
  separator.bridgeObject = (void *)0xe100000000000000;
  separator.str = (char *)0x2c;
  SVar5 = (extension_Swift)::Swift::BidirectionalCollection::_joined(separator);
  _swift_bridgeObjectRelease(param_1);
  SVar10.bridgeObject = pcVar2;
  SVar10.str = pcVar1;
  Swift::String::append(SVar5,SVar10);
  _swift_bridgeObjectRelease(SVar5.bridgeObject);
  pvVar4 = (void *)0x80000001005c0780;
  pcVar3 = (char *)0xd000000000000010;
  SVar6.bridgeObject = (void *)0x80000001005c0780;
  SVar6.str = (char *)0xd000000000000010;
  SVar11.bridgeObject = pcVar2;
  SVar11.str = pcVar1;
  Swift::String::append(SVar6,SVar11);
  FUN_10039cfac();
  SVar7.bridgeObject = pvVar4;
  SVar7.str = pcVar3;
  SVar12.bridgeObject = pcVar2;
  SVar12.str = pcVar1;
  Swift::String::append(SVar7,SVar12);
  _swift_bridgeObjectRelease(pvVar4);
  SVar8.bridgeObject = (void *)0x80000001005c07a0;
  SVar8.str = (char *)0xd000000000000014;
  SVar13.bridgeObject = pcVar2;
  SVar13.str = pcVar1;
  Swift::String::append(SVar8,SVar13);
  return ZEXT816(0xe000000000000000) << 0x40;
}


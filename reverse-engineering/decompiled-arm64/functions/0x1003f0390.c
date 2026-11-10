// rea decompile_all
// name: FUN_1003f0390
// address: 0x1003f0390
// body: available
// range: 0x1003f0390-0x1003f0427 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1003f0390(undefined8 param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  String SVar3;
  String SVar4;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_30 = 0;
  local_28 = 0xe000000000000000;
  Swift::_StringGuts::grow(0x29,param_2);
  _swift_bridgeObjectRelease(local_28);
  local_30 = 0xd000000000000027;
  local_28 = 0x80000001005c11a0;
  local_38 = param_1;
  _swift_errorRetain(param_1);
  puVar2 = &DAT_100774520;
  FUN_1001be828(&DAT_100774520);
  SVar3 = Swift::String::_init(&local_38,puVar2);
  SVar4.bridgeObject = param_4;
  SVar4.str = param_3;
  Swift::String::append(SVar3,SVar4);
  _swift_bridgeObjectRelease(SVar3.bridgeObject);
  auVar1._8_8_ = local_28;
  auVar1._0_8_ = local_30;
  return auVar1;
}


// rea decompile_all
// name: FUN_10037fbc8
// address: 0x10037fbc8
// body: available
// range: 0x10037fbc8-0x10037fc8f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10037fbc8(undefined8 param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  String SVar4;
  String SVar5;
  
  if (((uint)param_2.unknown >> 8 & 1) != 0) {
    auVar3._8_8_ = 0xe800000000000000;
    auVar3._0_8_ = 0x45534c41463d4143;
    return auVar3;
  }
  if (((ulong)param_2.unknown & 1) != 0) {
    auVar2._8_8_ = 0xe700000000000000;
    auVar2._0_8_ = 0x455552543d4143;
    return auVar2;
  }
  Swift::_StringGuts::grow(0x19,param_2);
  _swift_bridgeObjectRelease(0xe000000000000000);
  SVar4 = Swift::CustomStringConvertible::get_description();
  SVar5.bridgeObject = param_4;
  SVar5.str = param_3;
  Swift::String::append(SVar4,SVar5);
  _swift_bridgeObjectRelease(SVar4.bridgeObject);
  auVar1._8_8_ = 0x80000001005bf370;
  auVar1._0_8_ = 0xd000000000000017;
  return auVar1;
}


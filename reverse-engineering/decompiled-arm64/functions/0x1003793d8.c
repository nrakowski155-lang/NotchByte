// rea decompile_all
// name: FUN_1003793d8
// address: 0x1003793d8
// body: available
// range: 0x1003793d8-0x100379453 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


String FUN_1003793d8(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  String SVar1;
  String SVar2;
  long local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  if (param_1 == 0) {
    SVar2.bridgeObject = (void *)0xed00002272657672;
    SVar2.str = (char *)0x6553205053434f22;
    return SVar2;
  }
  if (param_1 == 1) {
    SVar1.bridgeObject = (void *)0xe800000000000000;
    SVar1.str = (char *)0x2272657573734922;
    return SVar1;
  }
  local_30 = param_1;
  uStack_28 = param_2;
  local_20 = param_3;
  uStack_18 = param_4;
  _swift_unknownObjectRetain();
  SVar2 = Swift::String::_init(&local_30,&DAT_10073abd0);
  return SVar2;
}


// rea decompile_all
// name: FUN_10051d858
// address: 0x10051d858
// body: available
// range: 0x10051d858-0x10051d9af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Removing unreachable block (ram,0x00010051d990) */

bool FUN_10051d858(undefined8 param_1,undefined8 param_2,char *param_3,void *param_4)

{
  NSString *pNVar1;
  NSString *pNVar2;
  undefined8 uVar3;
  long *unaff_x20;
  ID IVar4;
  String SVar5;
  String SVar6;
  
  IVar4 = unaff_x20[7];
  _swift_bridgeObjectRetain(param_2);
  SVar5.bridgeObject = (void *)0xe400000000000000;
  SVar5.str = (char *)0x6e696d2e;
  SVar6.bridgeObject = param_4;
  SVar6.str = param_3;
  Swift::String::append(SVar5,SVar6);
  pNVar1 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(param_2);
  pNVar2 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  IVar4 = _objc_msgSend(IVar4,"pathForResource:ofType:",pNVar1,pNVar2);
  if (IVar4 != 0) {
    SVar5 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    SVar6 = (extension_Foundation)::Swift::String::_init();
    _swift_bridgeObjectRelease(SVar5.bridgeObject);
    uVar3 = 0;
    FUN_100524cb8(0);
    _swift_allocObject();
    FUN_10051ff10(SVar6.str,SVar6.bridgeObject,uVar3);
    (**(code **)(*unaff_x20 + 0xa8))();
  }
  return IVar4 != 0;
}


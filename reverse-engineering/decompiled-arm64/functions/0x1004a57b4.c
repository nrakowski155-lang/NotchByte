// rea decompile_all
// name: FUN_1004a57b4
// address: 0x1004a57b4
// body: available
// range: 0x1004a57b4-0x1004a599b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_1004a57b4(undefined8 param_1,char *param_2,char *param_3,void *param_4)

{
  char *pcVar1;
  NSString *pNVar2;
  undefined *puVar3;
  ID self;
  NSString *pNVar4;
  ID self_00;
  char *pcVar5;
  char *pcVar6;
  void *pvVar7;
  code *pcVar8;
  String SVar9;
  String SVar10;
  
  pcVar6 = param_3;
  pvVar7 = param_4;
  _swift_getObjectType();
  pcVar8 = *(code **)(param_3 + 0x10);
  pcVar1 = param_2;
  pcVar5 = param_3;
  (*pcVar8)();
  SVar9.bridgeObject = pcVar5;
  SVar9.str = pcVar1;
  SVar10.bridgeObject = pvVar7;
  SVar10.str = pcVar6;
  Swift::String::append(SVar9,SVar10);
  _swift_bridgeObjectRelease(pcVar5);
  pNVar2 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(0xe800000000000000);
  puVar3 = &_OBJC_CLASS___NSToolbarItem;
  _objc_allocWithZone();
  self = _objc_msgSend((ID)puVar3,"initWithItemIdentifier:",pNVar2);
  pcVar1 = param_3;
  (*pcVar8)(param_2,param_3);
  pNVar2 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(pcVar1);
  _objc_msgSend(self,"setLabel:",pNVar2);
  (*pcVar8)(param_2,param_3);
  puVar3 = &_OBJC_CLASS___NSMenuItem;
  _objc_allocWithZone();
  pNVar2 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(param_3);
  pNVar4 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  self_00 = _objc_msgSend((ID)puVar3,"initWithTitle:action:keyEquivalent:",pNVar2,
                          "segmentedControlMenuAction:",pNVar4);
  _objc_msgSend(self_00,"setTag:",param_1);
  _objc_msgSend(self_00,"setTarget:",param_4);
  _objc_msgSend(self,"setMenuFormRepresentation:",self_00);
  return self;
}


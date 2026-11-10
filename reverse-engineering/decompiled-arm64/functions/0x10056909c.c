// rea decompile_all
// name: _TtC11RichTextKit23RichTextImageAttachment::initWithData:ofType:
// address: 0x10056909c
// body: available
// range: 0x10056909c-0x1005691c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

ID _TtC11RichTextKit23RichTextImageAttachment::initWithData_ofType_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  Data DVar1;
  NSString *pNVar2;
  ID IVar3;
  class_t *pcVar4;
  class_t *pcVar5;
  String SVar6;
  objc_super local_50;
  
  if (param_3 == 0) {
    param_2 = (SEL)0xf000000000000000;
    DVar1.unknown = (undefined *)0x0;
  }
  else {
    DVar1 = Foundation::Data::__unconditionallyBridgeFromObjectiveC((Data)param_3);
  }
  if (param_4 == 0) {
    pcVar5 = (class_t *)0x0;
  }
  else {
    SVar6 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    pcVar5 = SVar6.bridgeObject;
  }
  if ((ulong)param_2 >> 0x3c < 0xf) {
    pcVar4 = (class_t *)Foundation::Data::_bridgeToObjectiveC(DVar1);
  }
  else {
    pcVar4 = (class_t *)0x0;
  }
  if (pcVar5 == (class_t *)0x0) {
    pNVar2 = (NSString *)0x0;
    local_50.super_class = pcVar4;
  }
  else {
    pNVar2 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease();
    local_50.super_class = pcVar5;
  }
  FUN_10056907c();
  local_50.receiver = param_1;
  IVar3 = _objc_msgSendSuper2(&local_50,"initWithData:ofType:",pcVar4,pNVar2);
  FUN_1000b5038(DVar1.unknown,param_2);
  return IVar3;
}


// rea decompile_all
// name: FUN_10058fea0
// address: 0x10058fea0
// body: available
// range: 0x10058fea0-0x100590023 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10058fea0(byte param_1)

{
  long lVar1;
  bool bVar2;
  NSObject *self;
  ID self_00;
  NSObject *pNVar3;
  char *pcVar4;
  long unaff_x20;
  String SVar5;
  String separator;
  undefined1 auStack_58 [24];
  
  lVar1 = _TtC11RichTextKit19RichTextCoordinator::textView;
  _swift_beginAccess(unaff_x20 + _TtC11RichTextKit19RichTextCoordinator::textView,auStack_58,0,0);
  self = *(NSObject **)(unaff_x20 + lVar1);
  self_00 = _objc_msgSend((ID)self,"window");
  pNVar3 = (NSObject *)_objc_msgSend(self_00,"firstResponder");
  if (pNVar3 != (NSObject *)0x0) {
    FUN_10000f128(0,&DAT_1007821b0,&PTR__OBJC_CLASS___NSResponder_100746c20);
    bVar2 = (extension_ObjectiveC)::__C::NSObject::___infix(pNVar3,self);
    param_1 = bVar2 ^ param_1;
  }
  if ((param_1 & 1) != 0) {
    pcVar4 = &DAT_100782248;
    FUN_1001be828();
    _swift_allocObject();
    pcVar4[0x18] = '\x02';
    pcVar4[0x19] = '\0';
    pcVar4[0x1a] = '\0';
    pcVar4[0x1b] = '\0';
    pcVar4[0x1c] = '\0';
    pcVar4[0x1d] = '\0';
    pcVar4[0x1e] = '\0';
    pcVar4[0x1f] = '\0';
    pcVar4[0x10] = '\x01';
    pcVar4[0x11] = '\0';
    pcVar4[0x12] = '\0';
    pcVar4[0x13] = '\0';
    pcVar4[0x14] = '\0';
    pcVar4[0x15] = '\0';
    pcVar4[0x16] = '\0';
    pcVar4[0x17] = '\0';
    *(undefined **)(pcVar4 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
    pcVar4[0x20] = '/';
    pcVar4[0x21] = '\0';
    pcVar4[0x22] = '\0';
    pcVar4[0x23] = '\0';
    pcVar4[0x24] = '\0';
    pcVar4[0x25] = '\0';
    pcVar4[0x26] = '\0';
    pcVar4[0x27] = -0x30;
    pcVar4[0x28] = -0x40;
    pcVar4[0x29] = -0x67;
    pcVar4[0x2a] = '\\';
    pcVar4[0x2b] = '\0';
    pcVar4[0x2c] = '\x01';
    pcVar4[0x2d] = '\0';
    pcVar4[0x2e] = '\0';
    pcVar4[0x2f] = -0x80;
    SVar5.bridgeObject = (void *)0x20;
    SVar5.str = pcVar4;
    separator.bridgeObject = (void *)0xa;
    separator.str = (char *)0xe100000000000000;
    Swift::_print(SVar5,separator);
    _swift_bridgeObjectRelease(pcVar4);
  }
  return;
}


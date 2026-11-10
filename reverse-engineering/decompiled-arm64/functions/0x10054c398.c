// rea decompile_all
// name: FUN_10054c398
// address: 0x10054c398
// body: available
// range: 0x10054c398-0x10054c4eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_10054c398(Encoding param_1,long param_2)

{
  Encoding EVar1;
  undefined *self;
  NSString *pNVar2;
  ID IVar3;
  long lVar4;
  ID unaff_x20;
  
  EVar1 = Encoding::_typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(EVar1.unknown + -8) + 0x40));
  Encoding::_get_utf8(EVar1);
  EVar1.unknown = param_1.unknown;
  lVar4 = param_2;
  (extension_Foundation)::Swift::String::_init(param_1);
  if (lVar4 == 0) {
    FUN_10054c358();
    _swift_allocError(&DAT_100742bf8,EVar1.unknown,0,0);
    *(undefined **)EVar1.unknown = param_1.unknown;
    *(long *)((long)EVar1.unknown + 8) = param_2;
    *(undefined1 *)((long)EVar1.unknown + 0x10) = 1;
    _swift_willThrow();
  }
  else {
    self = &_OBJC_CLASS___NSAttributedString;
    _objc_allocWithZone();
    pNVar2 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease(lVar4);
    IVar3 = _objc_msgSend((ID)self,"initWithString:",pNVar2);
    _swift_getObjCClassFromMetadata();
    _objc_allocWithZone();
    unaff_x20 = _objc_msgSend(unaff_x20,"initWithAttributedString:",IVar3);
    FUN_1000863a4(param_1.unknown,param_2);
  }
  return unaff_x20;
}


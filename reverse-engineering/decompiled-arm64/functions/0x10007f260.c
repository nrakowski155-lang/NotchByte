// rea decompile_all
// name: FUN_10007f260
// address: 0x10007f260
// body: available
// range: 0x10007f260-0x10007f597 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

undefined8 FUN_10007f260(ID param_1,long param_2,undefined8 param_3,char *param_4,void *param_5)

{
  ColorResource CVar1;
  ID IVar2;
  __int64 _Var3;
  undefined *self;
  NSString *pNVar4;
  long lVar5;
  NSDictionary *pNVar6;
  ID IVar7;
  NSColor *this;
  ColorResource CVar8;
  NSColor *pNVar9;
  long extraout_x8;
  undefined8 uVar10;
  long lVar11;
  String SVar12;
  
  CVar1 = DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  lVar11 = *(long *)(CVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  if (param_5 == (void *)0x0) {
    return 1;
  }
  _swift_bridgeObjectRetain(param_5);
  IVar2 = _objc_msgSend(param_1,"hasMarkedText");
  if (((int)IVar2 != 0) ||
     (SVar12.bridgeObject = param_5, SVar12.str = param_4, _Var3 = Swift::String::get_count(SVar12),
     _Var3 == 1)) {
    _swift_bridgeObjectRelease(param_5);
    return 1;
  }
  self = &_OBJC_CLASS___NSMutableAttributedString;
  _objc_allocWithZone();
  pNVar4 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(param_5);
  IVar2 = _objc_msgSend((ID)self,"initWithString:",pNVar4);
  lVar5 = param_2;
  FUN_10007f134(param_2,param_1);
  FUN_100002eb8(0);
  FUN_100002a04(&DAT_10075e100,FUN_100002eb8,&TargetProtocolConformanceDescriptor_100610a5c);
  pNVar6 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(lVar5);
  IVar7 = _objc_msgSend(IVar2,"length");
  _objc_msgSend(IVar2,"addAttributes:range:",pNVar6,0,IVar7);
  uVar10 = *(undefined8 *)PTR__NSForegroundColorAttributeName_1006fdfb8;
  this = (NSColor *)0x0;
  FUN_10000f128(0,&DAT_100760040,&PTR__OBJC_CLASS___NSColor_100746918);
  if (DAT_100759d38 != -1) {
    _swift_once(&DAT_100759d38,FUN_1001baa4c);
  }
  CVar8 = CVar1;
  FUN_100009074(CVar1.unknown,&DAT_100782d58);
  (**(code **)(lVar11 + 0x10))
            (&stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),CVar8.unknown,
             CVar1.unknown);
  pNVar9 = (extension_AppKit)::__C::NSColor::__allocating_init
                     (this,(ColorResource)
                           (&stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)));
  IVar7 = _objc_msgSend(IVar2,"length");
  _objc_msgSend(IVar2,"addAttribute:value:range:",uVar10,pNVar9,0,IVar7);
  IVar7 = _objc_msgSend(param_1,"textStorage");
  if (IVar7 == 0) {
    if (0 < param_2) goto LAB_10007f53c;
  }
  else {
    IVar7 = _objc_msgSend(IVar7,"length");
    if ((long)IVar7 < param_2) {
LAB_10007f53c:
      IVar7 = _objc_msgSend(param_1,"textStorage");
      if (IVar7 == 0) {
        return 0;
      }
      _objc_msgSend(IVar7,"appendAttributedString:",IVar2);
      return 0;
    }
  }
  IVar7 = _objc_msgSend(param_1,"textStorage");
  if (IVar7 != 0) {
    _objc_msgSend(IVar7,"replaceCharactersInRange:withAttributedString:",param_2,param_3,IVar2);
  }
  return 0;
}


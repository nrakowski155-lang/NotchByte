// rea decompile_all
// name: FUN_10001ca30
// address: 0x10001ca30
// body: available
// range: 0x10001ca30-0x10001cd13 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

ID FUN_10001ca30(void)

{
  char cVar1;
  long lVar2;
  undefined *self;
  ID self_00;
  long lVar3;
  URL self_01;
  NSURL *pNVar4;
  ID IVar5;
  ID self_02;
  long extraout_x8;
  long extraout_x12;
  long extraout_x12_00;
  long unaff_x20;
  char *pcVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  char local_a0 [48];
  
  lVar2 = 0;
  FUN_10014eb74();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  pcVar6 = local_a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar7 = (long)pcVar6 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = lVar7 - extraout_x12_00;
  self = &_OBJC_CLASS___NSImageView;
  _objc_allocWithZone();
  self_00 = _objc_msgSend((ID)self,"init");
  _objc_msgSend(self_00,"setWantsLayer:",1);
  lVar3 = 0;
  FUN_10001c960();
  _objc_msgSend(self_00,"setAnimates:",(ulong)*(byte *)(unaff_x20 + *(int *)(lVar3 + 0x18)));
  self_01.unknown = &_OBJC_CLASS___NSImage;
  _objc_allocWithZone();
  pNVar4 = Foundation::URL::_bridgeToObjectiveC(self_01);
  IVar5 = _objc_msgSend((ID)self_01.unknown,"initWithContentsOfURL:",pNVar4);
  if (IVar5 != 0) {
    _objc_msgSend(IVar5,"setTemplate:",0);
    self_02 = NSGraphicsContext::currentContext
                        ((ID)&_OBJC_CLASS___NSGraphicsContext,"currentContext");
    if (self_02 != 0) {
      FUN_100187294(lVar8);
      cVar1 = *(char *)(lVar8 + *(int *)(lVar2 + 0x2c));
      FUN_10001d390(lVar8);
      uVar9 = 3;
      if (cVar1 == '\0') {
        uVar9 = 1;
      }
      NSGraphicsContext::setImageInterpolation_(self_02,"setImageInterpolation:",uVar9);
    }
    _objc_msgSend(self_00,"setImage:",IVar5);
  }
  _objc_msgSend(self_00,"setTranslatesAutoresizingMaskIntoConstraints:",0);
  _objc_msgSend(self_00,"setContentCompressionResistancePriority:forOrientation:",0x437a0000,0);
  _objc_msgSend(self_00,"setContentCompressionResistancePriority:forOrientation:",0x437a0000,1);
  FUN_100187294(lVar7);
  cVar1 = *(char *)(lVar7 + *(int *)(lVar2 + 0x2c));
  FUN_10001d390(lVar7);
  uVar9 = 3;
  if (cVar1 == '\0') {
    uVar9 = 1;
  }
  _objc_msgSend(self_00,"setImageScaling:",uVar9);
  FUN_100187294(pcVar6);
  uVar9 = *(undefined8 *)(pcVar6 + *(int *)(lVar2 + 0x28));
  FUN_10001d390(pcVar6);
  IVar5 = _objc_msgSend(self_00,"layer");
  if (IVar5 != 0) {
    _CGAffineTransformMakeScale(local_a0,uVar9,uVar9);
    _objc_msgSend(IVar5,"setAffineTransform:",local_a0);
  }
  return self_00;
}


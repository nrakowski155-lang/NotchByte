// rea decompile_all
// name: FUN_1000ec444
// address: 0x1000ec444
// body: available
// range: 0x1000ec444-0x1000ec72f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000ec444(double param_1,double param_2,double param_3,double param_4,ID param_5,
                  undefined8 param_6,long param_7,long param_8,ID param_9,ID param_10)

{
  long lVar1;
  undefined *puVar2;
  undefined8 uVar3;
  NSArray *pNVar4;
  NSNumber *pNVar5;
  NSString *pNVar6;
  double dVar7;
  double dVar8;
  undefined1 auStack_d0 [24];
  undefined1 auStack_b8 [24];
  undefined1 auStack_a0 [24];
  undefined1 auStack_88 [24];
  
  puVar2 = &DAT_10075ea10;
  FUN_1000025c4();
  _swift_allocObject();
  dVar7 = 4.94065645841247e-324;
  *(undefined8 *)(puVar2 + 0x18) = 2;
  *(undefined8 *)(puVar2 + 0x10) = 1;
  uVar3 = 0;
  FUN_10000f128(0,&DAT_10075ea18,&PTR__OBJC_CLASS___CIFilter_1007468b8);
  *(undefined8 *)(puVar2 + 0x38) = uVar3;
  *(undefined8 *)(puVar2 + 0x20) = param_6;
  pNVar4 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(puVar2);
  _objc_msgSend(param_5,"setFilters:",pNVar4);
  pNVar5 = (extension_Foundation)::__int64::_bridgeToObjectiveC();
  pNVar6 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _objc_msgSend(param_5,"setValue:forKeyPath:",pNVar5,pNVar6);
  _objc_msgSend(param_5,"anchorPoint");
  param_1 = param_1 + 0.5;
  dVar8 = 1.0;
  _objc_msgSend(param_5,"setAnchorPoint:");
  _objc_msgSend(param_5,"bounds");
  _objc_msgSend(param_5,"anchorPoint");
  _objc_msgSend(param_5,"bounds");
  _objc_msgSend(param_5,"anchorPoint");
  param_2 = dVar8 - param_2;
  param_4 = param_4 * param_2;
  _objc_msgSend(param_5,"position");
  _swift_beginAccess(param_7 + 0x10,auStack_88,1,0);
  *(double *)(param_7 + 0x10) = param_3 * (param_1 - dVar7) + param_2;
  _objc_msgSend(param_5,"position");
  _swift_beginAccess(param_8 + 0x10,auStack_a0,1,0);
  *(double *)(param_8 + 0x10) = param_4 + dVar8;
  lVar1 = param_10 + DAT_10075e980;
  pNVar5 = (extension_Foundation)::CoreGraphics::CGFloat::_bridgeToObjectiveC();
  _objc_msgSend(param_9,"setFromValue:",pNVar5);
  _swift_beginAccess(param_8 + 0x10,auStack_b8,0,0);
  pNVar5 = (extension_Foundation)::double::_bridgeToObjectiveC();
  _objc_msgSend(param_9,"setToValue:",pNVar5);
  _swift_beginAccess(param_7 + 0x10,auStack_d0,0,0);
  _objc_msgSend(param_5,"setPosition:",*(undefined8 *)(param_7 + 0x10),*(double *)(lVar1 + 8) + 32.0
               );
  _objc_msgSend(param_5,"setOpacity:",0);
  _objc_msgSend(param_10,"setAlphaValue:",0);
  return;
}


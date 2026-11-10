// rea decompile_all
// name: FUN_100088df4
// address: 0x100088df4
// body: available
// range: 0x100088df4-0x100088ff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100088fdc to 0x10059d378 _objc_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

undefined8 FUN_100088df4(void)

{
  long lVar1;
  undefined *puVar2;
  ID IVar3;
  NSString *pNVar4;
  undefined8 uVar5;
  NSArray *pNVar6;
  NSNumber *pNVar7;
  ID unaff_x20;
  undefined8 uVar8;
  
  _objc_msgSend(unaff_x20,"setWantsLayer:",1);
  puVar2 = &_OBJC_CLASS___CALayer;
  _objc_allocWithZone();
  IVar3 = _objc_msgSend((ID)puVar2,"init");
  _objc_msgSend(unaff_x20,"setLayer:",IVar3);
  lVar1 = _TtC9NotchNook10WaveNSView::blurFilter;
  IVar3 = *(ID *)(unaff_x20 + _TtC9NotchNook10WaveNSView::blurFilter);
  pNVar4 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _objc_msgSend(IVar3,"setName:",pNVar4);
  IVar3 = _objc_msgSend(unaff_x20,"layer");
  if (IVar3 != 0) {
    puVar2 = &DAT_10075ea10;
    FUN_1000025c4();
    _swift_allocObject();
    *(undefined8 *)(puVar2 + 0x18) = 2;
    *(undefined8 *)(puVar2 + 0x10) = 1;
    uVar8 = *(undefined8 *)(unaff_x20 + lVar1);
    uVar5 = 0;
    FUN_10000f128(0,&DAT_10075ea18,&PTR__OBJC_CLASS___CIFilter_1007468b8);
    *(undefined8 *)(puVar2 + 0x38) = uVar5;
    *(undefined8 *)(puVar2 + 0x20) = uVar8;
    pNVar6 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease(puVar2);
    _objc_msgSend(IVar3,"setFilters:",pNVar6);
  }
  IVar3 = _objc_msgSend(unaff_x20,"layer");
  if (IVar3 != 0) {
    pNVar7 = (extension_Foundation)::__int64::_bridgeToObjectiveC();
    pNVar4 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    _objc_msgSend(IVar3,"setValue:forKeyPath:",pNVar7,pNVar4);
    return 0;
  }
  return 0;
}


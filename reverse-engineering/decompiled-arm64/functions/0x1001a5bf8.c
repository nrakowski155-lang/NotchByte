// rea decompile_all
// name: FUN_1001a5bf8
// address: 0x1001a5bf8
// body: available
// range: 0x1001a5bf8-0x1001a5fe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */

undefined8
FUN_1001a5bf8(ID param_1,code *param_2,undefined8 param_3,long param_4,undefined8 param_5)

{
  NSHostingView *pNVar1;
  NSHostingView *pNVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined1 *self;
  undefined *puVar5;
  ID IVar6;
  ID IVar7;
  NSArray *pNVar8;
  long extraout_x8;
  undefined1 auStack_a0 [16];
  long local_90;
  undefined8 uStack_88;
  code *local_78;
  NSHostingView *local_68;
  
  IVar6 = param_1;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(param_4 + -8) + 0x40));
  self = auStack_a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  pNVar1 = (NSHostingView *)_objc_msgSend(IVar6,"subviews");
  FUN_10000f128(0,&DAT_100760c40,&PTR__OBJC_CLASS___NSView_1007469a8);
  (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
  local_90 = param_4;
  uStack_88 = param_5;
  local_68 = pNVar1;
  FUN_1000025c4(&DAT_10076b978);
  pNVar2 = SwiftUI::NSHostingView::typeMetadataAccessor();
  FUN_1001a6148();
  pcVar3 = FUN_1001a6130;
  (extension_Swift)::Swift::Sequence::_compactMap();
  _swift_bridgeObjectRelease(pNVar1);
  uVar4 = 0;
  local_78 = pcVar3;
  Swift::Array<undefined>::typeMetadataAccessor();
  _swift_getWitnessTable(PTR_Swift__Swift__Array<undefined>_>Swift__Collection_100701730,uVar4);
  (extension_Swift)::Swift::Collection::_get_first();
  _swift_bridgeObjectRelease(pcVar3);
  pNVar1 = local_68;
  if (local_68 == (NSHostingView *)0x0) {
    (*param_2)(self);
    SwiftUI::NSHostingView::___allocating_init(pNVar2);
    _objc_msgSend((ID)self,"setTranslatesAutoresizingMaskIntoConstraints:",0);
    _objc_msgSend(param_1,"addSubview:",self);
    puVar5 = &DAT_100765bf0;
    FUN_1000025c4();
    _swift_allocObject();
    *(undefined8 *)(puVar5 + 0x18) = 9;
    *(undefined8 *)(puVar5 + 0x10) = 4;
    IVar6 = _objc_msgSend((ID)self,"leadingAnchor");
    IVar7 = _objc_msgSend(param_1,"leadingAnchor");
    IVar6 = _objc_msgSend(IVar6,"constraintEqualToAnchor:",IVar7);
    *(ID *)(puVar5 + 0x20) = IVar6;
    IVar6 = _objc_msgSend((ID)self,"trailingAnchor");
    IVar7 = _objc_msgSend(param_1,"trailingAnchor");
    IVar6 = _objc_msgSend(IVar6,"constraintEqualToAnchor:",IVar7);
    *(ID *)(puVar5 + 0x28) = IVar6;
    IVar6 = _objc_msgSend((ID)self,"topAnchor");
    IVar7 = _objc_msgSend(param_1,"topAnchor");
    IVar6 = _objc_msgSend(IVar6,"constraintEqualToAnchor:",IVar7);
    *(ID *)(puVar5 + 0x30) = IVar6;
    IVar6 = _objc_msgSend((ID)self,"bottomAnchor");
    IVar7 = _objc_msgSend(param_1,"bottomAnchor");
    IVar6 = _objc_msgSend(IVar6,"constraintEqualToAnchor:",IVar7);
    *(ID *)(puVar5 + 0x38) = IVar6;
    FUN_10000f128(0,&DAT_10076b988,&PTR__OBJC_CLASS___NSLayoutConstraint_100746b70);
    pNVar8 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease(puVar5);
    NSLayoutConstraint::activateConstraints_
              ((ID)&_OBJC_CLASS___NSLayoutConstraint,"activateConstraints:",pNVar8);
  }
  else {
    (*param_2)(self);
    SwiftUI::NSHostingView::set_rootView(pNVar1,self);
  }
  return 0;
}


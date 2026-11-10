// rea decompile_all
// name: FUN_10007da38
// address: 0x10007da38
// body: available
// range: 0x10007da38-0x10007deaf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */

ID FUN_10007da38(undefined8 param_1)

{
  undefined *puVar1;
  uint uVar2;
  EnvironmentValues EVar3;
  ID IVar4;
  ID IVar5;
  ulong *puVar6;
  ulong *self;
  NSViewRepresentableContext NVar7;
  Binding BVar8;
  ID IVar9;
  undefined *puVar10;
  undefined8 uVar11;
  long extraout_x8;
  undefined8 *unaff_x20;
  long lVar12;
  code *pcVar13;
  undefined1 auStack_b0 [8];
  undefined8 local_a8;
  NSViewRepresentableContext NStack_a0;
  long local_98;
  ulong *local_90;
  undefined *local_88;
  ulong *local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  EVar3 = SwiftUI::EnvironmentValues::typeMetadataAccessor();
  lVar12 = *(long *)(EVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  IVar4 = 0;
  FUN_10057d578();
  IVar5 = IVar4;
  _swift_getObjCClassFromMetadata();
  IVar5 = _objc_msgSend(IVar5,"scrollableTextView");
  _objc_msgSend(IVar5,"setHorizontalScrollElasticity:",1);
  puVar6 = (ulong *)_objc_msgSend(IVar5,"documentView");
  if ((puVar6 != (ulong *)0x0) &&
     (self = puVar6, _swift_dynamicCastClass(puVar6,IVar4), self != (ulong *)0x0)) {
    NVar7.unknown = &DAT_100762220;
    local_98 = lVar12;
    local_88 = EVar3.unknown;
    FUN_1000025c4();
    SwiftUI::NSViewRepresentableContext::_get_coordinator(NVar7);
    _objc_msgSend((ID)self,"setDelegate:",local_80);
    SwiftUI::NSViewRepresentableContext::_get_coordinator(NVar7);
    local_90 = puVar6;
    (**(code **)((*(ulong *)PTR__swift_isaMask_100702b50 & *local_80) + 0xb0))(self);
    IVar4 = _objc_msgSend((ID)self,"textContainer");
    if (IVar4 != 0) {
      _objc_msgSend(IVar4,"setLineFragmentPadding:",0x4030000000000000);
    }
    _objc_msgSend((ID)self,"setRichText:",1);
    _objc_msgSend((ID)self,"setUsesFindBar:",0);
    _objc_msgSend((ID)self,"setAutomaticQuoteSubstitutionEnabled:",0);
    _objc_msgSend((ID)self,"setAutomaticDashSubstitutionEnabled:",0);
    uVar11 = 0;
    _objc_msgSend((ID)self,"setAutomaticTextReplacementEnabled:",0);
    local_80 = (ulong *)*unaff_x20;
    uStack_70 = unaff_x20[2];
    local_78 = unaff_x20[1];
    BVar8.unknown = &DAT_100762210;
    FUN_1000025c4();
    SwiftUI::Binding::get_wrappedValue(BVar8);
    lVar12 = 0;
    FUN_10007d9e0();
    (**(code **)((*(ulong *)PTR__swift_isaMask_100702b50 & *self) + 0xf8))
              (local_68,(long)unaff_x20 + (long)*(int *)(lVar12 + 0x18));
    local_a8 = param_1;
    NStack_a0.unknown = NVar7.unknown;
    EVar3 = SwiftUI::NSViewRepresentableContext::get_environment(NVar7);
    uVar2 = (uint)EVar3.unknown;
    FUN_100579878();
    puVar1 = local_88;
    pcVar13 = *(code **)(local_98 + 8);
    puVar10 = local_88;
    (*pcVar13)(auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),local_88);
    (**(code **)((*(ulong *)PTR__swift_isaMask_100702b50 & *self) + 0x80))(uVar2 & 0x101);
    EVar3 = SwiftUI::NSViewRepresentableContext::get_environment(NVar7);
    FUN_100579bc4();
    (*pcVar13)(auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar1);
    (**(code **)((*(ulong *)PTR__swift_isaMask_100702b50 & *self) + 0x98))
              (EVar3.unknown,puVar10,uVar11);
    (**(code **)((long)unaff_x20 + (long)*(int *)(lVar12 + 0x24)))(self,&PTR_PTR_100744dd0);
    IVar4 = _objc_msgSend(IVar5,"contentView");
    _objc_msgSend(IVar4,"setPostsBoundsChangedNotifications:",1);
    IVar4 = NSNotificationCenter::defaultCenter
                      ((ID)&_OBJC_CLASS___NSNotificationCenter,"defaultCenter");
    SwiftUI::NSViewRepresentableContext::_get_coordinator(NStack_a0);
    puVar6 = local_80;
    uVar11 = *(undefined8 *)PTR__NSViewBoundsDidChangeNotification_1006fe050;
    IVar9 = _objc_msgSend(IVar5,"contentView");
    NSNotificationCenter::addObserver_selector_name_object_
              (IVar4,"addObserver:selector:name:object:",puVar6,"scrollViewDidScroll:",uVar11,IVar9)
    ;
  }
  return IVar5;
}


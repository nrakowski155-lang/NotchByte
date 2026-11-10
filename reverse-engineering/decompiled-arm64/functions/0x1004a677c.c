// rea decompile_all
// name: FUN_1004a677c
// address: 0x1004a677c
// body: available
// range: 0x1004a677c-0x1004a6bcf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004a67e0 to 0x1004a6660 FUN_1004a6660 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */

void FUN_1004a677c(ulong param_1,ulong param_2)

{
  long lVar1;
  ID *pIVar2;
  code *pcVar3;
  byte bVar4;
  ID IVar5;
  NSArray *pNVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  void *pvVar10;
  undefined *puVar11;
  ulong uVar12;
  ulong uVar13;
  ID unaff_x20;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  bool bVar17;
  ID self;
  ID IVar18;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  code *local_70;
  undefined *local_68;
  
  _swift_getObjectType();
  if ((((ulong *)(unaff_x20 + _TtC8Settings25SettingsTabViewController::activeTab))[1] & 1) != 0) {
    FUN_1004a6660(param_1);
    return;
  }
  uVar12 = *(ulong *)(unaff_x20 + _TtC8Settings25SettingsTabViewController::activeTab);
  if ((long)uVar12 < 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x1004a6bc8);
    (*pcVar3)();
  }
  uVar13 = *(ulong *)(*(long *)(unaff_x20 + _TtC8Settings25SettingsTabViewController::panes) + 0x10)
  ;
  if (uVar13 <= uVar12) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x1004a6bcc);
    (*pcVar3)();
  }
  if (param_1 < uVar13) {
    lVar1 = *(long *)(unaff_x20 + _TtC8Settings25SettingsTabViewController::panes) + 0x20;
    uVar14 = *(undefined8 *)(lVar1 + uVar12 * 0x10);
    pIVar2 = (ID *)(lVar1 + param_1 * 0x10);
    IVar18 = pIVar2[1];
    self = *pIVar2;
    bVar4 = Swift::_stdlib_isOSVersionAtLeast(10,0xe,0);
    if ((((bVar4 & 1) == 0) || ((param_2 & 1) == 0)) ||
       ((*(byte *)(unaff_x20 + _TtC8Settings25SettingsTabViewController::isAnimated) & 1) == 0)) {
      bVar17 = false;
      uVar15 = 0;
    }
    else {
      bVar17 = true;
      uVar15 = 1;
    }
    IVar5 = _objc_msgSend(unaff_x20,"view");
    uVar16 = *(undefined8 *)
              (unaff_x20 + _TtC8Settings25SettingsTabViewController::activeChildViewConstraints);
    FUN_10000f128(0,&DAT_10077a3b8,&PTR__OBJC_CLASS___NSLayoutConstraint_100746b70);
    _swift_bridgeObjectRetain(uVar16);
    pNVar6 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease(uVar16);
    _objc_msgSend(IVar5,"removeConstraints:",pNVar6);
    IVar5 = _objc_msgSend(self,"view");
    _objc_msgSend(IVar5,"setTranslatesAutoresizingMaskIntoConstraints:",0);
    puVar7 = &DAT_10073e2d0;
    _swift_allocObject(&DAT_10073e2d0,0x28,7);
    *(ID *)(puVar7 + 0x10) = unaff_x20;
    *(ID *)(puVar7 + 0x20) = IVar18;
    *(ID *)(puVar7 + 0x18) = self;
    if (bVar17) {
      puVar8 = &DAT_10073e320;
      _swift_allocObject(&DAT_10073e320,0x40,7);
      *(ID *)(puVar8 + 0x10) = unaff_x20;
      *(ID *)(puVar8 + 0x18) = self;
      *(undefined8 *)(puVar8 + 0x20) = uVar14;
      *(undefined8 *)(puVar8 + 0x28) = 1;
      *(code **)(puVar8 + 0x30) = FUN_1004a7c14;
      *(undefined **)(puVar8 + 0x38) = puVar7;
      puVar9 = &DAT_10073e348;
      _swift_allocObject(&DAT_10073e348,0x20,7);
      *(code **)(puVar9 + 0x10) = thunk_FUN_1004a7c64;
      *(undefined **)(puVar9 + 0x18) = puVar8;
      local_70 = thunk_FUN_10001a570;
      local_90 = PTR___NSConcreteStackBlock_1006fe2c8;
      local_88 = 0x42000000;
      local_80 = FUN_1004a7464;
      puStack_78 = &DAT_10073e360;
      local_68 = puVar9;
      pvVar10 = __Block_copy(&local_90);
      puVar11 = local_68;
      _swift_retain(puVar7);
      _swift_retain(puVar9);
      _swift_release(puVar11);
      _objc_msgSend((ID)&_OBJC_CLASS___NSAnimationContext,"runAnimationGroup:completionHandler:",
                    pvVar10,0);
      __Block_release(pvVar10);
      puVar11 = puVar9;
      _swift_isEscapingClosureAtFileLocation(puVar9,"",0xb3,0xaf,0x29,1);
      _swift_release(puVar7);
      _swift_release(puVar8);
      _swift_release(puVar9);
      if (((ulong)puVar11 & 1) != 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1004a6adc);
        (*pcVar3)();
      }
    }
    else {
      local_70 = FUN_1004a7c14;
      local_90 = PTR___NSConcreteStackBlock_1006fe2c8;
      local_88 = 0x42000000;
      local_80 = FUN_1001ac5c0;
      puStack_78 = &DAT_10073e2e8;
      local_68 = puVar7;
      pvVar10 = __Block_copy(&local_90);
      puVar8 = local_68;
      _swift_retain(puVar7);
      _swift_release(puVar8);
      _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffff60,
                          "transitionFromViewController:toViewController:options:completionHandler:"
                          ,uVar14,self,uVar15,pvVar10);
      __Block_release(pvVar10);
      _swift_release(puVar7);
    }
    return;
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x1004a6bd0);
  (*pcVar3)();
}


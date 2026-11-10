// rea decompile_all
// name: FUN_1000068a8
// address: 0x1000068a8
// body: available
// range: 0x1000068a8-0x100006ac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100006abc to 0x10059d378 _objc_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_1000068a8(long *param_1)

{
  code *pcVar1;
  URL UVar2;
  ID IVar3;
  ID IVar4;
  long lVar5;
  undefined *puVar6;
  undefined *puVar7;
  URL UVar8;
  NSURL *pNVar9;
  long extraout_x8;
  undefined *puVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined auStack_80 [8];
  long local_78 [3];
  
  UVar2 = Foundation::URL::typeMetadataAccessor();
  lVar12 = *(long *)(UVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  puVar10 = auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  if (*(ID *)PTR__NSApp_1006fdf58 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100006ac4);
    (*pcVar1)();
  }
  IVar3 = _objc_msgSend(*(ID *)PTR__NSApp_1006fdf58,"currentEvent");
  if (IVar3 != 0) {
    IVar4 = _objc_msgSend(IVar3,"type");
    if ((IVar4 != 2) || (IVar3 = _objc_msgSend(IVar3,"clickCount"), IVar3 != 2)) {
      return 0;
    }
    lVar11 = param_1[10];
    lVar5 = lVar11;
    _swift_retain(lVar11);
    FUN_1001865ac();
    _swift_release(lVar11);
    lVar13 = *param_1;
    IVar3 = NSWorkspace::sharedWorkspace((ID)&_OBJC_CLASS___NSWorkspace,"sharedWorkspace");
    puVar6 = &DAT_100611348;
    _swift_getKeyPath(&DAT_100611348);
    puVar7 = &DAT_10075e310;
    local_78[0] = lVar13;
    FUN_100002a04(&DAT_10075e310,FUN_1000de66c,&TargetProtocolConformanceDescriptor_10061b1b8);
    Observation::ObservationRegistrar::_access(local_78,puVar6,puVar7);
    _swift_release(puVar6);
    lVar11 = _TtC9NotchNook8TrayFile::_url;
    _swift_beginAccess(lVar13 + _TtC9NotchNook8TrayFile::_url,local_78,0,0);
    UVar8.unknown = puVar10;
    (**(code **)(lVar12 + 0x10))(puVar10,lVar13 + lVar11,UVar2.unknown);
    pNVar9 = Foundation::URL::_bridgeToObjectiveC(UVar8);
    (**(code **)(lVar12 + 8))(puVar10,UVar2.unknown);
    NSWorkspace::openURL_(IVar3,"openURL:",pNVar9);
    _swift_release(lVar5);
  }
  return 0;
}


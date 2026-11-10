// rea decompile_all
// name: FUN_1000c724c
// address: 0x1000c724c
// body: available
// range: 0x1000c724c-0x1000c7423 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

bool FUN_1000c724c(void)

{
  bool bVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined1 *puVar5;
  NSObject *pNVar6;
  long extraout_x8;
  NSObject *pNVar7;
  long unaff_x20;
  long lVar8;
  undefined1 *puVar9;
  undefined1 auStack_60 [8];
  long local_58 [3];
  
  puVar2 = &DAT_100764368;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar9 = auStack_60 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar8 = *(long *)(unaff_x20 + 0x58);
  lVar3 = lVar8;
  _swift_retain();
  FUN_100186a0c();
  _swift_release(lVar8);
  puVar2 = &DAT_100619bc8;
  _swift_getKeyPath(&DAT_100619bc8);
  puVar4 = &DAT_10075e690;
  local_58[0] = lVar3;
  FUN_100002a04(&DAT_10075e690,FUN_1000d5128,&TargetProtocolConformanceDescriptor_10061a318);
  Observation::ObservationRegistrar::_access(local_58,puVar2,puVar4);
  _swift_release(puVar2);
  lVar8 = _TtC9NotchNook14NotchNookState::_indicator;
  _swift_beginAccess(lVar3 + _TtC9NotchNook14NotchNookState::_indicator,local_58,0,0);
  FUN_100009848(lVar3 + lVar8,puVar9,&DAT_100764368);
  _swift_release(lVar3);
  lVar8 = 0;
  FUN_10006ca48();
  puVar5 = puVar9;
  (**(code **)(*(long *)(lVar8 + -8) + 0x30))(puVar9,1,lVar8);
  FUN_100009a38(puVar9,&DAT_100764368);
  if (((int)puVar5 == 1) ||
     (pNVar6 = (NSObject *)NSScreen::mainScreen((ID)&_OBJC_CLASS___NSScreen,"mainScreen"),
     pNVar6 == (NSObject *)0x0)) {
    bVar1 = false;
  }
  else {
    pNVar7 = *(NSObject **)(unaff_x20 + 0x50);
    FUN_1000cd654(0);
    bVar1 = (extension_ObjectiveC)::__C::NSObject::___infix(pNVar6,pNVar7);
  }
  return bVar1;
}


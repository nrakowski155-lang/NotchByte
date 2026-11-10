// rea decompile_all
// name: FUN_10015c998
// address: 0x10015c998
// body: available
// range: 0x10015c998-0x10015cb5b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10015c998(void)

{
  long lVar1;
  ID IVar2;
  Calendar CVar3;
  TimeZone TVar4;
  Locale LVar5;
  undefined *self;
  long extraout_x8;
  long unaff_x20;
  undefined8 uVar6;
  undefined1 auStack_d0 [8];
  undefined1 auStack_b8 [24];
  undefined *local_a0;
  undefined **ppuStack_98;
  undefined1 auStack_90 [24];
  undefined *local_78;
  undefined **ppuStack_70;
  undefined1 auStack_68 [24];
  undefined *local_50;
  undefined **ppuStack_48;
  
  lVar1 = 0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar1 + -8) + 0x40));
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook11AppDelegate::windowController) = 0;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook11AppDelegate::windowsManager) = 0;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook11AppDelegate::nsMenu) = 0;
  *(undefined1 *)(unaff_x20 + _TtC9NotchNook11AppDelegate::appInitialized) = 0;
  lVar1 = _TtC9NotchNook11AppDelegate::updaterDelegate;
  IVar2 = 0;
  FUN_1000f5aa8();
  _objc_allocWithZone();
  IVar2 = _objc_msgSend(IVar2,"init");
  *(ID *)(unaff_x20 + lVar1) = IVar2;
  FUN_1004fb728();
  local_50 = (undefined *)Foundation::Calendar::typeMetadataAccessor();
  ppuStack_48 = &PTR_PTR_10073f790;
  CVar3.unknown = auStack_68;
  FUN_10003c408();
  Foundation::Calendar::get_autoupdatingCurrent(CVar3);
  local_78 = (undefined *)Foundation::TimeZone::typeMetadataAccessor();
  ppuStack_70 = &PTR_PTR_10073fcf0;
  TVar4.unknown = auStack_90;
  FUN_10003c408();
  Foundation::TimeZone::get_autoupdatingCurrent(TVar4);
  local_a0 = (undefined *)Foundation::Locale::typeMetadataAccessor();
  ppuStack_98 = &PTR_PTR_10073fa38;
  LVar5.unknown = auStack_b8;
  FUN_10003c408();
  Foundation::Locale::get_autoupdatingCurrent(LVar5);
  FUN_1004ca46c(auStack_d0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),auStack_68,auStack_90,
                auStack_b8);
  _swift_beginAccess(IVar2,auStack_68,1,0);
  FUN_10015d4a0(auStack_d0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),IVar2);
  uVar6 = *(undefined8 *)(unaff_x20 + lVar1);
  self = &_OBJC_CLASS___SPUStandardUpdaterController;
  _objc_allocWithZone();
  IVar2 = _objc_msgSend((ID)self,"initWithStartingUpdater:updaterDelegate:userDriverDelegate:",1,
                        uVar6,uVar6);
  *(ID *)(unaff_x20 + _TtC9NotchNook11AppDelegate::updaterController) = IVar2;
  FUN_10015d020();
  _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffff38,"init");
  return;
}


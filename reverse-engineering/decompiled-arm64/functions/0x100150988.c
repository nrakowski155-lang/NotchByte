// rea decompile_all
// name: FUN_100150988
// address: 0x100150988
// body: available
// range: 0x100150988-0x100150cdb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100150ca0 to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_100150988(void)

{
  URL UVar1;
  ID IVar2;
  ID self;
  URL UVar3;
  NSURL *pNVar4;
  NSImage *nsImage;
  Image IVar5;
  undefined *puVar6;
  undefined *puVar7;
  char *pcVar8;
  long extraout_x8;
  long extraout_x12;
  undefined8 unaff_x20;
  long lVar9;
  long lVar10;
  long lVar11;
  String SVar12;
  String SVar13;
  String separator;
  String separator_00;
  undefined1 auStack_a0 [16];
  undefined8 auStack_90 [2];
  long local_80;
  undefined1 local_68 [8];
  
  UVar1 = Foundation::URL::typeMetadataAccessor();
  lVar11 = *(long *)(UVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  lVar9 = (long)&local_80 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = lVar9 - extraout_x12;
  IVar2 = NSScreen::mainScreen((ID)&_OBJC_CLASS___NSScreen,"mainScreen");
  if (IVar2 == 0) {
    pcVar8 = &DAT_10075ea10;
    FUN_1000025c4();
    _swift_allocObject();
    pcVar8[0x18] = '\x02';
    pcVar8[0x19] = '\0';
    pcVar8[0x1a] = '\0';
    pcVar8[0x1b] = '\0';
    pcVar8[0x1c] = '\0';
    pcVar8[0x1d] = '\0';
    pcVar8[0x1e] = '\0';
    pcVar8[0x1f] = '\0';
    pcVar8[0x10] = '\x01';
    pcVar8[0x11] = '\0';
    pcVar8[0x12] = '\0';
    pcVar8[0x13] = '\0';
    pcVar8[0x14] = '\0';
    pcVar8[0x15] = '\0';
    pcVar8[0x16] = '\0';
    pcVar8[0x17] = '\0';
    *(undefined **)(pcVar8 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
    pcVar8[0x20] = '\x18';
    pcVar8[0x21] = '\0';
    pcVar8[0x22] = '\0';
    pcVar8[0x23] = '\0';
    pcVar8[0x24] = '\0';
    pcVar8[0x25] = '\0';
    pcVar8[0x26] = '\0';
    pcVar8[0x27] = -0x30;
    pcVar8[0x28] = -0x20;
    pcVar8[0x29] = '}';
    pcVar8[0x2a] = 'Z';
    pcVar8[0x2b] = '\0';
    pcVar8[0x2c] = '\x01';
    pcVar8[0x2d] = '\0';
    pcVar8[0x2e] = '\0';
    pcVar8[0x2f] = -0x80;
    SVar12.bridgeObject = (void *)0x20;
    SVar12.str = pcVar8;
    separator.bridgeObject = (void *)0xa;
    separator.str = (char *)0xe100000000000000;
    Swift::_print(SVar12,separator);
  }
  else {
    self = NSWorkspace::sharedWorkspace((ID)&_OBJC_CLASS___NSWorkspace,"sharedWorkspace");
    UVar3.unknown =
         (undefined *)NSWorkspace::desktopImageURLForScreen_(self,"desktopImageURLForScreen:",IVar2)
    ;
    if (UVar3.unknown != (undefined *)0x0) {
      Foundation::URL::__unconditionallyBridgeFromObjectiveC(UVar3);
      (**(code **)(lVar11 + 0x20))(lVar10,lVar9,UVar1.unknown);
      UVar3.unknown = &_OBJC_CLASS___NSImage;
      _objc_allocWithZone();
      pNVar4 = Foundation::URL::_bridgeToObjectiveC(UVar3);
      nsImage = (NSImage *)_objc_msgSend((ID)UVar3.unknown,"initWithContentsOfURL:",pNVar4);
      if (nsImage == (NSImage *)0x0) {
        (**(code **)(lVar11 + 8))(lVar10,UVar1.unknown);
      }
      else {
        IVar5 = SwiftUI::Image::init(nsImage);
        puVar6 = &DAT_1006210e0;
        _swift_getKeyPath(&DAT_1006210e0);
        puVar7 = puVar6;
        local_80 = lVar10;
        (*(code *)PTR____chkstk_darwin_1006fe2d8)();
        *(undefined8 *)(lVar10 + -0x10) = unaff_x20;
        *(undefined **)(lVar10 + -8) = IVar5.unknown;
        FUN_1000417f8();
        Observation::ObservationRegistrar::_withMutation
                  (local_68,puVar6,FUN_100150df0,lVar10 + -0x20,
                   PTR___type_metadata_for____1007028d0 + 8,puVar7);
        _swift_release(puVar6);
        _swift_release(IVar5.unknown);
        (**(code **)(lVar11 + 8))(lVar10,UVar1.unknown);
      }
      return;
    }
    pcVar8 = &DAT_10075ea10;
    FUN_1000025c4();
    _swift_allocObject();
    pcVar8[0x18] = '\x02';
    pcVar8[0x19] = '\0';
    pcVar8[0x1a] = '\0';
    pcVar8[0x1b] = '\0';
    pcVar8[0x1c] = '\0';
    pcVar8[0x1d] = '\0';
    pcVar8[0x1e] = '\0';
    pcVar8[0x1f] = '\0';
    pcVar8[0x10] = '\x01';
    pcVar8[0x11] = '\0';
    pcVar8[0x12] = '\0';
    pcVar8[0x13] = '\0';
    pcVar8[0x14] = '\0';
    pcVar8[0x15] = '\0';
    pcVar8[0x16] = '\0';
    pcVar8[0x17] = '\0';
    *(undefined **)(pcVar8 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
    pcVar8[0x20] = '$';
    pcVar8[0x21] = '\0';
    pcVar8[0x22] = '\0';
    pcVar8[0x23] = '\0';
    pcVar8[0x24] = '\0';
    pcVar8[0x25] = '\0';
    pcVar8[0x26] = '\0';
    pcVar8[0x27] = -0x30;
    pcVar8[0x28] = '\0';
    pcVar8[0x29] = '~';
    pcVar8[0x2a] = 'Z';
    pcVar8[0x2b] = '\0';
    pcVar8[0x2c] = '\x01';
    pcVar8[0x2d] = '\0';
    pcVar8[0x2e] = '\0';
    pcVar8[0x2f] = -0x80;
    SVar13.bridgeObject = (void *)0x20;
    SVar13.str = pcVar8;
    separator_00.bridgeObject = (void *)0xa;
    separator_00.str = (char *)0xe100000000000000;
    Swift::_print(SVar13,separator_00);
  }
  _swift_bridgeObjectRelease(pcVar8);
  return;
}


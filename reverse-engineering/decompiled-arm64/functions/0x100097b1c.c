// rea decompile_all
// name: FUN_100097b1c
// address: 0x100097b1c
// body: available
// range: 0x100097b1c-0x100097d3b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100097d38 to 0x10059d348 _objc_msgSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100097b1c(void)

{
  long lVar1;
  undefined8 uVar2;
  char *pcVar3;
  ID self;
  long unaff_x20;
  long lVar4;
  DispatchWorkItem *this;
  long lVar5;
  long lVar6;
  String SVar7;
  String SVar8;
  String separator;
  String separator_00;
  
  self = *(ID *)(unaff_x20 + _TtC9NotchNook27VolumeAndBrightnessListener::lock);
  _objc_msgSend(self,"lock");
  lVar1 = _TtC9NotchNook27VolumeAndBrightnessListener::mediaKeyTap;
  lVar4 = *(long *)(unaff_x20 + _TtC9NotchNook27VolumeAndBrightnessListener::mediaKeyTap);
  if (lVar4 == 0) {
    pcVar3 = &DAT_10075ea10;
    FUN_1000025c4();
    _swift_allocObject();
    pcVar3[0x18] = '\x02';
    pcVar3[0x19] = '\0';
    pcVar3[0x1a] = '\0';
    pcVar3[0x1b] = '\0';
    pcVar3[0x1c] = '\0';
    pcVar3[0x1d] = '\0';
    pcVar3[0x1e] = '\0';
    pcVar3[0x1f] = '\0';
    pcVar3[0x10] = '\x01';
    pcVar3[0x11] = '\0';
    pcVar3[0x12] = '\0';
    pcVar3[0x13] = '\0';
    pcVar3[0x14] = '\0';
    pcVar3[0x15] = '\0';
    pcVar3[0x16] = '\0';
    pcVar3[0x17] = '\0';
    *(undefined **)(pcVar3 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
    pcVar3[0x20] = '*';
    pcVar3[0x21] = '\0';
    pcVar3[0x22] = '\0';
    pcVar3[0x23] = '\0';
    pcVar3[0x24] = '\0';
    pcVar3[0x25] = '\0';
    pcVar3[0x26] = '\0';
    pcVar3[0x27] = -0x30;
    pcVar3[0x28] = '`';
    pcVar3[0x29] = 'L';
    pcVar3[0x2a] = 'Z';
    pcVar3[0x2b] = '\0';
    pcVar3[0x2c] = '\x01';
    pcVar3[0x2d] = '\0';
    pcVar3[0x2e] = '\0';
    pcVar3[0x2f] = -0x80;
    SVar8.bridgeObject = (void *)0x20;
    SVar8.str = pcVar3;
    separator_00.bridgeObject = (void *)0xa;
    separator_00.str = (char *)0xe100000000000000;
    Swift::_print(SVar8,separator_00);
    _swift_bridgeObjectRelease(pcVar3);
  }
  else {
    lVar6 = *(long *)(lVar4 + 0x20);
    lVar5 = *(long *)(lVar6 + 0x28);
    if (lVar5 == 0) {
      _swift_retain(lVar4);
      lVar5 = *(long *)(lVar6 + 0x40);
    }
    else {
      _swift_retain(lVar4);
      _CFRunLoopSourceInvalidate(lVar5);
      lVar5 = *(long *)(lVar6 + 0x40);
    }
    if (lVar5 != 0) {
      _CFRunLoopStop();
    }
    if (*(long *)(lVar6 + 0x20) != 0) {
      _CFMachPortInvalidate();
    }
    *(undefined8 *)(lVar6 + 0x18) = 0;
    _swift_unknownObjectWeakAssign(lVar6 + 0x10,0);
    FUN_10003ea4c(0);
    _swift_release(lVar4);
    uVar2 = *(undefined8 *)(unaff_x20 + lVar1);
    *(undefined8 *)(unaff_x20 + lVar1) = 0;
    _swift_release(uVar2);
    pcVar3 = &DAT_10075ea10;
    FUN_1000025c4();
    _swift_allocObject();
    pcVar3[0x18] = '\x02';
    pcVar3[0x19] = '\0';
    pcVar3[0x1a] = '\0';
    pcVar3[0x1b] = '\0';
    pcVar3[0x1c] = '\0';
    pcVar3[0x1d] = '\0';
    pcVar3[0x1e] = '\0';
    pcVar3[0x1f] = '\0';
    pcVar3[0x10] = '\x01';
    pcVar3[0x11] = '\0';
    pcVar3[0x12] = '\0';
    pcVar3[0x13] = '\0';
    pcVar3[0x14] = '\0';
    pcVar3[0x15] = '\0';
    pcVar3[0x16] = '\0';
    pcVar3[0x17] = '\0';
    *(undefined **)(pcVar3 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
    pcVar3[0x20] = '\x1c';
    pcVar3[0x21] = '\0';
    pcVar3[0x22] = '\0';
    pcVar3[0x23] = '\0';
    pcVar3[0x24] = '\0';
    pcVar3[0x25] = '\0';
    pcVar3[0x26] = '\0';
    pcVar3[0x27] = -0x30;
    pcVar3[0x28] = -0x70;
    pcVar3[0x29] = 'L';
    pcVar3[0x2a] = 'Z';
    pcVar3[0x2b] = '\0';
    pcVar3[0x2c] = '\x01';
    pcVar3[0x2d] = '\0';
    pcVar3[0x2e] = '\0';
    pcVar3[0x2f] = -0x80;
    SVar7.bridgeObject = (void *)0x20;
    SVar7.str = pcVar3;
    separator.bridgeObject = (void *)0xa;
    separator.str = (char *)0xe100000000000000;
    Swift::_print(SVar7,separator);
    _swift_bridgeObjectRelease(pcVar3);
    lVar1 = _TtC9NotchNook27VolumeAndBrightnessListener::HUDCloseWorkItem;
    this = *(DispatchWorkItem **)
            (unaff_x20 + _TtC9NotchNook27VolumeAndBrightnessListener::HUDCloseWorkItem);
    if (this == (DispatchWorkItem *)0x0) {
      uVar2 = 0;
    }
    else {
      _swift_retain(this);
      Dispatch::DispatchWorkItem::cancel(this);
      _swift_release(this);
      uVar2 = *(undefined8 *)(unaff_x20 + lVar1);
    }
    *(undefined8 *)(unaff_x20 + lVar1) = 0;
    _swift_release(uVar2);
    lVar1 = _TtC9NotchNook27VolumeAndBrightnessListener::HUDCloseTimer;
    _objc_msgSend(*(ID *)(unaff_x20 + _TtC9NotchNook27VolumeAndBrightnessListener::HUDCloseTimer),
                  "invalidate");
    *(undefined8 *)(unaff_x20 + lVar1) = 0;
    FUN_100077ae0(0);
    FUN_100098594();
  }
  _objc_msgSend(self,"unlock");
  return;
}


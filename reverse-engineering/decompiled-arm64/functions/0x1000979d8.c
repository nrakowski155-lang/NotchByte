// rea decompile_all
// name: FUN_1000979d8
// address: 0x1000979d8
// body: available
// range: 0x1000979d8-0x100097b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100097b18 to 0x10059d348 _objc_msgSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_1000979d8(void)

{
  long lVar1;
  char *pcVar2;
  undefined8 uVar3;
  ID self;
  long unaff_x20;
  long lVar4;
  String SVar5;
  String separator;
  
  self = *(ID *)(unaff_x20 + _TtC9NotchNook27VolumeAndBrightnessListener::lock);
  _objc_msgSend(self,"lock");
  lVar4 = _TtC9NotchNook27VolumeAndBrightnessListener::mediaKeyTap;
  if (*(long *)(unaff_x20 + _TtC9NotchNook27VolumeAndBrightnessListener::mediaKeyTap) == 0) {
    FUN_10003f6e4(0);
    _swift_allocObject();
    lVar1 = unaff_x20;
    FUN_10009897c();
    uVar3 = *(undefined8 *)(unaff_x20 + lVar4);
    *(long *)(unaff_x20 + lVar4) = lVar1;
    _swift_release(uVar3);
    lVar4 = *(long *)(unaff_x20 + lVar4);
    if (lVar4 != 0) {
      _swift_retain(lVar4);
      FUN_10003eb60();
      _swift_release(lVar4);
    }
    pcVar2 = &DAT_10075ea10;
    FUN_1000025c4();
    _swift_allocObject();
    pcVar2[0x18] = '\x02';
    pcVar2[0x19] = '\0';
    pcVar2[0x1a] = '\0';
    pcVar2[0x1b] = '\0';
    pcVar2[0x1c] = '\0';
    pcVar2[0x1d] = '\0';
    pcVar2[0x1e] = '\0';
    pcVar2[0x1f] = '\0';
    pcVar2[0x10] = '\x01';
    pcVar2[0x11] = '\0';
    pcVar2[0x12] = '\0';
    pcVar2[0x13] = '\0';
    pcVar2[0x14] = '\0';
    pcVar2[0x15] = '\0';
    pcVar2[0x16] = '\0';
    pcVar2[0x17] = '\0';
    *(undefined **)(pcVar2 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
    pcVar2[0x20] = '\x1c';
    pcVar2[0x21] = '\0';
    pcVar2[0x22] = '\0';
    pcVar2[0x23] = '\0';
    pcVar2[0x24] = '\0';
    pcVar2[0x25] = '\0';
    pcVar2[0x26] = '\0';
    pcVar2[0x27] = -0x30;
    pcVar2[0x28] = -0x50;
    pcVar2[0x29] = 'L';
    pcVar2[0x2a] = 'Z';
    pcVar2[0x2b] = '\0';
    pcVar2[0x2c] = '\x01';
    pcVar2[0x2d] = '\0';
    pcVar2[0x2e] = '\0';
    pcVar2[0x2f] = -0x80;
    SVar5.bridgeObject = (void *)0x20;
    SVar5.str = pcVar2;
    separator.bridgeObject = (void *)0xa;
    separator.str = (char *)0xe100000000000000;
    Swift::_print(SVar5,separator);
    _swift_bridgeObjectRelease(pcVar2);
    FUN_1000980dc();
    FUN_100077bd0();
    FUN_100097d3c();
  }
  _objc_msgSend(self,"unlock");
  return;
}


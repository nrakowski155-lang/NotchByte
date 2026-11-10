// rea decompile_all
// name: FUN_10008c8a4
// address: 0x10008c8a4
// body: available
// range: 0x10008c8a4-0x10008c9ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined * FUN_10008c8a4(void)

{
  undefined *puVar1;
  char *pcVar2;
  URL UVar3;
  NSURL *pNVar4;
  NSImage *nsImage;
  Image IVar5;
  String SVar6;
  String SVar7;
  
  UVar3.unknown = &DAT_10075ee30;
  FUN_1000025c4();
  _swift_initStaticObject();
  SVar6 = Foundation::URL::get_pathExtension(UVar3);
  SVar7 = Swift::String::lowercased(SVar6);
  pcVar2 = SVar7.str;
  _swift_bridgeObjectRelease(SVar6.bridgeObject);
  FUN_1001ac1c4(pcVar2,SVar7.bridgeObject,UVar3.unknown);
  _swift_bridgeObjectRelease(SVar7.bridgeObject);
  puVar1 = PTR___type_metadata_for_Swift_String_100701480;
  _swift_arrayDestroy(UVar3.unknown + 0x20,7,PTR___type_metadata_for_Swift_String_100701480);
  if (((ulong)pcVar2 & 1) != 0) {
    UVar3.unknown = &_OBJC_CLASS___NSImage;
    _objc_allocWithZone();
    pNVar4 = Foundation::URL::_bridgeToObjectiveC(UVar3);
    nsImage = (NSImage *)_objc_msgSend((ID)UVar3.unknown,"initWithContentsOfURL:",pNVar4);
    if (nsImage != (NSImage *)0x0) {
      IVar5 = SwiftUI::Image::init(nsImage);
      return IVar5.unknown;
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
    *(undefined **)(pcVar2 + 0x38) = puVar1;
    pcVar2[0x20] = '\x1d';
    pcVar2[0x21] = '\0';
    pcVar2[0x22] = '\0';
    pcVar2[0x23] = '\0';
    pcVar2[0x24] = '\0';
    pcVar2[0x25] = '\0';
    pcVar2[0x26] = '\0';
    pcVar2[0x27] = -0x30;
    pcVar2[0x28] = -0x50;
    pcVar2[0x29] = 'E';
    pcVar2[0x2a] = 'Z';
    pcVar2[0x2b] = '\0';
    pcVar2[0x2c] = '\x01';
    pcVar2[0x2d] = '\0';
    pcVar2[0x2e] = '\0';
    pcVar2[0x2f] = -0x80;
    SVar6.bridgeObject = (void *)0x20;
    SVar6.str = pcVar2;
    SVar7.bridgeObject = (void *)0xa;
    SVar7.str = (char *)0xe100000000000000;
    Swift::_print(SVar6,SVar7);
    _swift_bridgeObjectRelease(pcVar2);
  }
  return (undefined *)0x0;
}


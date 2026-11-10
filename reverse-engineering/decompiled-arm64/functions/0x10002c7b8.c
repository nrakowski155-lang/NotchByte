// rea decompile_all
// name: FUN_10002c7b8
// address: 0x10002c7b8
// body: available
// range: 0x10002c7b8-0x10002cafb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10002c7b8(void)

{
  OpenURLAction OVar1;
  undefined *puVar2;
  URL UVar3;
  long lVar4;
  ID IVar5;
  char *pcVar6;
  URL UVar7;
  void *in_x3;
  long lVar8;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  code *pcVar9;
  long extraout_x12;
  long extraout_x12_00;
  long lVar10;
  ID *unaff_x20;
  long lVar11;
  URL UVar12;
  URL UVar13;
  OpenURLAction OVar14;
  long lVar15;
  code *pcVar16;
  String SVar17;
  String SVar18;
  undefined *local_90;
  
  OVar1 = SwiftUI::OpenURLAction::typeMetadataAccessor();
  lVar8 = *(long *)(OVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  lVar11 = (long)&local_90 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_100765be0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  OVar14.unknown = (undefined *)(lVar11 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = (long)OVar14.unknown - extraout_x12;
  UVar3 = Foundation::URL::typeMetadataAccessor();
  lVar10 = *(long *)(UVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  UVar13.unknown = (undefined *)(lVar15 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  UVar12.unknown = UVar13.unknown + -extraout_x12_00;
  Foundation::URL::_init();
  pcVar16 = *(code **)(lVar10 + 0x30);
  lVar4 = lVar15;
  (*pcVar16)(lVar15,1,UVar3.unknown);
  if ((int)lVar4 == 1) {
    FUN_100009a38(lVar15,&DAT_100765be0);
  }
  else {
    pcVar9 = *(code **)(lVar10 + 0x20);
    UVar7 = UVar3;
    (*pcVar9)(UVar12.unknown,lVar15);
    pcVar6 = "eventIdentifier";
    IVar5 = _objc_msgSend(*unaff_x20,"eventIdentifier");
    if (IVar5 == 0) {
      FUN_10002a81c();
      FUN_100187748(lVar11);
      SwiftUI::OpenURLAction::callAsFunction(UVar12,(OpenURLAction)pcVar6);
      pcVar16 = *(code **)(lVar8 + 8);
    }
    else {
      local_90 = OVar1.unknown;
      SVar17 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
      Swift::_StringGuts::grow(0x11,(_StringGuts)SVar17.bridgeObject);
      _swift_bridgeObjectRelease(0xe000000000000000);
      SVar18.bridgeObject = in_x3;
      SVar18.str = UVar7.unknown;
      Swift::String::append(SVar17,SVar18);
      _swift_bridgeObjectRelease(SVar17.bridgeObject);
      Foundation::URL::_init();
      _swift_bridgeObjectRelease(0xef2f746e6576656b);
      puVar2 = OVar14.unknown;
      (*pcVar16)(OVar14.unknown,1,UVar3.unknown);
      if ((int)puVar2 != 1) {
        (*pcVar9)(UVar13.unknown,OVar14.unknown,UVar3.unknown);
        FUN_10002a81c();
        FUN_100187748(lVar11);
        SwiftUI::OpenURLAction::callAsFunction(UVar13,OVar14);
        (**(code **)(lVar8 + 8))(lVar11,local_90);
        pcVar16 = *(code **)(lVar10 + 8);
        (*pcVar16)(UVar13.unknown,UVar3.unknown);
        (*pcVar16)(UVar12.unknown,UVar3.unknown);
        return;
      }
      OVar1.unknown = &DAT_100765be0;
      FUN_100009a38(OVar14.unknown);
      FUN_10002a81c();
      FUN_100187748(lVar11);
      SwiftUI::OpenURLAction::callAsFunction(UVar12,OVar1);
      pcVar16 = *(code **)(lVar8 + 8);
      OVar1.unknown = local_90;
    }
    (*pcVar16)(lVar11,OVar1.unknown);
    (**(code **)(lVar10 + 8))(UVar12.unknown,UVar3.unknown);
  }
  return;
}


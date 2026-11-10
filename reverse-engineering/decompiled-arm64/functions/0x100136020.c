// rea decompile_all
// name: FUN_100136020
// address: 0x100136020
// body: available
// range: 0x100136020-0x10013626b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1  [16] FUN_100136020(void)

{
  code *pcVar1;
  Locale LVar2;
  LocalizationValue LVar3;
  undefined *puVar4;
  NSString *pNVar5;
  NSString *pNVar6;
  ID IVar7;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x12;
  long lVar8;
  undefined8 *puVar9;
  LocalizationValue localized;
  String SVar10;
  undefined1 auVar11 [16];
  undefined8 auStack_70 [2];
  
  LVar2 = Foundation::Locale::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar2.unknown + -8) + 0x40));
  LVar3 = LocalizationValue::_typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar3.unknown + -8) + 0x40));
  localized.unknown =
       (undefined *)
       ((long)auStack_70 +
       (-(extraout_x8_00 + 0xfU & 0xfffffffffffffff0) - (extraout_x8 + 0xfU & 0xfffffffffffffff0)));
  puVar4 = &DAT_1007689a0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar8 = (long)localized.unknown - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar9 = (undefined8 *)(lVar8 - extraout_x12);
  SVar10.bridgeObject = (void *)0xe700000000000000;
  SVar10.str = (char *)0x65736e6563694c;
  LVar3 = LocalizationValue::_init(SVar10);
  Foundation::Locale::get_current((Locale)LVar3.unknown);
  SVar10 = (extension_Foundation)::Swift::String::_init(localized,(Locale)0x0);
  pNVar5 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  pNVar6 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  IVar7 = NSImage::imageWithSystemSymbolName_accessibilityDescription_
                    ((ID)&_OBJC_CLASS___NSImage,
                     "imageWithSystemSymbolName:accessibilityDescription:",pNVar5,pNVar6);
  if (IVar7 != 0) {
    *puVar9 = 0x65736e6563696c;
    puVar9[1] = 0xe700000000000000;
    *(String *)(puVar9 + 2) = SVar10;
    puVar9[4] = IVar7;
    FUN_100135dd4((long)puVar9 + (long)*(int *)(puVar4 + 0x2c),0);
    FUN_1000025c4(&DAT_1007689a8);
    FUN_100009848(puVar9,lVar8,&DAT_1007689a0);
    FUN_1004a2fa8(lVar8);
    FUN_100009a38(puVar9,&DAT_1007689a0);
    auVar11._8_8_ = &PTR_PTR_10073dc30;
    auVar11._0_8_ = lVar8;
    return auVar11;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10013626c);
  (*pcVar1)();
}


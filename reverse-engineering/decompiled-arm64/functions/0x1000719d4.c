// rea decompile_all
// name: FUN_1000719d4
// address: 0x1000719d4
// body: available
// range: 0x1000719d4-0x100071c4b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000719d4(undefined8 param_1,long param_2,undefined8 param_3)

{
  code *pcVar1;
  Locale LVar2;
  LocalizationValue LVar3;
  NSString *pNVar4;
  NSString *pNVar5;
  ID IVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  long extraout_x8;
  long extraout_x8_00;
  undefined *puVar10;
  String SVar11;
  undefined8 local_100;
  void *local_f8;
  undefined8 local_f0;
  undefined1 *puStack_e8;
  char *local_e0;
  void *pvStack_d8;
  ID local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined *puStack_b8;
  undefined8 local_b0;
  undefined1 local_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  code *pcStack_88;
  undefined *local_80;
  undefined1 local_70;
  
  LVar2 = Foundation::Locale::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar2.unknown + -8) + 0x40));
  LVar3 = LocalizationValue::_typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar3.unknown + -8) + 0x40));
  SVar11.bridgeObject = &DAT_e500000000000000;
  SVar11.str = (char *)0x74756f6241;
  LVar3 = LocalizationValue::_init(SVar11);
  Foundation::Locale::get_current((Locale)LVar3.unknown);
  SVar11 = (extension_Foundation)::Swift::String::_init
                     ((undefined *)
                      ((long)&local_100 +
                      (-(extraout_x8_00 + 0xfU & 0xfffffffffffffff0) -
                      (extraout_x8 + 0xfU & 0xfffffffffffffff0))),(Locale)0x0);
  local_f8 = SVar11.bridgeObject;
  pNVar4 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  pNVar5 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  IVar6 = NSImage::imageWithSystemSymbolName_accessibilityDescription_
                    ((ID)&_OBJC_CLASS___NSImage,
                     "imageWithSystemSymbolName:accessibilityDescription:",pNVar4,pNVar5);
  if (IVar6 != 0) {
    puVar9 = &DAT_1006153e0;
    puVar7 = puVar9;
    local_100 = param_1;
    _swift_getKeyPath();
    puVar8 = &DAT_100615408;
    _swift_getKeyPath();
    _swift_getKeyPath();
    if (param_2 == 0) {
      puVar10 = (undefined *)0x0;
      pcStack_88 = FUN_100003668;
    }
    else {
      puVar10 = &DAT_1007088e0;
      _swift_allocObject(&DAT_1007088e0,0x20,7);
      *(long *)(puVar10 + 0x10) = param_2;
      *(undefined8 *)(puVar10 + 0x18) = param_3;
      pcStack_88 = FUN_10001a570;
    }
    local_70 = 0;
    FUN_1000025c4(&DAT_100761bd0);
    local_f0 = 0x74756f6261;
    puStack_e8 = &DAT_e500000000000000;
    pvStack_d8 = local_f8;
    uStack_c8 = local_100;
    local_c0 = 0;
    local_b0 = 0;
    local_a8 = 0;
    uStack_98 = local_100;
    local_e0 = SVar11.str;
    local_d0 = IVar6;
    puStack_b8 = puVar7;
    local_a0 = puVar8;
    local_90 = puVar9;
    local_80 = puVar10;
    _swift_retain_n(local_100,2);
    FUN_100009df4(param_2,param_3);
    FUN_1004a2fa8(&local_f0);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100071c4c);
  (*pcVar1)();
}


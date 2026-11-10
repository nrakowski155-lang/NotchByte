// rea decompile_all
// name: FUN_10018e4cc
// address: 0x10018e4cc
// body: available
// range: 0x10018e4cc-0x10018e797 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10018e4cc(undefined8 *param_1)

{
  undefined8 uVar1;
  URL UVar2;
  ID IVar3;
  NSString *pNVar4;
  NSString *pNVar5;
  URL UVar6;
  undefined *puVar7;
  NSURL *pNVar8;
  long extraout_x8;
  long extraout_x12;
  long lVar9;
  code *pcVar10;
  long lVar11;
  undefined8 local_80;
  ID local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  UVar2 = Foundation::URL::typeMetadataAccessor();
  lVar11 = *(long *)(UVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  lVar9 = (long)&local_80 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  IVar3 = NSBundle::mainBundle((ID)&_OBJC_CLASS___NSBundle,"mainBundle");
  pNVar4 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  pNVar5 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  UVar6.unknown =
       (undefined *)
       NSBundle::URLForResource_withExtension_(IVar3,"URLForResource:withExtension:",pNVar4,pNVar5);
  if (UVar6.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
    pcVar10 = (code *)SoftwareBreakpoint(1,0x10018e794);
    (*pcVar10)();
  }
  Foundation::URL::__unconditionallyBridgeFromObjectiveC(UVar6);
  puVar7 = (undefined *)0x0;
  FUN_1000e1574();
  UVar6.unknown = puVar7;
  _objc_allocWithZone();
  pNVar8 = Foundation::URL::_bridgeToObjectiveC(UVar6);
  IVar3 = _objc_msgSend((ID)UVar6.unknown,"initWithURL:",pNVar8);
  pcVar10 = *(code **)(lVar11 + 8);
  (*pcVar10)(lVar9 - extraout_x12,UVar2.unknown);
  local_78 = IVar3;
  SwiftUI::State::init(&local_70,&local_78,puVar7);
  uVar1 = uStack_68;
  local_80 = local_70;
  IVar3 = NSBundle::mainBundle((ID)&_OBJC_CLASS___NSBundle,"mainBundle");
  pNVar4 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  pNVar5 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  UVar6.unknown =
       (undefined *)
       NSBundle::URLForResource_withExtension_(IVar3,"URLForResource:withExtension:",pNVar4,pNVar5);
  if (UVar6.unknown != (undefined *)0x0) {
    Foundation::URL::__unconditionallyBridgeFromObjectiveC(UVar6);
    UVar6.unknown = puVar7;
    _objc_allocWithZone();
    pNVar8 = Foundation::URL::_bridgeToObjectiveC(UVar6);
    IVar3 = _objc_msgSend((ID)UVar6.unknown,"initWithURL:",pNVar8);
    (*pcVar10)(lVar9,UVar2.unknown);
    local_78 = IVar3;
    SwiftUI::State::init(&local_70,&local_78,puVar7);
    puVar7 = &DAT_100623518;
    _swift_getKeyPath();
    *param_1 = local_80;
    param_1[1] = uVar1;
    param_1[2] = local_70;
    param_1[3] = uStack_68;
    param_1[4] = puVar7;
    param_1[5] = 0;
    *(undefined1 *)(param_1 + 6) = 0;
    return;
  }
                    /* WARNING: Does not return */
  pcVar10 = (code *)SoftwareBreakpoint(1,0x10018e798);
  (*pcVar10)();
}


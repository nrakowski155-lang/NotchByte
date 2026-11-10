// rea decompile_all
// name: FUN_100060740
// address: 0x100060740
// body: available
// range: 0x100060740-0x100060883 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

uint FUN_100060740(ID param_1,uint param_2,Date param_3,uint param_4)

{
  bool bVar1;
  Date DVar2;
  Date DVar3;
  uint uVar4;
  long extraout_x8;
  long extraout_x12;
  Date DVar5;
  code *pcVar6;
  long lVar7;
  undefined1 auStack_60 [16];
  
  DVar2 = Foundation::Date::typeMetadataAccessor();
  lVar7 = *(long *)(DVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  DVar5.unknown = auStack_60 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  FUN_10005ffe4(param_1,param_2 & 0x10101,param_3.unknown,param_4 & 1);
  if (param_1 == 0) {
    uVar4 = 1;
  }
  else {
    DVar3.unknown = (undefined *)_objc_msgSend(param_1,"startDate");
    if (DVar3.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1,0x100060884);
      (*pcVar6)();
    }
    Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar3);
    Foundation::Date::init();
    bVar1 = Foundation::Date::<_infix((Date)(DVar5.unknown + -extraout_x12),DVar5,param_3);
    pcVar6 = *(code **)(lVar7 + 8);
    (*pcVar6)(DVar5.unknown,DVar2.unknown);
    (*pcVar6)(DVar5.unknown + -extraout_x12,DVar2.unknown);
    uVar4 = bVar1 ^ 1 | (param_2 & 0x100) >> 8;
  }
  return uVar4;
}


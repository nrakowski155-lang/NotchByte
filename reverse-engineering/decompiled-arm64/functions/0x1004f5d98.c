// rea decompile_all
// name: FUN_1004f5d98
// address: 0x1004f5d98
// body: available
// range: 0x1004f5d98-0x1004f6247 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1  [16] FUN_1004f5d98(byte param_1,undefined8 param_2,ulong param_3)

{
  code *pcVar1;
  undefined *puVar2;
  long lVar3;
  Locale LVar4;
  long lVar5;
  Calendar CVar6;
  undefined1 *self;
  ID IVar7;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long extraout_x12_00;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 *puVar12;
  long lVar13;
  undefined1 auVar14 [16];
  undefined1 auStack_120 [40];
  undefined1 auStack_f8 [24];
  undefined *local_e0;
  undefined **ppuStack_d8;
  undefined1 auStack_b8 [24];
  undefined *local_a0;
  undefined **ppuStack_98;
  undefined1 auStack_90 [24];
  undefined *local_78;
  undefined **ppuStack_70;
  
  puVar2 = &DAT_10077a888;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar12 = auStack_120 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  FUN_1004cc158();
  lVar13 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  lVar9 = (long)puVar12 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = (lVar9 - extraout_x12) - extraout_x12_00;
  LVar4 = Foundation::Locale::typeMetadataAccessor();
  ppuStack_70 = &PTR_PTR_10073fa38;
  local_78 = LVar4.unknown;
  FUN_10003c408(auStack_90);
  (**(code **)(*(long *)(LVar4.unknown + -8) + 0x10))();
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  lVar5 = lVar3;
  FUN_100009074(lVar3,&DAT_1007844a8);
  _swift_beginAccess();
  FUN_1004ad154(lVar5,lVar9 - extraout_x12);
  CVar6 = Foundation::Calendar::typeMetadataAccessor();
  ppuStack_98 = &PTR_PTR_10073f790;
  local_a0 = CVar6.unknown;
  FUN_10003c408(auStack_b8);
  (**(code **)(*(long *)(CVar6.unknown + -8) + 0x20))();
  FUN_1004ad154(lVar5,lVar9);
  local_e0 = (undefined *)Foundation::TimeZone::typeMetadataAccessor();
  ppuStack_d8 = &PTR_PTR_10073fcf0;
  CVar6.unknown = auStack_f8;
  FUN_10003c408();
  Foundation::Calendar::get_timeZone(CVar6);
  FUN_1004c73e0(lVar9);
  FUN_10009c0cc(auStack_90,auStack_120);
  FUN_1004ca46c(lVar8,auStack_b8,auStack_f8,auStack_120);
  FUN_1004ad154(lVar8,puVar12);
  (**(code **)(lVar13 + 0x38))(puVar12,0,1,lVar3);
  self = puVar12;
  FUN_1004ed14c(puVar12,0,0);
  FUN_1004f6720(puVar12);
  if (param_1 < 3) {
    if (param_1 == 0) {
      IVar7 = _objc_msgSend((ID)self,"monthSymbols");
      if (IVar7 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004f6234);
        (*pcVar1)();
      }
      (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
      if (*(ulong *)(IVar7 + 0x10) <= (param_3 & 0xff)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004f622c);
        (*pcVar1)();
      }
      lVar3 = IVar7 + (param_3 & 0xff) * 0x10;
      uVar10 = *(undefined8 *)(lVar3 + 0x20);
      uVar11 = *(undefined8 *)(lVar3 + 0x28);
      _swift_bridgeObjectRetain(uVar11);
      _swift_bridgeObjectRelease(IVar7);
      goto LAB_1004f61d8;
    }
    if (param_1 == 1) {
      IVar7 = _objc_msgSend((ID)self,"standaloneMonthSymbols");
      if (IVar7 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004f623c);
        (*pcVar1)();
      }
      (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
      if (*(ulong *)(IVar7 + 0x10) <= (param_3 & 0xff)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004f6010);
        (*pcVar1)();
      }
    }
    else {
      IVar7 = _objc_msgSend((ID)self,"shortMonthSymbols");
      if (IVar7 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004f6244);
        (*pcVar1)();
      }
      (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
      if (*(ulong *)(IVar7 + 0x10) <= (param_3 & 0xff)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004f6170);
        (*pcVar1)();
      }
    }
  }
  else if (param_1 == 3) {
    IVar7 = _objc_msgSend((ID)self,"veryShortMonthSymbols");
    if (IVar7 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004f6238);
      (*pcVar1)();
    }
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    if (*(ulong *)(IVar7 + 0x10) <= (param_3 & 0xff)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004f6124);
      (*pcVar1)();
    }
  }
  else if (param_1 == 4) {
    IVar7 = _objc_msgSend((ID)self,"shortStandaloneMonthSymbols");
    if (IVar7 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004f6240);
      (*pcVar1)();
    }
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    if (*(ulong *)(IVar7 + 0x10) <= (param_3 & 0xff)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004f606c);
      (*pcVar1)();
    }
  }
  else {
    IVar7 = _objc_msgSend((ID)self,"veryShortStandaloneMonthSymbols");
    if (IVar7 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004f6248);
      (*pcVar1)();
    }
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    if (*(ulong *)(IVar7 + 0x10) <= (param_3 & 0xff)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004f6230);
      (*pcVar1)();
    }
  }
  lVar3 = IVar7 + (param_3 & 0xff) * 0x10;
  uVar10 = *(undefined8 *)(lVar3 + 0x20);
  uVar11 = *(undefined8 *)(lVar3 + 0x28);
  _swift_bridgeObjectRetain(uVar11);
  _swift_bridgeObjectRelease(IVar7);
LAB_1004f61d8:
  FUN_1004c73e0(lVar8);
  FUN_100009f08(auStack_90);
  auVar14._8_8_ = uVar11;
  auVar14._0_8_ = uVar10;
  return auVar14;
}


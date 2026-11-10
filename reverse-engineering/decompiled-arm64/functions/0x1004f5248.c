// rea decompile_all
// name: FUN_1004f5248
// address: 0x1004f5248
// body: available
// range: 0x1004f5248-0x1004f56ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1  [16] FUN_1004f5248(byte param_1,undefined8 param_2,ulong param_3)

{
  code *pcVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  Calendar CVar5;
  undefined1 *self;
  ID IVar6;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long extraout_x12_00;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 *puVar12;
  ulong uVar13;
  undefined1 auVar14 [16];
  ulong local_100;
  undefined1 auStack_f8 [40];
  undefined1 auStack_d0 [24];
  undefined *local_b8;
  undefined **ppuStack_b0;
  undefined1 auStack_90 [24];
  undefined *local_78;
  undefined **ppuStack_70;
  
  puVar2 = &DAT_10077a888;
  local_100 = param_3;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar12 = auStack_f8 + (-8 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  lVar3 = 0;
  FUN_1004cc158();
  lVar9 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  lVar8 = (long)puVar12 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar7 = (lVar8 - extraout_x12) - extraout_x12_00;
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  lVar4 = lVar3;
  FUN_100009074(lVar3,&DAT_1007844a8);
  _swift_beginAccess();
  FUN_1004ad154(lVar4,lVar8 - extraout_x12);
  CVar5 = Foundation::Calendar::typeMetadataAccessor();
  ppuStack_70 = &PTR_PTR_10073f790;
  local_78 = CVar5.unknown;
  FUN_10003c408(auStack_90);
  (**(code **)(*(long *)(CVar5.unknown + -8) + 0x20))();
  FUN_1004ad154(lVar4,lVar8);
  local_b8 = (undefined *)Foundation::TimeZone::typeMetadataAccessor();
  ppuStack_b0 = &PTR_PTR_10073fcf0;
  CVar5.unknown = auStack_d0;
  FUN_10003c408();
  Foundation::Calendar::get_timeZone(CVar5);
  FUN_1004c73e0(lVar8);
  FUN_10009c0cc(param_2,auStack_f8);
  FUN_1004ca46c(lVar7,auStack_90,auStack_d0,auStack_f8);
  FUN_1004ad154(lVar7,puVar12);
  (**(code **)(lVar9 + 0x38))(puVar12,0,1,lVar3);
  self = puVar12;
  FUN_1004ed14c(puVar12,0,0);
  FUN_1004f6720(puVar12);
  uVar13 = local_100 & 0xff;
  if (param_1 < 3) {
    if (param_1 == 0) {
      IVar6 = _objc_msgSend((ID)self,"weekdaySymbols");
      if (IVar6 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004f5698);
        (*pcVar1)();
      }
      (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
      if (*(ulong *)(IVar6 + 0x10) <= uVar13) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004f5690);
        (*pcVar1)();
      }
      lVar3 = IVar6 + uVar13 * 0x10;
      uVar10 = *(undefined8 *)(lVar3 + 0x20);
      uVar11 = *(undefined8 *)(lVar3 + 0x28);
      _swift_bridgeObjectRetain(uVar11);
      _swift_bridgeObjectRelease(IVar6);
      goto LAB_1004f5644;
    }
    if (param_1 == 1) {
      IVar6 = _objc_msgSend((ID)self,"standaloneWeekdaySymbols");
      if (IVar6 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004f56a0);
        (*pcVar1)();
      }
      (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
      if (*(ulong *)(IVar6 + 0x10) <= uVar13) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004f5490);
        (*pcVar1)();
      }
    }
    else {
      IVar6 = _objc_msgSend((ID)self,"shortWeekdaySymbols");
      if (IVar6 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004f56a8);
        (*pcVar1)();
      }
      (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
      if (*(ulong *)(IVar6 + 0x10) <= uVar13) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004f55e0);
        (*pcVar1)();
      }
    }
  }
  else if (param_1 == 3) {
    IVar6 = _objc_msgSend((ID)self,"veryShortWeekdaySymbols");
    if (IVar6 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004f569c);
      (*pcVar1)();
    }
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    if (*(ulong *)(IVar6 + 0x10) <= uVar13) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004f5598);
      (*pcVar1)();
    }
  }
  else if (param_1 == 4) {
    IVar6 = _objc_msgSend((ID)self,"shortStandaloneWeekdaySymbols");
    if (IVar6 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004f56a4);
      (*pcVar1)();
    }
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    if (*(ulong *)(IVar6 + 0x10) <= uVar13) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004f54e8);
      (*pcVar1)();
    }
  }
  else {
    IVar6 = _objc_msgSend((ID)self,"veryShortStandaloneWeekdaySymbols");
    if (IVar6 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004f56ac);
      (*pcVar1)();
    }
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    if (*(ulong *)(IVar6 + 0x10) <= uVar13) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004f5694);
      (*pcVar1)();
    }
  }
  lVar3 = IVar6 + uVar13 * 0x10;
  uVar10 = *(undefined8 *)(lVar3 + 0x20);
  uVar11 = *(undefined8 *)(lVar3 + 0x28);
  _swift_bridgeObjectRetain(uVar11);
  _swift_bridgeObjectRelease(IVar6);
LAB_1004f5644:
  FUN_1004c73e0(lVar7);
  auVar14._8_8_ = uVar11;
  auVar14._0_8_ = uVar10;
  return auVar14;
}


// rea decompile_all
// name: FUN_1004f6248
// address: 0x1004f6248
// body: available
// range: 0x1004f6248-0x1004f671f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1  [16]
FUN_1004f6248(byte param_1,undefined8 param_2,ulong param_3,long param_4,undefined8 param_5)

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
  ulong uVar11;
  undefined8 uVar12;
  undefined1 *puVar13;
  undefined1 auVar14 [16];
  undefined1 auStack_130 [8];
  ulong local_128;
  undefined1 auStack_120 [40];
  undefined1 auStack_f8 [24];
  undefined *local_e0;
  undefined **ppuStack_d8;
  undefined1 auStack_b8 [24];
  undefined *local_a0;
  undefined **ppuStack_98;
  undefined1 auStack_90 [24];
  long local_78;
  undefined8 uStack_70;
  
  puVar2 = &DAT_10077a888;
  local_128 = param_3;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar13 = auStack_130 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  FUN_1004cc158();
  lVar9 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  lVar8 = (long)puVar13 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar7 = (lVar8 - extraout_x12) - extraout_x12_00;
  local_78 = param_4;
  uStack_70 = param_5;
  FUN_10003c408(auStack_90);
  (**(code **)(*(long *)(param_4 + -8) + 0x10))();
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  lVar4 = lVar3;
  FUN_100009074(lVar3,&DAT_1007844a8);
  _swift_beginAccess();
  FUN_1004ad154(lVar4,lVar8 - extraout_x12);
  CVar5 = Foundation::Calendar::typeMetadataAccessor();
  ppuStack_98 = &PTR_PTR_10073f790;
  local_a0 = CVar5.unknown;
  FUN_10003c408(auStack_b8);
  (**(code **)(*(long *)(CVar5.unknown + -8) + 0x20))();
  FUN_1004ad154(lVar4,lVar8);
  local_e0 = (undefined *)Foundation::TimeZone::typeMetadataAccessor();
  ppuStack_d8 = &PTR_PTR_10073fcf0;
  CVar5.unknown = auStack_f8;
  FUN_10003c408();
  Foundation::Calendar::get_timeZone(CVar5);
  FUN_1004c73e0(lVar8);
  FUN_10009c0cc(auStack_90,auStack_120);
  FUN_1004ca46c(lVar7,auStack_b8,auStack_f8,auStack_120);
  FUN_1004ad154(lVar7,puVar13);
  (**(code **)(lVar9 + 0x38))(puVar13,0,1,lVar3);
  self = puVar13;
  FUN_1004ed14c(puVar13,0,0);
  FUN_1004f6720(puVar13);
  if (param_1 < 3) {
    if (param_1 == 0) {
      IVar6 = _objc_msgSend((ID)self,"monthSymbols");
      if (IVar6 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004f670c);
        (*pcVar1)();
      }
      uVar11 = local_128 & 0xff;
      (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
      if (*(ulong *)(IVar6 + 0x10) <= uVar11) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004f6704);
        (*pcVar1)();
      }
      lVar3 = IVar6 + uVar11 * 0x10;
      uVar10 = *(undefined8 *)(lVar3 + 0x20);
      uVar12 = *(undefined8 *)(lVar3 + 0x28);
      _swift_bridgeObjectRetain(uVar12);
      _swift_bridgeObjectRelease(IVar6);
      goto LAB_1004f66b0;
    }
    if (param_1 == 1) {
      IVar6 = _objc_msgSend((ID)self,"standaloneMonthSymbols");
      if (IVar6 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004f6714);
        (*pcVar1)();
      }
      uVar11 = local_128 & 0xff;
      (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
      if (*(ulong *)(IVar6 + 0x10) <= uVar11) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004f64c0);
        (*pcVar1)();
      }
    }
    else {
      IVar6 = _objc_msgSend((ID)self,"shortMonthSymbols");
      if (IVar6 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004f671c);
        (*pcVar1)();
      }
      uVar11 = local_128 & 0xff;
      (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
      if (*(ulong *)(IVar6 + 0x10) <= uVar11) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004f6640);
        (*pcVar1)();
      }
    }
  }
  else if (param_1 == 3) {
    IVar6 = _objc_msgSend((ID)self,"veryShortMonthSymbols");
    if (IVar6 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004f6710);
      (*pcVar1)();
    }
    uVar11 = local_128 & 0xff;
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    if (*(ulong *)(IVar6 + 0x10) <= uVar11) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004f65ec);
      (*pcVar1)();
    }
  }
  else if (param_1 == 4) {
    IVar6 = _objc_msgSend((ID)self,"shortStandaloneMonthSymbols");
    if (IVar6 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004f6718);
      (*pcVar1)();
    }
    uVar11 = local_128 & 0xff;
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    if (*(ulong *)(IVar6 + 0x10) <= uVar11) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004f6524);
      (*pcVar1)();
    }
  }
  else {
    IVar6 = _objc_msgSend((ID)self,"veryShortStandaloneMonthSymbols");
    if (IVar6 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004f6720);
      (*pcVar1)();
    }
    uVar11 = local_128 & 0xff;
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    if (*(ulong *)(IVar6 + 0x10) <= uVar11) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004f6708);
      (*pcVar1)();
    }
  }
  lVar3 = IVar6 + uVar11 * 0x10;
  uVar10 = *(undefined8 *)(lVar3 + 0x20);
  uVar12 = *(undefined8 *)(lVar3 + 0x28);
  _swift_bridgeObjectRetain(uVar12);
  _swift_bridgeObjectRelease(IVar6);
LAB_1004f66b0:
  FUN_1004c73e0(lVar7);
  FUN_100009f08(auStack_90);
  auVar14._8_8_ = uVar12;
  auVar14._0_8_ = uVar10;
  return auVar14;
}


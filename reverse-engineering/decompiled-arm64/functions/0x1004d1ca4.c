// rea decompile_all
// name: thunk_FUN_1004d1ca8
// address: 0x1004d1ca4
// body: available
// range: 0x1004d1ca4-0x1004d1ca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

undefined1  [16] thunk_FUN_1004d1ca8(uint param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined *puVar2;
  Date DVar3;
  Date DVar4;
  NSDate *pNVar5;
  undefined1 *self;
  long lVar6;
  long lVar7;
  ID IVar8;
  long extraout_x8;
  long extraout_x8_00;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  long lVar13;
  undefined1 auVar14 [16];
  undefined1 auStack_a0 [24];
  undefined1 auStack_88 [40];
  
  puVar2 = &DAT_10077a888;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar12 = auStack_a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  DVar3 = Foundation::Date::typeMetadataAccessor();
  lVar13 = *(long *)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  puVar11 = puVar12 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  FUN_10023643c(param_2,auStack_88,&DAT_10077a8d0);
  DVar4.unknown = puVar11;
  (**(code **)(lVar13 + 0x10))();
  pNVar5 = Foundation::Date::_bridgeToObjectiveC(DVar4);
  self = (undefined1 *)0xd00000000000001d;
  FUN_1004b2f2c(0xd00000000000001d,0x80000001005c3bc0,pNVar5);
  if (self == (undefined1 *)0x0) {
    if (DAT_10077a4f8 != -1) {
      _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
    }
    lVar6 = 0;
    FUN_1004cc158();
    lVar7 = lVar6;
    FUN_100009074();
    _swift_beginAccess();
    FUN_100009368(lVar7,puVar12,FUN_1004cc158);
    (**(code **)(*(long *)(lVar6 + -8) + 0x38))(puVar12,0,1,lVar6);
    self = puVar12;
    FUN_1004ed14c(puVar12,0,0);
    FUN_10024dacc(puVar12,&DAT_10077a888);
  }
  FUN_1004d7bc8(self,auStack_88,puVar11);
  FUN_10024dacc(auStack_88,&DAT_10077a8d0);
  (**(code **)(lVar13 + 8))(puVar11,DVar3.unknown);
  FUN_1004d1770();
  puVar12 = puVar11 + -1;
  if (SBORROW8((long)puVar11,1)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d2024);
    (*pcVar1)();
  }
  param_1 = param_1 & 0xff;
  if (param_1 < 4) {
    if (param_1 - 2 < 2) {
      IVar8 = _objc_msgSend((ID)self,"shortQuarterSymbols");
      if (IVar8 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d205c);
        (*pcVar1)();
      }
      (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
      if ((long)puVar12 < 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d2044);
        (*pcVar1)();
      }
      if (*(undefined1 **)(IVar8 + 0x10) <= puVar12) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d1ed4);
        (*pcVar1)();
      }
    }
    else {
      if (param_1 == 0) {
        IVar8 = _objc_msgSend((ID)self,"quarterSymbols");
        if (IVar8 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d2060);
          (*pcVar1)();
        }
        (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
        if ((long)puVar12 < 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d2048);
          (*pcVar1)();
        }
        if (*(undefined1 **)(IVar8 + 0x10) <= puVar12) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d2050);
          (*pcVar1)();
        }
        lVar13 = IVar8 + (long)puVar12 * 0x10;
        uVar9 = *(undefined8 *)(lVar13 + 0x20);
        uVar10 = *(undefined8 *)(lVar13 + 0x28);
        _swift_bridgeObjectRetain(uVar10);
        _swift_bridgeObjectRelease(IVar8);
        goto LAB_1004d1ff8;
      }
      IVar8 = _objc_msgSend((ID)self,"standaloneQuarterSymbols");
      if (IVar8 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d2064);
        (*pcVar1)();
      }
      (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
      if ((long)puVar12 < 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d204c);
        (*pcVar1)();
      }
      if (*(undefined1 **)(IVar8 + 0x10) <= puVar12) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d2054);
        (*pcVar1)();
      }
    }
  }
  else {
    IVar8 = _objc_msgSend((ID)self,"shortStandaloneQuarterSymbols");
    if (IVar8 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d2058);
      (*pcVar1)();
    }
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    if ((long)puVar12 < 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d2040);
      (*pcVar1)();
    }
    if (*(undefined1 **)(IVar8 + 0x10) <= puVar12) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d1f20);
      (*pcVar1)();
    }
  }
  lVar13 = IVar8 + (long)puVar12 * 0x10;
  uVar9 = *(undefined8 *)(lVar13 + 0x20);
  uVar10 = *(undefined8 *)(lVar13 + 0x28);
  _swift_bridgeObjectRetain(uVar10);
  _swift_bridgeObjectRelease(IVar8);
LAB_1004d1ff8:
  auVar14._8_8_ = uVar10;
  auVar14._0_8_ = uVar9;
  return auVar14;
}


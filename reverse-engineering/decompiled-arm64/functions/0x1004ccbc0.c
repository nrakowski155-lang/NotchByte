// rea decompile_all
// name: thunk_FUN_1004ccbc4
// address: 0x1004ccbc0
// body: available
// range: 0x1004ccbc0-0x1004ccbc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

undefined1  [16] thunk_FUN_1004ccbc4(uint param_1)

{
  uint uVar1;
  code *pcVar2;
  Set<Component> SVar3;
  DateComponents DVar4;
  Date DVar5;
  NSDate *pNVar6;
  ID IVar7;
  undefined *puVar8;
  Calendar CVar9;
  DateComponents DVar10;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  Date unaff_x20;
  undefined8 uVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  ID IVar15;
  long lVar16;
  undefined1 auVar17 [16];
  undefined auStack_a0 [12];
  uint uStack_94;
  
  SVar3.unknown = (undefined *)0x0;
  uStack_94 = param_1;
  FUN_1004cc158();
  lVar12 = *(long *)(SVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  DVar10.unknown = auStack_a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  DVar4 = Foundation::DateComponents::typeMetadataAccessor();
  lVar16 = *(long *)(DVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  lVar14 = (long)DVar10.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  DVar5.unknown = &DAT_10077a888;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(DVar5.unknown + -8) + 0x40));
  IVar15 = lVar14 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  pNVar6 = Foundation::Date::_bridgeToObjectiveC(DVar5);
  IVar7 = 0xd00000000000001d;
  FUN_1004b2f2c(0xd00000000000001d,0x80000001005c3bc0,pNVar6);
  if (IVar7 == 0) {
    if (DAT_10077a4f8 != -1) {
      _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
    }
    puVar8 = SVar3.unknown;
    FUN_100009074(SVar3.unknown,&DAT_1007844a8);
    _swift_beginAccess();
    FUN_100009368(puVar8,IVar15,FUN_1004cc158);
    (**(code **)(lVar12 + 0x38))(IVar15,0,1,SVar3.unknown);
    IVar7 = IVar15;
    FUN_1004ed14c(IVar15,0,0);
    FUN_10024dacc(IVar15,&DAT_10077a888);
  }
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  FUN_100009074(SVar3.unknown,&DAT_1007844a8);
  _swift_beginAccess();
  pcVar2 = FUN_1004cc158;
  FUN_100009368(SVar3.unknown,DVar10.unknown);
  FUN_1004e83d0();
  Foundation::Calendar::dateComponents(SVar3,unaff_x20,(Calendar)pcVar2);
  _swift_bridgeObjectRelease(SVar3.unknown);
  CVar9 = Foundation::Calendar::typeMetadataAccessor();
  (**(code **)(*(long *)(CVar9.unknown + -8) + 8))();
  Foundation::DateComponents::_get_month(DVar10);
  (**(code **)(lVar16 + 8))(lVar14,DVar4.unknown);
  if (((ulong)CVar9.unknown & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1004cd0a8);
    (*pcVar2)();
  }
  puVar8 = DVar10.unknown + -1;
  if (SBORROW8((long)DVar10.unknown,1)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1004cd06c);
    (*pcVar2)();
  }
  uVar1 = uStack_94 & 0xff;
  if (uVar1 < 3) {
    if (uVar1 == 0) {
      IVar7 = _objc_msgSend(IVar7,"monthSymbols");
      if (IVar7 == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004cd0ac);
        (*pcVar2)();
      }
      (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
      if ((long)puVar8 < 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004cd088);
        (*pcVar2)();
      }
      if (*(undefined **)(IVar7 + 0x10) <= puVar8) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004cd0a0);
        (*pcVar2)();
      }
      lVar12 = IVar7 + (long)puVar8 * 0x10;
      uVar11 = *(undefined8 *)(lVar12 + 0x20);
      uVar13 = *(undefined8 *)(lVar12 + 0x28);
      _swift_bridgeObjectRetain(uVar13);
      _swift_bridgeObjectRelease(IVar7);
      goto LAB_1004cd028;
    }
    if (uVar1 == 1) {
      IVar7 = _objc_msgSend(IVar7,"standaloneMonthSymbols");
      if (IVar7 == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004cd0b4);
        (*pcVar2)();
      }
      (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
      if ((long)puVar8 < 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004cd090);
        (*pcVar2)();
      }
      if (*(undefined **)(IVar7 + 0x10) <= puVar8) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004cce60);
        (*pcVar2)();
      }
    }
    else {
      IVar7 = _objc_msgSend(IVar7,"shortMonthSymbols");
      if (IVar7 == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004cd0bc);
        (*pcVar2)();
      }
      (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
      if ((long)puVar8 < 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004cd098);
        (*pcVar2)();
      }
      if (*(undefined **)(IVar7 + 0x10) <= puVar8) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004ccfc0);
        (*pcVar2)();
      }
    }
  }
  else if (uVar1 == 3) {
    IVar7 = _objc_msgSend(IVar7,"veryShortMonthSymbols");
    if (IVar7 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004cd0b0);
      (*pcVar2)();
    }
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    if ((long)puVar8 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004cd08c);
      (*pcVar2)();
    }
    if (*(undefined **)(IVar7 + 0x10) <= puVar8) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004ccf74);
      (*pcVar2)();
    }
  }
  else if (uVar1 == 4) {
    IVar7 = _objc_msgSend(IVar7,"shortStandaloneMonthSymbols");
    if (IVar7 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004cd0b8);
      (*pcVar2)();
    }
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    if ((long)puVar8 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004cd094);
      (*pcVar2)();
    }
    if (*(undefined **)(IVar7 + 0x10) <= puVar8) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004ccebc);
      (*pcVar2)();
    }
  }
  else {
    IVar7 = _objc_msgSend(IVar7,"veryShortStandaloneMonthSymbols");
    if (IVar7 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004cd0c0);
      (*pcVar2)();
    }
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    if ((long)puVar8 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004cd09c);
      (*pcVar2)();
    }
    if (*(undefined **)(IVar7 + 0x10) <= puVar8) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004cd0a4);
      (*pcVar2)();
    }
  }
  lVar12 = IVar7 + (long)puVar8 * 0x10;
  uVar11 = *(undefined8 *)(lVar12 + 0x20);
  uVar13 = *(undefined8 *)(lVar12 + 0x28);
  _swift_bridgeObjectRetain(uVar13);
  _swift_bridgeObjectRelease(IVar7);
LAB_1004cd028:
  auVar17._8_8_ = uVar13;
  auVar17._0_8_ = uVar11;
  return auVar17;
}


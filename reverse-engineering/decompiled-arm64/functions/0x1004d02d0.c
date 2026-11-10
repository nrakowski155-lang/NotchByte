// rea decompile_all
// name: thunk_FUN_1004d02d4
// address: 0x1004d02d0
// body: available
// range: 0x1004d02d0-0x1004d02d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

undefined1  [16] thunk_FUN_1004d02d4(uint param_1,undefined8 param_2)

{
  uint uVar1;
  undefined *puVar2;
  code *pcVar3;
  undefined *puVar4;
  Date DVar5;
  Date DVar6;
  NSDate *pNVar7;
  ID IVar8;
  undefined *puVar9;
  Set<Component> SVar10;
  Calendar CVar11;
  DateComponents DVar12;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  Date unaff_x20;
  undefined8 uVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ID IVar18;
  undefined1 auVar19 [16];
  undefined auStack_c0 [4];
  uint uStack_bc;
  long lStack_b8;
  undefined *puStack_b0;
  undefined *puStack_a8;
  undefined1 auStack_88 [40];
  
  puVar4 = (undefined *)0x0;
  uStack_bc = param_1;
  FUN_1004cc158();
  lVar17 = *(long *)(puVar4 + -8);
  puStack_a8 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar17 + 0x40));
  DVar12.unknown = auStack_c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puStack_b0 = (undefined *)Foundation::DateComponents::typeMetadataAccessor();
  lStack_b8 = *(long *)(puStack_b0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lStack_b8 + 0x40));
  lVar16 = (long)DVar12.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10077a888;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  IVar18 = lVar16 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  DVar5 = Foundation::Date::typeMetadataAccessor();
  lVar15 = *(long *)(DVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  puVar4 = (undefined *)(IVar18 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  FUN_10023643c(param_2,auStack_88,&DAT_10077a8d0);
  DVar6.unknown = puVar4;
  (**(code **)(lVar15 + 0x10))();
  pNVar7 = Foundation::Date::_bridgeToObjectiveC(DVar6);
  IVar8 = 0xd00000000000001d;
  FUN_1004b2f2c(0xd00000000000001d,0x80000001005c3bc0,pNVar7);
  if (IVar8 == 0) {
    if (DAT_10077a4f8 != -1) {
      _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
    }
    puVar2 = puStack_a8;
    puVar9 = puStack_a8;
    FUN_100009074(puStack_a8,&DAT_1007844a8);
    _swift_beginAccess();
    FUN_100009368(puVar9,IVar18,FUN_1004cc158);
    (**(code **)(lVar17 + 0x38))(IVar18,0,1,puVar2);
    IVar8 = IVar18;
    FUN_1004ed14c(IVar18,0,0);
    FUN_10024dacc(IVar18,&DAT_10077a888);
  }
  FUN_1004d7bc8(IVar8,auStack_88,puVar4);
  FUN_10024dacc(auStack_88,&DAT_10077a8d0);
  (**(code **)(lVar15 + 8))(puVar4,DVar5.unknown);
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  SVar10.unknown = puStack_a8;
  FUN_100009074(puStack_a8,&DAT_1007844a8);
  _swift_beginAccess();
  pcVar3 = FUN_1004cc158;
  FUN_100009368(SVar10.unknown,DVar12.unknown);
  FUN_1004e83d0();
  Foundation::Calendar::dateComponents(SVar10,unaff_x20,(Calendar)pcVar3);
  _swift_bridgeObjectRelease(SVar10.unknown);
  CVar11 = Foundation::Calendar::typeMetadataAccessor();
  (**(code **)(*(long *)(CVar11.unknown + -8) + 8))();
  Foundation::DateComponents::_get_weekday(DVar12);
  (**(code **)(lStack_b8 + 8))(lVar16,puStack_b0);
  if (((ulong)CVar11.unknown & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x1004d0854);
    (*pcVar3)();
  }
  puVar4 = DVar12.unknown + -1;
  if (SBORROW8((long)DVar12.unknown,1)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x1004d0818);
    (*pcVar3)();
  }
  uVar1 = uStack_bc & 0xff;
  if (uVar1 < 3) {
    if (uVar1 == 0) {
      IVar8 = _objc_msgSend(IVar8,"weekdaySymbols");
      if (IVar8 == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1004d0858);
        (*pcVar3)();
      }
      (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
      if ((long)puVar4 < 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1004d0834);
        (*pcVar3)();
      }
      if (*(undefined **)(IVar8 + 0x10) <= puVar4) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1004d084c);
        (*pcVar3)();
      }
      lVar15 = IVar8 + (long)puVar4 * 0x10;
      uVar13 = *(undefined8 *)(lVar15 + 0x20);
      uVar14 = *(undefined8 *)(lVar15 + 0x28);
      _swift_bridgeObjectRetain(uVar14);
      _swift_bridgeObjectRelease(IVar8);
      goto LAB_1004d07d4;
    }
    if (uVar1 == 1) {
      IVar8 = _objc_msgSend(IVar8,"standaloneWeekdaySymbols");
      if (IVar8 == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1004d0860);
        (*pcVar3)();
      }
      (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
      if ((long)puVar4 < 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1004d083c);
        (*pcVar3)();
      }
      if (*(undefined **)(IVar8 + 0x10) <= puVar4) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1004d060c);
        (*pcVar3)();
      }
    }
    else {
      IVar8 = _objc_msgSend(IVar8,"shortWeekdaySymbols");
      if (IVar8 == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1004d0868);
        (*pcVar3)();
      }
      (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
      if ((long)puVar4 < 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1004d0844);
        (*pcVar3)();
      }
      if (*(undefined **)(IVar8 + 0x10) <= puVar4) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1004d076c);
        (*pcVar3)();
      }
    }
  }
  else if (uVar1 == 3) {
    IVar8 = _objc_msgSend(IVar8,"veryShortWeekdaySymbols");
    if (IVar8 == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1004d085c);
      (*pcVar3)();
    }
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    if ((long)puVar4 < 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1004d0838);
      (*pcVar3)();
    }
    if (*(undefined **)(IVar8 + 0x10) <= puVar4) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1004d0720);
      (*pcVar3)();
    }
  }
  else if (uVar1 == 4) {
    IVar8 = _objc_msgSend(IVar8,"shortStandaloneWeekdaySymbols");
    if (IVar8 == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1004d0864);
      (*pcVar3)();
    }
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    if ((long)puVar4 < 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1004d0840);
      (*pcVar3)();
    }
    if (*(undefined **)(IVar8 + 0x10) <= puVar4) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1004d0668);
      (*pcVar3)();
    }
  }
  else {
    IVar8 = _objc_msgSend(IVar8,"veryShortStandaloneWeekdaySymbols");
    if (IVar8 == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1004d086c);
      (*pcVar3)();
    }
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    if ((long)puVar4 < 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1004d0848);
      (*pcVar3)();
    }
    if (*(undefined **)(IVar8 + 0x10) <= puVar4) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1004d0850);
      (*pcVar3)();
    }
  }
  lVar15 = IVar8 + (long)puVar4 * 0x10;
  uVar13 = *(undefined8 *)(lVar15 + 0x20);
  uVar14 = *(undefined8 *)(lVar15 + 0x28);
  _swift_bridgeObjectRetain(uVar14);
  _swift_bridgeObjectRelease(IVar8);
LAB_1004d07d4:
  auVar19._8_8_ = uVar14;
  auVar19._0_8_ = uVar13;
  return auVar19;
}


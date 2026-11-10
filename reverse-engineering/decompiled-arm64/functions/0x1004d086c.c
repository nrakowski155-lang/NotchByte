// rea decompile_all
// name: FUN_1004d086c
// address: 0x1004d086c
// body: available
// range: 0x1004d086c-0x1004d0d57 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1  [16] FUN_1004d086c(uint param_1,undefined8 param_2)

{
  uint uVar1;
  code *pcVar2;
  long lVar3;
  undefined *puVar4;
  long lVar5;
  ID IVar6;
  Set<Component> SVar7;
  Calendar CVar8;
  DateComponents DVar9;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  Date unaff_x20;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ID IVar15;
  undefined1 auVar16 [16];
  undefined auStack_a0 [4];
  uint local_9c;
  long local_98;
  undefined *puStack_90;
  undefined1 auStack_88 [40];
  
  lVar3 = 0;
  local_9c = param_1;
  FUN_1004cc158();
  lVar12 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  DVar9.unknown = auStack_a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puStack_90 = (undefined *)Foundation::DateComponents::typeMetadataAccessor();
  local_98 = *(long *)(puStack_90 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_98 + 0x40));
  lVar13 = (long)DVar9.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10077a888;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  IVar15 = lVar13 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  lVar5 = 0;
  FUN_1004c74cc();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar5 + -8) + 0x40));
  lVar14 = IVar15 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  FUN_10023643c(param_2,auStack_88,&DAT_10077a8d0);
  FUN_100009368();
  IVar6 = *(ID *)(unaff_x20.unknown + *(int *)(lVar5 + 0x18));
  if (IVar6 == 0) {
    FUN_100009368(unaff_x20.unknown + *(int *)(lVar5 + 0x14),IVar15,FUN_1004cc158);
    (**(code **)(lVar12 + 0x38))(IVar15,0,1,lVar3);
    IVar6 = IVar15;
    FUN_1004ed14c(IVar15,0,0);
    FUN_10024dacc(IVar15,&DAT_10077a888);
  }
  FUN_1004d7e20(IVar6,auStack_88,lVar14);
  FUN_10024dacc(auStack_88,&DAT_10077a8d0);
  FUN_100014e90(lVar14,FUN_1004c74cc);
  pcVar2 = FUN_1004cc158;
  SVar7.unknown = unaff_x20.unknown + *(int *)(lVar5 + 0x14);
  FUN_100009368(SVar7.unknown,DVar9.unknown);
  FUN_1004e83d0();
  Foundation::Calendar::dateComponents(SVar7,unaff_x20,(Calendar)pcVar2);
  _swift_bridgeObjectRelease(SVar7.unknown);
  CVar8 = Foundation::Calendar::typeMetadataAccessor();
  (**(code **)(*(long *)(CVar8.unknown + -8) + 8))();
  Foundation::DateComponents::_get_weekday(DVar9);
  (**(code **)(local_98 + 8))(lVar13,puStack_90);
  if (((ulong)CVar8.unknown & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d0d40);
    (*pcVar2)();
  }
  puVar4 = DVar9.unknown + -1;
  if (SBORROW8((long)DVar9.unknown,1)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d0d1c);
    (*pcVar2)();
  }
  uVar1 = local_9c & 0xff;
  if (uVar1 < 3) {
    if (uVar1 == 0) {
      IVar6 = _objc_msgSend(IVar6,"weekdaySymbols");
      if (IVar6 == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d0d44);
        (*pcVar2)();
      }
      (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
      if ((long)puVar4 < 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d0d20);
        (*pcVar2)();
      }
      if (*(undefined **)(IVar6 + 0x10) <= puVar4) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d0d38);
        (*pcVar2)();
      }
      lVar3 = IVar6 + (long)puVar4 * 0x10;
      uVar10 = *(undefined8 *)(lVar3 + 0x20);
      uVar11 = *(undefined8 *)(lVar3 + 0x28);
      _swift_bridgeObjectRetain(uVar11);
      _swift_bridgeObjectRelease(IVar6);
      goto LAB_1004d0cf0;
    }
    if (uVar1 == 1) {
      IVar6 = _objc_msgSend(IVar6,"standaloneWeekdaySymbols");
      if (IVar6 == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d0d4c);
        (*pcVar2)();
      }
      (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
      if ((long)puVar4 < 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d0d28);
        (*pcVar2)();
      }
      if (*(undefined **)(IVar6 + 0x10) <= puVar4) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d0b28);
        (*pcVar2)();
      }
    }
    else {
      IVar6 = _objc_msgSend(IVar6,"shortWeekdaySymbols");
      if (IVar6 == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d0d54);
        (*pcVar2)();
      }
      (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
      if ((long)puVar4 < 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d0d30);
        (*pcVar2)();
      }
      if (*(undefined **)(IVar6 + 0x10) <= puVar4) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d0c88);
        (*pcVar2)();
      }
    }
  }
  else if (uVar1 == 3) {
    IVar6 = _objc_msgSend(IVar6,"veryShortWeekdaySymbols");
    if (IVar6 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d0d48);
      (*pcVar2)();
    }
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    if ((long)puVar4 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d0d24);
      (*pcVar2)();
    }
    if (*(undefined **)(IVar6 + 0x10) <= puVar4) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d0c3c);
      (*pcVar2)();
    }
  }
  else if (uVar1 == 4) {
    IVar6 = _objc_msgSend(IVar6,"shortStandaloneWeekdaySymbols");
    if (IVar6 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d0d50);
      (*pcVar2)();
    }
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    if ((long)puVar4 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d0d2c);
      (*pcVar2)();
    }
    if (*(undefined **)(IVar6 + 0x10) <= puVar4) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d0b84);
      (*pcVar2)();
    }
  }
  else {
    IVar6 = _objc_msgSend(IVar6,"veryShortStandaloneWeekdaySymbols");
    if (IVar6 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d0d58);
      (*pcVar2)();
    }
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    if ((long)puVar4 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d0d34);
      (*pcVar2)();
    }
    if (*(undefined **)(IVar6 + 0x10) <= puVar4) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d0d3c);
      (*pcVar2)();
    }
  }
  lVar3 = IVar6 + (long)puVar4 * 0x10;
  uVar10 = *(undefined8 *)(lVar3 + 0x20);
  uVar11 = *(undefined8 *)(lVar3 + 0x28);
  _swift_bridgeObjectRetain(uVar11);
  _swift_bridgeObjectRelease(IVar6);
LAB_1004d0cf0:
  auVar16._8_8_ = uVar11;
  auVar16._0_8_ = uVar10;
  return auVar16;
}


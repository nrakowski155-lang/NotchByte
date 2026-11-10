// rea decompile_all
// name: FUN_1004cd0c0
// address: 0x1004cd0c0
// body: available
// range: 0x1004cd0c0-0x1004cd51f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1  [16] FUN_1004cd0c0(uint param_1)

{
  uint uVar1;
  code *pcVar2;
  long lVar3;
  DateComponents DVar4;
  undefined *puVar5;
  long lVar6;
  Calendar CVar7;
  DateComponents DVar8;
  ID IVar9;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  Date unaff_x20;
  undefined8 uVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  undefined *puVar14;
  Set<Component> SVar15;
  long lVar16;
  undefined1 auVar17 [16];
  undefined auStack_70 [12];
  uint local_64;
  
  lVar3 = 0;
  local_64 = param_1;
  FUN_1004cc158();
  lVar11 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  DVar8.unknown = auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  DVar4 = Foundation::DateComponents::typeMetadataAccessor();
  lVar16 = *(long *)(DVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  lVar13 = (long)DVar8.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_10077a888;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  puVar14 = (undefined *)(lVar13 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  lVar6 = 0;
  FUN_1004c74cc();
                    /* WARNING: Load size is inaccurate */
  SVar15.unknown = unaff_x20.unknown[*(int *)(lVar6 + 0x18)];
  puVar5 = SVar15.unknown;
  if (SVar15.unknown == (undefined *)0x0) {
    FUN_100009368(unaff_x20.unknown + *(int *)(lVar6 + 0x14),puVar14,FUN_1004cc158);
    (**(code **)(lVar11 + 0x38))(puVar14,0,1,lVar3);
    puVar5 = puVar14;
    FUN_1004ed14c(puVar14,0,0);
    FUN_10024dacc(puVar14,&DAT_10077a888);
  }
  pcVar2 = FUN_1004cc158;
  FUN_100009368(unaff_x20.unknown + *(int *)(lVar6 + 0x14),DVar8.unknown);
  FUN_1004e83d0();
  Foundation::Calendar::dateComponents(SVar15,unaff_x20,(Calendar)pcVar2);
  _swift_bridgeObjectRelease(SVar15.unknown);
  CVar7 = Foundation::Calendar::typeMetadataAccessor();
  (**(code **)(*(long *)(CVar7.unknown + -8) + 8))();
  Foundation::DateComponents::_get_month(DVar8);
  (**(code **)(lVar16 + 8))(lVar13,DVar4.unknown);
  if (((ulong)CVar7.unknown & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1004cd508);
    (*pcVar2)();
  }
  puVar14 = DVar8.unknown + -1;
  if (SBORROW8((long)DVar8.unknown,1)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1004cd4e4);
    (*pcVar2)();
  }
  uVar1 = local_64 & 0xff;
  if (uVar1 < 3) {
    if (uVar1 == 0) {
      IVar9 = _objc_msgSend((ID)puVar5,"monthSymbols");
      if (IVar9 == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004cd50c);
        (*pcVar2)();
      }
      (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
      if ((long)puVar14 < 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004cd4e8);
        (*pcVar2)();
      }
      if (*(undefined **)(IVar9 + 0x10) <= puVar14) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004cd500);
        (*pcVar2)();
      }
      lVar3 = IVar9 + (long)puVar14 * 0x10;
      uVar10 = *(undefined8 *)(lVar3 + 0x20);
      uVar12 = *(undefined8 *)(lVar3 + 0x28);
      _swift_bridgeObjectRetain(uVar12);
      _swift_bridgeObjectRelease(IVar9);
      goto LAB_1004cd4b8;
    }
    if (uVar1 == 1) {
      IVar9 = _objc_msgSend((ID)puVar5,"standaloneMonthSymbols");
      if (IVar9 == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004cd514);
        (*pcVar2)();
      }
      (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
      if ((long)puVar14 < 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004cd4f0);
        (*pcVar2)();
      }
      if (*(undefined **)(IVar9 + 0x10) <= puVar14) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004cd2f0);
        (*pcVar2)();
      }
    }
    else {
      IVar9 = _objc_msgSend((ID)puVar5,"shortMonthSymbols");
      if (IVar9 == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004cd51c);
        (*pcVar2)();
      }
      (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
      if ((long)puVar14 < 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004cd4f8);
        (*pcVar2)();
      }
      if (*(undefined **)(IVar9 + 0x10) <= puVar14) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004cd450);
        (*pcVar2)();
      }
    }
  }
  else if (uVar1 == 3) {
    IVar9 = _objc_msgSend((ID)puVar5,"veryShortMonthSymbols");
    if (IVar9 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004cd510);
      (*pcVar2)();
    }
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    if ((long)puVar14 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004cd4ec);
      (*pcVar2)();
    }
    if (*(undefined **)(IVar9 + 0x10) <= puVar14) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004cd404);
      (*pcVar2)();
    }
  }
  else if (uVar1 == 4) {
    IVar9 = _objc_msgSend((ID)puVar5,"shortStandaloneMonthSymbols");
    if (IVar9 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004cd518);
      (*pcVar2)();
    }
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    if ((long)puVar14 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004cd4f4);
      (*pcVar2)();
    }
    if (*(undefined **)(IVar9 + 0x10) <= puVar14) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004cd34c);
      (*pcVar2)();
    }
  }
  else {
    IVar9 = _objc_msgSend((ID)puVar5,"veryShortStandaloneMonthSymbols");
    if (IVar9 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004cd520);
      (*pcVar2)();
    }
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    if ((long)puVar14 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004cd4fc);
      (*pcVar2)();
    }
    if (*(undefined **)(IVar9 + 0x10) <= puVar14) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004cd504);
      (*pcVar2)();
    }
  }
  lVar3 = IVar9 + (long)puVar14 * 0x10;
  uVar10 = *(undefined8 *)(lVar3 + 0x20);
  uVar12 = *(undefined8 *)(lVar3 + 0x28);
  _swift_bridgeObjectRetain(uVar12);
  _swift_bridgeObjectRelease(IVar9);
LAB_1004cd4b8:
  auVar17._8_8_ = uVar12;
  auVar17._0_8_ = uVar10;
  return auVar17;
}


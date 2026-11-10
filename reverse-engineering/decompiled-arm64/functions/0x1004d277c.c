// rea decompile_all
// name: thunk_FUN_1004d2780
// address: 0x1004d277c
// body: available
// range: 0x1004d277c-0x1004d277f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

undefined1  [16] thunk_FUN_1004d2780(uint param_1,undefined8 param_2)

{
  undefined *puVar1;
  code *pcVar2;
  undefined *puVar3;
  Date DVar4;
  Date DVar5;
  NSDate *pNVar6;
  ID IVar7;
  undefined *puVar8;
  Set<Component> SVar9;
  Calendar CVar10;
  DateComponents DVar11;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  undefined8 uVar12;
  Date unaff_x20;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  ID IVar17;
  undefined1 auVar18 [16];
  undefined auStack_c0 [4];
  uint uStack_bc;
  long lStack_b8;
  undefined *puStack_b0;
  undefined *puStack_a8;
  undefined1 auStack_88 [40];
  
  puVar3 = (undefined *)0x0;
  uStack_bc = param_1;
  FUN_1004cc158();
  lVar16 = *(long *)(puVar3 + -8);
  puStack_a8 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  DVar11.unknown = auStack_c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puStack_b0 = (undefined *)Foundation::DateComponents::typeMetadataAccessor();
  lStack_b8 = *(long *)(puStack_b0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lStack_b8 + 0x40));
  lVar15 = (long)DVar11.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_10077a888;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  IVar17 = lVar15 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  DVar4 = Foundation::Date::typeMetadataAccessor();
  lVar14 = *(long *)(DVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  puVar3 = (undefined *)(IVar17 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  FUN_10023643c(param_2,auStack_88,&DAT_10077a8d0);
  DVar5.unknown = puVar3;
  (**(code **)(lVar14 + 0x10))();
  pNVar6 = Foundation::Date::_bridgeToObjectiveC(DVar5);
  IVar7 = 0xd00000000000001d;
  FUN_1004b2f2c(0xd00000000000001d,0x80000001005c3bc0,pNVar6);
  if (IVar7 == 0) {
    if (DAT_10077a4f8 != -1) {
      _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
    }
    puVar1 = puStack_a8;
    puVar8 = puStack_a8;
    FUN_100009074(puStack_a8,&DAT_1007844a8);
    _swift_beginAccess();
    FUN_100009368(puVar8,IVar17,FUN_1004cc158);
    (**(code **)(lVar16 + 0x38))(IVar17,0,1,puVar1);
    IVar7 = IVar17;
    FUN_1004ed14c(IVar17,0,0);
    FUN_10024dacc(IVar17,&DAT_10077a888);
  }
  FUN_1004d7bc8(IVar7,auStack_88,puVar3);
  FUN_10024dacc(auStack_88,&DAT_10077a8d0);
  (**(code **)(lVar14 + 8))(puVar3,DVar4.unknown);
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  SVar9.unknown = puStack_a8;
  FUN_100009074(puStack_a8,&DAT_1007844a8);
  _swift_beginAccess();
  pcVar2 = FUN_1004cc158;
  FUN_100009368(SVar9.unknown,DVar11.unknown);
  FUN_1004e83d0();
  Foundation::Calendar::dateComponents(SVar9,unaff_x20,(Calendar)pcVar2);
  _swift_bridgeObjectRelease(SVar9.unknown);
  CVar10 = Foundation::Calendar::typeMetadataAccessor();
  (**(code **)(*(long *)(CVar10.unknown + -8) + 8))();
  Foundation::DateComponents::_get_era(DVar11);
  (**(code **)(lStack_b8 + 8))(lVar15,puStack_b0);
  if (((ulong)CVar10.unknown & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d2ba4);
    (*pcVar2)();
  }
  puVar3 = DVar11.unknown + -1;
  if (SBORROW8((long)DVar11.unknown,1)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d2b78);
    (*pcVar2)();
  }
  if ((uStack_bc & 0xff) < 2) {
    IVar7 = _objc_msgSend(IVar7,"longEraSymbols");
    if (IVar7 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d2ba8);
      (*pcVar2)();
    }
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    if ((long)puVar3 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d2b7c);
      (*pcVar2)();
    }
    if (*(undefined **)(IVar7 + 0x10) <= puVar3) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d2b84);
      (*pcVar2)();
    }
    lVar14 = IVar7 + (long)puVar3 * 0x10;
    uVar12 = *(undefined8 *)(lVar14 + 0x20);
    uVar13 = *(undefined8 *)(lVar14 + 0x28);
    _swift_bridgeObjectRetain(uVar13);
    _swift_bridgeObjectRelease(IVar7);
  }
  else {
    IVar7 = _objc_msgSend(IVar7,"eraSymbols");
    if (IVar7 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d2bac);
      (*pcVar2)();
    }
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    if ((long)puVar3 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d2b80);
      (*pcVar2)();
    }
    if (*(undefined **)(IVar7 + 0x10) <= puVar3) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d2b88);
      (*pcVar2)();
    }
    lVar14 = IVar7 + (long)puVar3 * 0x10;
    uVar12 = *(undefined8 *)(lVar14 + 0x20);
    uVar13 = *(undefined8 *)(lVar14 + 0x28);
    _swift_bridgeObjectRetain(uVar13);
    _swift_bridgeObjectRelease(IVar7);
  }
  auVar18._8_8_ = uVar13;
  auVar18._0_8_ = uVar12;
  return auVar18;
}


// rea decompile_all
// name: FUN_1004d2bac
// address: 0x1004d2bac
// body: available
// range: 0x1004d2bac-0x1004d2f2b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1  [16] FUN_1004d2bac(uint param_1,undefined8 param_2)

{
  code *pcVar1;
  long lVar2;
  undefined *puVar3;
  long lVar4;
  ID IVar5;
  Set<Component> SVar6;
  Calendar CVar7;
  DateComponents DVar8;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  undefined8 uVar9;
  Date unaff_x20;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ID IVar14;
  undefined1 auVar15 [16];
  undefined auStack_a0 [4];
  uint local_9c;
  long local_98;
  undefined *puStack_90;
  undefined1 auStack_88 [40];
  
  lVar2 = 0;
  local_9c = param_1;
  FUN_1004cc158();
  lVar11 = *(long *)(lVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  DVar8.unknown = auStack_a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puStack_90 = (undefined *)Foundation::DateComponents::typeMetadataAccessor();
  local_98 = *(long *)(puStack_90 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_98 + 0x40));
  lVar12 = (long)DVar8.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_10077a888;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  IVar14 = lVar12 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  lVar4 = 0;
  FUN_1004c74cc();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar4 + -8) + 0x40));
  lVar13 = IVar14 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  FUN_10023643c(param_2,auStack_88,&DAT_10077a8d0);
  FUN_100009368();
  IVar5 = *(ID *)(unaff_x20.unknown + *(int *)(lVar4 + 0x18));
  if (IVar5 == 0) {
    FUN_100009368(unaff_x20.unknown + *(int *)(lVar4 + 0x14),IVar14,FUN_1004cc158);
    (**(code **)(lVar11 + 0x38))(IVar14,0,1,lVar2);
    IVar5 = IVar14;
    FUN_1004ed14c(IVar14,0,0);
    FUN_10024dacc(IVar14,&DAT_10077a888);
  }
  FUN_1004d7e20(IVar5,auStack_88,lVar13);
  FUN_10024dacc(auStack_88,&DAT_10077a8d0);
  FUN_100014e90(lVar13,FUN_1004c74cc);
  pcVar1 = FUN_1004cc158;
  SVar6.unknown = unaff_x20.unknown + *(int *)(lVar4 + 0x14);
  FUN_100009368(SVar6.unknown,DVar8.unknown);
  FUN_1004e83d0();
  Foundation::Calendar::dateComponents(SVar6,unaff_x20,(Calendar)pcVar1);
  _swift_bridgeObjectRelease(SVar6.unknown);
  CVar7 = Foundation::Calendar::typeMetadataAccessor();
  (**(code **)(*(long *)(CVar7.unknown + -8) + 8))();
  Foundation::DateComponents::_get_era(DVar8);
  (**(code **)(local_98 + 8))(lVar12,puStack_90);
  if (((ulong)CVar7.unknown & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d2f24);
    (*pcVar1)();
  }
  puVar3 = DVar8.unknown + -1;
  if (SBORROW8((long)DVar8.unknown,1)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d2f10);
    (*pcVar1)();
  }
  if ((local_9c & 0xff) < 2) {
    IVar5 = _objc_msgSend(IVar5,"longEraSymbols");
    if (IVar5 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d2f28);
      (*pcVar1)();
    }
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    if ((long)puVar3 < 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d2f14);
      (*pcVar1)();
    }
    if (*(undefined **)(IVar5 + 0x10) <= puVar3) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d2f1c);
      (*pcVar1)();
    }
    lVar2 = IVar5 + (long)puVar3 * 0x10;
    uVar9 = *(undefined8 *)(lVar2 + 0x20);
    uVar10 = *(undefined8 *)(lVar2 + 0x28);
    _swift_bridgeObjectRetain(uVar10);
    _swift_bridgeObjectRelease(IVar5);
  }
  else {
    IVar5 = _objc_msgSend(IVar5,"eraSymbols");
    if (IVar5 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d2f2c);
      (*pcVar1)();
    }
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    if ((long)puVar3 < 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d2f18);
      (*pcVar1)();
    }
    if (*(undefined **)(IVar5 + 0x10) <= puVar3) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d2f20);
      (*pcVar1)();
    }
    lVar2 = IVar5 + (long)puVar3 * 0x10;
    uVar9 = *(undefined8 *)(lVar2 + 0x20);
    uVar10 = *(undefined8 *)(lVar2 + 0x28);
    _swift_bridgeObjectRetain(uVar10);
    _swift_bridgeObjectRelease(IVar5);
  }
  auVar15._8_8_ = uVar10;
  auVar15._0_8_ = uVar9;
  return auVar15;
}


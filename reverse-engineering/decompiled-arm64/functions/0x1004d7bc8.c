// rea decompile_all
// name: FUN_1004d7bc8
// address: 0x1004d7bc8
// body: available
// range: 0x1004d7bc8-0x1004d7e1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_1004d7bc8(ID param_1,undefined8 param_2)

{
  undefined **ppuVar1;
  code *pcVar2;
  Locale LVar3;
  undefined *puVar4;
  long lVar5;
  Calendar CVar6;
  Locale LVar7;
  NSLocale *pNVar8;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar9;
  undefined1 *puVar10;
  long lVar11;
  long lVar12;
  undefined1 auStack_c0 [32];
  undefined1 auStack_a0 [24];
  long local_88;
  undefined1 auStack_78 [24];
  undefined *local_60;
  undefined **ppuStack_58;
  
  LVar3 = Foundation::Locale::typeMetadataAccessor();
  lVar12 = *(long *)(LVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  puVar10 = auStack_c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10077a8b8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar11 = (long)puVar10 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar5 = 0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar5 + -8) + 0x40));
  lVar9 = lVar11 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  FUN_10023643c(param_2,auStack_a0,&DAT_10077a8d0);
  if (local_88 == 0) {
    if (DAT_10077a4f8 != -1) {
      _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
    }
    FUN_100009074(lVar5,&DAT_1007844a8);
    _swift_beginAccess();
    FUN_100009368(lVar5,lVar9,FUN_1004cc158);
    ppuStack_58 = &PTR_PTR_10073fa38;
    CVar6.unknown = auStack_78;
    local_60 = LVar3.unknown;
    FUN_10003c408();
    Foundation::Calendar::_get_locale(CVar6);
    lVar5 = lVar11;
    (**(code **)(lVar12 + 0x30))(lVar11,1,LVar3.unknown);
    if ((int)lVar5 == 1) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d7e20);
      (*pcVar2)();
    }
    (**(code **)(lVar12 + 0x20))(CVar6.unknown,lVar11,LVar3.unknown);
    FUN_100014e90(lVar9,FUN_1004cc158);
    if (local_88 != 0) {
      FUN_10024dacc(auStack_a0,&DAT_10077a8d0);
    }
  }
  else {
    FUN_10009c110(auStack_a0,auStack_78);
  }
  ppuVar1 = ppuStack_58;
  LVar7.unknown = local_60;
  FUN_10003655c(auStack_78,local_60);
  (*(code *)ppuVar1[1])(puVar10,LVar7.unknown,ppuVar1);
  pNVar8 = Foundation::Locale::_bridgeToObjectiveC(LVar7);
  (**(code **)(lVar12 + 8))(puVar10,LVar3.unknown);
  FUN_100009f08(auStack_78);
  _objc_msgSend(param_1,"setLocale:",pNVar8);
  return 0;
}


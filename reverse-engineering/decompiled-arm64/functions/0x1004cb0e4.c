// rea decompile_all
// name: FUN_1004cb0e4
// address: 0x1004cb0e4
// body: available
// range: 0x1004cb0e4-0x1004cb403 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004cb0e4(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  Calendar CVar5;
  Locale LVar6;
  undefined1 *puVar7;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long extraout_x12_00;
  long lVar8;
  undefined1 *puVar9;
  long lVar10;
  undefined1 auStack_130 [24];
  long local_118;
  undefined1 auStack_108 [24];
  undefined *local_f0;
  undefined **ppuStack_e8;
  undefined1 auStack_b0 [24];
  undefined *local_98;
  undefined **ppuStack_90;
  undefined1 auStack_88 [24];
  undefined *local_70;
  undefined **ppuStack_68;
  
  puVar2 = &DAT_10077a8b8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar9 = auStack_130 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  lVar10 = (long)puVar9 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = lVar10 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  FUN_10023643c(param_3,auStack_b0,&DAT_10077a8c0);
  if (local_98 == (undefined *)0x0) {
    if (DAT_10077a4f8 != -1) {
      _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
    }
    lVar4 = lVar3;
    FUN_100009074(lVar3,&DAT_1007844a8);
    _swift_beginAccess();
    FUN_1004ad154(lVar4,lVar8 - extraout_x12_00);
    CVar5 = Foundation::Calendar::typeMetadataAccessor();
    ppuStack_68 = &PTR_PTR_10073f790;
    local_70 = CVar5.unknown;
    FUN_10003c408(auStack_88);
    (**(code **)(*(long *)(CVar5.unknown + -8) + 0x20))();
    if (local_98 != (undefined *)0x0) {
      FUN_10024dacc(auStack_b0,&DAT_10077a8c0);
    }
  }
  else {
    FUN_10009c110(auStack_b0,auStack_88);
  }
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  FUN_100009074(lVar3,&DAT_1007844a8);
  _swift_beginAccess();
  FUN_1004ad154(lVar3,lVar8);
  local_98 = (undefined *)Foundation::TimeZone::typeMetadataAccessor();
  ppuStack_90 = &PTR_PTR_10073fcf0;
  CVar5.unknown = auStack_b0;
  FUN_10003c408();
  Foundation::Calendar::get_timeZone(CVar5);
  FUN_1004c73e0(lVar8);
  FUN_10023643c(param_2,auStack_130,&DAT_10077a8d0);
  if (local_118 == 0) {
    FUN_1004ad154(lVar3,lVar10);
    LVar6 = Foundation::Locale::typeMetadataAccessor();
    ppuStack_e8 = &PTR_PTR_10073fa38;
    CVar5.unknown = auStack_108;
    local_f0 = LVar6.unknown;
    FUN_10003c408();
    Foundation::Calendar::_get_locale(CVar5);
    lVar3 = *(long *)(LVar6.unknown + -8);
    puVar7 = puVar9;
    (**(code **)(lVar3 + 0x30))(puVar9,1,LVar6.unknown);
    if ((int)puVar7 == 1) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004cb404);
      (*pcVar1)();
    }
    (**(code **)(lVar3 + 0x20))(CVar5.unknown,puVar9,LVar6.unknown);
    FUN_1004c73e0(lVar10);
    if (local_118 != 0) {
      FUN_10024dacc(auStack_130,&DAT_10077a8d0);
    }
  }
  else {
    FUN_10009c110(auStack_130,auStack_108);
  }
  FUN_1004ca46c(param_1,auStack_88,auStack_b0,auStack_108);
  return;
}


// rea decompile_all
// name: FUN_1004c1da4
// address: 0x1004c1da4
// body: available
// range: 0x1004c1da4-0x1004c20af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004c1da4(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  Calendar CVar5;
  Locale LVar6;
  undefined1 *puVar7;
  Date DVar8;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long unaff_x20;
  undefined1 *puVar9;
  long lVar10;
  undefined1 auStack_f0 [24];
  long local_d8;
  undefined1 auStack_c8 [24];
  undefined *local_b0;
  undefined **ppuStack_a8;
  undefined1 auStack_a0 [24];
  undefined *local_88;
  undefined **ppuStack_80;
  undefined1 auStack_78 [24];
  undefined *local_60;
  undefined **ppuStack_58;
  
  puVar2 = &DAT_10077a8b8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar9 = auStack_f0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  lVar10 = (long)puVar9 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar3 = lVar10 - extraout_x12;
  FUN_10023643c(param_2,auStack_a0,&DAT_10077a8c0);
  if (local_88 == (undefined *)0x0) {
    lVar4 = 0;
    FUN_1004c74cc();
    FUN_100009368(unaff_x20 + *(int *)(lVar4 + 0x14),lVar10,FUN_1004cc158);
    CVar5 = Foundation::Calendar::typeMetadataAccessor();
    ppuStack_58 = &PTR_PTR_10073f790;
    local_60 = CVar5.unknown;
    FUN_10003c408(auStack_78);
    (**(code **)(*(long *)(CVar5.unknown + -8) + 0x20))();
    if (local_88 != (undefined *)0x0) {
      FUN_10024dacc(auStack_a0,&DAT_10077a8c0);
    }
  }
  else {
    FUN_10009c110(auStack_a0,auStack_78);
  }
  FUN_10023643c(param_3,auStack_c8,&DAT_10077a8c8);
  if (local_b0 == (undefined *)0x0) {
    FUN_1004c74cc();
    local_88 = (undefined *)Foundation::TimeZone::typeMetadataAccessor();
    ppuStack_80 = &PTR_PTR_10073fcf0;
    CVar5.unknown = auStack_a0;
    FUN_10003c408();
    Foundation::Calendar::get_timeZone(CVar5);
    if (local_b0 != (undefined *)0x0) {
      FUN_10024dacc(auStack_c8,&DAT_10077a8c8);
    }
  }
  else {
    FUN_10009c110(auStack_c8,auStack_a0);
  }
  FUN_10023643c(param_4,auStack_f0,&DAT_10077a8d0);
  if (local_d8 == 0) {
    FUN_1004c74cc();
    LVar6 = Foundation::Locale::typeMetadataAccessor();
    ppuStack_a8 = &PTR_PTR_10073fa38;
    CVar5.unknown = auStack_c8;
    local_b0 = LVar6.unknown;
    FUN_10003c408();
    Foundation::Calendar::_get_locale(CVar5);
    lVar10 = *(long *)(LVar6.unknown + -8);
    puVar7 = puVar9;
    (**(code **)(lVar10 + 0x30))(puVar9,1,LVar6.unknown);
    if ((int)puVar7 == 1) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004c20b0);
      (*pcVar1)();
    }
    (**(code **)(lVar10 + 0x20))(CVar5.unknown,puVar9,LVar6.unknown);
    if (local_d8 != 0) {
      FUN_10024dacc(auStack_f0,&DAT_10077a8d0);
    }
  }
  else {
    FUN_10009c110(auStack_f0,auStack_c8);
  }
  FUN_1004ca46c(lVar3,auStack_78,auStack_a0,auStack_c8);
  DVar8 = Foundation::Date::typeMetadataAccessor();
  (**(code **)(*(long *)(DVar8.unknown + -8) + 0x10))(param_1);
  lVar10 = 0;
  FUN_1004c74cc();
  FUN_100009368(lVar3,param_1 + *(int *)(lVar10 + 0x14),FUN_1004cc158);
  *(undefined8 *)(param_1 + *(int *)(lVar10 + 0x18)) = 0;
  FUN_100014e90(lVar3,FUN_1004cc158);
  return;
}


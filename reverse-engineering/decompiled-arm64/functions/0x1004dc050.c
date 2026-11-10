// rea decompile_all
// name: FUN_1004dc050
// address: 0x1004dc050
// body: available
// range: 0x1004dc050-0x1004dc413 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004dc050(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  Calendar CVar4;
  Locale LVar5;
  undefined8 uVar6;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  code *pcVar7;
  double dVar8;
  long extraout_x12;
  long lVar9;
  long lVar10;
  long lVar11;
  double *pdVar12;
  long lVar13;
  long lVar14;
  double timeIntervalSince1970;
  double local_110 [2];
  long local_100;
  long local_f8;
  undefined1 auStack_f0 [24];
  undefined *local_d8;
  undefined **ppuStack_d0;
  undefined1 auStack_c8 [24];
  undefined *local_b0;
  undefined **ppuStack_a8;
  undefined1 auStack_a0 [24];
  undefined *local_88;
  undefined **ppuStack_80;
  
  puVar1 = &DAT_10077a8b8;
  local_110[1] = (double)param_4;
  local_f8 = param_1;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  lVar14 = (long)local_110 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar1 = &DAT_10077a888;
  local_100 = lVar14;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  lVar14 = lVar14 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar2 = 0;
  FUN_1004cc158();
  lVar10 = *(long *)(lVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  dVar8 = (double)(lVar14 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  local_110[0] = dVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = (long)dVar8 - extraout_x12;
  puVar1 = &DAT_10077aad0;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  lVar13 = lVar9 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar1 = &DAT_10077aac8;
  FUN_1001be828();
  lVar11 = *(long *)(puVar1 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  pdVar12 = (double *)(lVar13 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0));
  FUN_1004dca18();
  FUN_1004db3fc(lVar13,param_2,param_3);
  lVar3 = lVar13;
  (**(code **)(lVar11 + 0x30))(lVar13,1,puVar1);
  lVar11 = local_f8;
  if ((int)lVar3 == 1) {
    FUN_10024dacc(lVar13,&DAT_10077aad0);
    lVar3 = 0;
    FUN_1004c74cc();
    pcVar7 = *(code **)(*(long *)(lVar3 + -8) + 0x38);
    uVar6 = 1;
    lVar11 = local_f8;
  }
  else {
    FUN_1004dca38(lVar13,pdVar12);
    FUN_1004c9a78(local_110[1],lVar14);
    pcVar7 = *(code **)(lVar10 + 0x30);
    lVar3 = lVar14;
    (*pcVar7)(lVar14,1,lVar2);
    if ((int)lVar3 == 1) {
      FUN_1004caea8(lVar9);
      lVar3 = lVar14;
      (*pcVar7)(lVar14,1,lVar2);
      if ((int)lVar3 != 1) {
        FUN_10024dacc(lVar14,&DAT_10077a888);
      }
    }
    else {
      FUN_1004c7504(lVar14,lVar9);
    }
    CVar4 = Foundation::Calendar::typeMetadataAccessor();
    ppuStack_80 = &PTR_PTR_10073f790;
    local_88 = CVar4.unknown;
    FUN_10003c408(auStack_a0);
    (**(code **)(*(long *)(CVar4.unknown + -8) + 0x10))();
    local_b0 = (undefined *)Foundation::TimeZone::typeMetadataAccessor();
    ppuStack_a8 = &PTR_PTR_10073fcf0;
    CVar4.unknown = auStack_c8;
    FUN_10003c408();
    Foundation::Calendar::get_timeZone(CVar4);
    LVar5 = Foundation::Locale::typeMetadataAccessor();
    ppuStack_d0 = &PTR_PTR_10073fa38;
    CVar4.unknown = auStack_f0;
    local_d8 = LVar5.unknown;
    FUN_10003c408();
    lVar3 = local_100;
    Foundation::Calendar::_get_locale(CVar4);
    lVar14 = *(long *)(LVar5.unknown + -8);
    lVar2 = lVar3;
    (**(code **)(lVar14 + 0x30))(lVar3,1,LVar5.unknown);
    if ((int)lVar2 == 1) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1,0x1004dc414);
      (*pcVar7)();
    }
    (**(code **)(lVar14 + 0x20))(CVar4.unknown,lVar3,LVar5.unknown);
    dVar8 = local_110[0];
    FUN_1004ca46c(local_110[0],auStack_a0,auStack_c8,auStack_f0);
    timeIntervalSince1970 = *pdVar12;
    lVar3 = 0;
    FUN_1004c74cc();
    FUN_1004ad154(dVar8,lVar11 + *(int *)(lVar3 + 0x14));
    *(undefined8 *)(lVar11 + *(int *)(lVar3 + 0x18)) = 0;
    Foundation::Date::init(timeIntervalSince1970);
    FUN_1004c73e0(dVar8);
    FUN_1004c73e0(lVar9);
    FUN_10024dacc(pdVar12,&DAT_10077aac8);
    pcVar7 = *(code **)(*(long *)(lVar3 + -8) + 0x38);
    uVar6 = 0;
  }
  (*pcVar7)(lVar11,uVar6,1,lVar3);
  return;
}


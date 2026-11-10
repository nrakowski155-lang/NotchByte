// rea decompile_all
// name: FUN_1004ca97c
// address: 0x1004ca97c
// body: available
// range: 0x1004ca97c-0x1004cae13 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004ca97c(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  Identifier IVar3;
  Locale LVar4;
  undefined7 extraout_var;
  Calendar CVar5;
  TimeZone TVar6;
  TimeZone TVar7;
  Calendar CVar8;
  Locale LVar9;
  long extraout_x8;
  long extraout_x8_00;
  long lVar10;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  undefined *puVar11;
  code *pcVar12;
  undefined *puVar13;
  DateComponents DVar14;
  long lVar15;
  undefined *puVar16;
  undefined auStack_140 [8];
  long local_138;
  long local_130;
  long local_128;
  long local_120;
  undefined8 local_118;
  undefined *local_110;
  undefined *local_108;
  long local_100;
  long local_f8;
  long local_f0;
  undefined8 local_e8;
  undefined1 auStack_e0 [24];
  undefined *local_c8;
  undefined **ppuStack_c0;
  undefined1 auStack_b8 [24];
  undefined *local_a0;
  undefined **ppuStack_98;
  undefined1 auStack_90 [24];
  undefined *local_78;
  undefined **ppuStack_70;
  
  puVar13 = &DAT_10077a8b8;
  local_e8 = param_1;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar13 + -8) + 0x40));
  local_108 = auStack_140 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  LVar4 = Foundation::Locale::typeMetadataAccessor();
  local_f0 = *(long *)(LVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_f0 + 0x40));
  lVar10 = (long)(auStack_140 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_f8 = lVar10;
  IVar3 = Foundation::Calendar::Identifier::typeMetadataAccessor();
  local_128 = CONCAT71(extraout_var,IVar3.value);
  local_130 = *(long *)(local_128 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_130 + 0x40));
  lVar10 = lVar10 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar13 = &DAT_10077a880;
  local_138 = lVar10;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar13 + -8) + 0x40));
  puVar11 = (undefined *)(lVar10 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  CVar5 = Foundation::Calendar::typeMetadataAccessor();
  local_100 = *(long *)(CVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_100 + 0x40));
  puVar16 = puVar11 + -(extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  puVar13 = &DAT_10077a878;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar13 + -8) + 0x40));
  puVar13 = puVar16 + -(extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  TVar6 = Foundation::TimeZone::typeMetadataAccessor();
  lVar10 = *(long *)(TVar6.unknown + -8);
  TVar7 = TVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  DVar14.unknown = puVar13 + -(extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  Foundation::DateComponents::_get_timeZone((DateComponents)TVar7.unknown);
  pcVar12 = *(code **)(lVar10 + 0x30);
  TVar7.unknown = puVar13;
  (*pcVar12)(puVar13,1,TVar6.unknown);
  local_120 = lVar10;
  local_110 = DVar14.unknown;
  if ((int)TVar7.unknown == 1) {
    Foundation::TimeZone::get_current(TVar7);
    DVar14.unknown = puVar13;
    (*pcVar12)(puVar13,1,TVar6.unknown);
    if ((int)DVar14.unknown != 1) {
      FUN_10024dacc(puVar13,&DAT_10077a878);
      DVar14.unknown = puVar13;
    }
  }
  else {
    (**(code **)(lVar10 + 0x20))(DVar14.unknown,puVar13,TVar6.unknown);
  }
  local_118 = param_2;
  Foundation::DateComponents::_get_calendar(DVar14);
  lVar2 = local_100;
  pcVar12 = *(code **)(local_100 + 0x30);
  puVar13 = puVar11;
  (*pcVar12)(puVar11,1,CVar5.unknown);
  lVar1 = local_128;
  lVar15 = local_130;
  lVar10 = local_138;
  if ((int)puVar13 == 1) {
    (**(code **)(local_130 + 0x68))
              (local_138,
               *(undefined4 *)
                PTR___enum_case_for_Foundation_Calendar_Identifier_gregorian_Foundation_Calendar_Identifier_Type___>_Foundation_Calendar_Identifier_1006fd9f8
               ,local_128);
    Foundation::Calendar::_init();
    (**(code **)(lVar15 + 8))(lVar10,lVar1);
    CVar8.unknown = puVar11;
    (*pcVar12)(puVar11,1,CVar5.unknown);
    lVar15 = local_f8;
    lVar10 = local_120;
    if ((int)CVar8.unknown != 1) {
      FUN_10024dacc(puVar11,&DAT_10077a880);
      CVar8.unknown = puVar11;
    }
  }
  else {
    CVar8.unknown = puVar16;
    (**(code **)(lVar2 + 0x20))(puVar16,puVar11,CVar5.unknown);
    lVar15 = local_f8;
    lVar10 = local_120;
  }
  puVar13 = local_108;
  Foundation::Calendar::_get_locale(CVar8);
  lVar1 = local_f0;
  pcVar12 = *(code **)(local_f0 + 0x30);
  LVar9.unknown = puVar13;
  (*pcVar12)(puVar13,1,LVar4.unknown);
  if ((int)LVar9.unknown == 1) {
    Foundation::Locale::get_current(LVar9);
    puVar11 = puVar13;
    (*pcVar12)(puVar13,1,LVar4.unknown);
    if ((int)puVar11 != 1) {
      FUN_10024dacc(puVar13,&DAT_10077a8b8);
    }
  }
  else {
    (**(code **)(lVar1 + 0x20))(lVar15,puVar13,LVar4.unknown);
  }
  ppuStack_70 = &PTR_PTR_10073f790;
  local_78 = CVar5.unknown;
  FUN_10003c408(auStack_90);
  (**(code **)(lVar2 + 0x10))();
  ppuStack_98 = &PTR_PTR_10073fcf0;
  local_a0 = TVar6.unknown;
  FUN_10003c408(auStack_b8);
  puVar13 = local_110;
  (**(code **)(lVar10 + 0x10))();
  ppuStack_c0 = &PTR_PTR_10073fa38;
  local_c8 = LVar4.unknown;
  FUN_10003c408(auStack_e0);
  (**(code **)(lVar1 + 0x10))();
  FUN_1004ca46c(local_e8,auStack_90,auStack_b8,auStack_e0);
  DVar14 = Foundation::DateComponents::typeMetadataAccessor();
  (**(code **)(*(long *)(DVar14.unknown + -8) + 8))(local_118,DVar14.unknown);
  (**(code **)(lVar1 + 8))(lVar15,LVar4.unknown);
  (**(code **)(lVar2 + 8))(puVar16,CVar5.unknown);
  (**(code **)(lVar10 + 8))(puVar13,TVar6.unknown);
  return;
}


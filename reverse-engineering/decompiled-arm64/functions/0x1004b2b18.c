// rea decompile_all
// name: FUN_1004b2b18
// address: 0x1004b2b18
// body: available
// range: 0x1004b2b18-0x1004b2e53 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004b2b18(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined *param_8,
                  undefined8 param_9)

{
  undefined8 uVar1;
  undefined *puVar2;
  Calendar CVar3;
  TimeZone TVar4;
  Date DVar5;
  undefined1 *puVar6;
  Calendar CVar7;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar8;
  DateComponents DVar9;
  code *pcVar10;
  undefined1 *puVar11;
  code *pcVar12;
  DateComponents from;
  long lVar13;
  long lVar14;
  undefined8 uStack_170;
  undefined1 auStack_168 [8];
  undefined8 uStack_160;
  undefined1 auStack_158 [8];
  undefined8 uStack_150;
  undefined1 auStack_148 [8];
  undefined8 uStack_140;
  undefined1 auStack_138 [8];
  undefined8 uStack_130;
  undefined1 auStack_128 [8];
  undefined8 uStack_120;
  undefined1 auStack_118 [8];
  undefined8 uStack_110;
  undefined1 auStack_108 [8];
  undefined8 uStack_100;
  undefined1 auStack_f8 [8];
  undefined8 uStack_f0;
  undefined1 auStack_e8 [8];
  undefined8 uStack_e0;
  undefined1 auStack_d8 [8];
  undefined8 uStack_d0;
  undefined1 auStack_c8 [8];
  undefined1 auStack_c0 [8];
  long local_b8;
  undefined *puStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined *local_70;
  undefined8 local_68;
  
  puVar2 = &DAT_10077a7f8;
  local_a8 = param_1;
  local_a0 = param_2;
  local_98 = param_3;
  local_90 = param_4;
  local_88 = param_5;
  local_80 = param_6;
  local_78 = param_7;
  local_70 = param_8;
  local_68 = param_9;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar11 = auStack_c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_10077a878;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar13 = (long)puVar11 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_10077a880;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar8 = lVar13 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puStack_b0 = (undefined *)Foundation::DateComponents::typeMetadataAccessor();
  local_b8 = *(long *)(puStack_b0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b8 + 0x40));
  from.unknown = (undefined *)(lVar8 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  CVar3 = Foundation::Calendar::typeMetadataAccessor();
  lVar14 = *(long *)(CVar3.unknown + -8);
  pcVar12 = *(code **)(lVar14 + 0x38);
  (*pcVar12)(lVar8,1,1,CVar3.unknown);
  TVar4 = Foundation::TimeZone::typeMetadataAccessor();
  pcVar10 = *(code **)(*(long *)(TVar4.unknown + -8) + 0x38);
  (*pcVar10)(lVar13,1,1,TVar4.unknown);
  from.unknown[-8] = 1;
  *(undefined8 *)(from.unknown + -0x10) = 0;
  from.unknown[-0x18] = 1;
  *(undefined8 *)(from.unknown + -0x20) = 0;
  from.unknown[-0x28] = 1;
  *(undefined8 *)(from.unknown + -0x30) = 0;
  from.unknown[-0x38] = 1;
  *(undefined8 *)(from.unknown + -0x40) = 0;
  from.unknown[-0x48] = 1;
  *(undefined8 *)(from.unknown + -0x50) = 0;
  from.unknown[-0x58] = 1;
  *(undefined8 *)(from.unknown + -0x60) = 0;
  from.unknown[-0x68] = 1;
  *(undefined8 *)(from.unknown + -0x70) = 0;
  from.unknown[-0x78] = 1;
  *(undefined8 *)(from.unknown + -0x80) = 0;
  from.unknown[-0x88] = 1;
  *(undefined8 *)(from.unknown + -0x90) = 0;
  from.unknown[-0x98] = 1;
  *(undefined8 *)(from.unknown + -0xa0) = 0;
  from.unknown[-0xa8] = 1;
  *(undefined8 *)(from.unknown + -0xb0) = 0;
  Foundation::DateComponents::_init();
  DVar9.unknown = from.unknown;
  Foundation::DateComponents::_set_year((DateComponents *)from.unknown);
  Foundation::DateComponents::_set_month((DateComponents *)DVar9.unknown);
  Foundation::DateComponents::_set_day((DateComponents *)DVar9.unknown);
  Foundation::DateComponents::_set_hour((DateComponents *)DVar9.unknown);
  Foundation::DateComponents::_set_minute((DateComponents *)DVar9.unknown);
  Foundation::DateComponents::_set_second((DateComponents *)DVar9.unknown);
  CVar7.unknown = local_70;
  Foundation::DateComponents::_set_nanosecond((DateComponents *)DVar9.unknown);
  uVar1 = local_68;
  Foundation::Calendar::get_timeZone(CVar7);
  (*pcVar10)(lVar13,0,1,TVar4.unknown);
  DVar9.unknown = from.unknown;
  Foundation::DateComponents::_set_timeZone((DateComponents *)from.unknown);
  (**(code **)(lVar14 + 0x10))(lVar8,uVar1,CVar3.unknown);
  CVar7.unknown = (undefined *)0x0;
  (*pcVar12)(lVar8,0,1,CVar3.unknown);
  Foundation::DateComponents::_set_calendar((DateComponents *)DVar9.unknown);
  Foundation::Calendar::_date(from,CVar7);
  DVar5 = Foundation::Date::typeMetadataAccessor();
  lVar8 = *(long *)(DVar5.unknown + -8);
  puVar6 = puVar11;
  (**(code **)(lVar8 + 0x30))(puVar11,1,DVar5.unknown);
  if ((int)puVar6 != 1) {
    FUN_100014e90(uVar1,FUN_1004cc158);
    (**(code **)(local_b8 + 8))(from.unknown,puStack_b0);
    (**(code **)(lVar8 + 0x20))(local_a8,puVar11,DVar5.unknown);
    return;
  }
                    /* WARNING: Does not return */
  pcVar10 = (code *)SoftwareBreakpoint(1,0x1004b2e54);
  (*pcVar10)();
}


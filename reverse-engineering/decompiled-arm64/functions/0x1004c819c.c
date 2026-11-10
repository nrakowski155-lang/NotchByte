// rea decompile_all
// name: FUN_1004c819c
// address: 0x1004c819c
// body: available
// range: 0x1004c819c-0x1004c8507 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004c819c(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined *param_8,
                  undefined8 param_9)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  undefined *puVar3;
  long lVar4;
  Calendar CVar5;
  TimeZone TVar6;
  Date DVar7;
  undefined1 *puVar8;
  Calendar CVar9;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  DateComponents DVar10;
  code *pcVar11;
  code *pcVar12;
  DateComponents from;
  long lVar13;
  long lVar14;
  undefined8 uStack_180;
  undefined1 auStack_178 [8];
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
  undefined1 auStack_d0 [8];
  long local_c8;
  long local_c0;
  undefined *puStack_b8;
  long local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined1 *local_80;
  undefined8 local_78;
  undefined *local_70;
  undefined8 local_68;
  
  puVar3 = &DAT_10077a7f8;
  local_a8 = param_2;
  local_a0 = param_3;
  local_98 = param_4;
  local_90 = param_5;
  local_88 = param_6;
  local_78 = param_7;
  local_70 = param_8;
  local_68 = param_9;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  puVar3 = &DAT_10077a878;
  local_80 = auStack_d0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar14 = (long)(auStack_d0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_10077a880;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar13 = lVar14 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puStack_b8 = (undefined *)Foundation::DateComponents::typeMetadataAccessor();
  local_c0 = *(long *)(puStack_b8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_c0 + 0x40));
  from.unknown = (undefined *)(lVar13 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  lVar4 = 0;
  FUN_1004c74cc();
  *(undefined8 *)(param_1 + *(int *)(lVar4 + 0x18)) = 0;
  local_c8 = lVar4;
  local_b0 = param_1;
  CVar5 = Foundation::Calendar::typeMetadataAccessor();
  lVar4 = *(long *)(CVar5.unknown + -8);
  pcVar11 = *(code **)(lVar4 + 0x38);
  (*pcVar11)(lVar13,1,1,CVar5.unknown);
  TVar6 = Foundation::TimeZone::typeMetadataAccessor();
  pcVar12 = *(code **)(*(long *)(TVar6.unknown + -8) + 0x38);
  (*pcVar12)(lVar14,1,1,TVar6.unknown);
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
  DVar10.unknown = from.unknown;
  Foundation::DateComponents::_set_year((DateComponents *)from.unknown);
  Foundation::DateComponents::_set_month((DateComponents *)DVar10.unknown);
  Foundation::DateComponents::_set_day((DateComponents *)DVar10.unknown);
  Foundation::DateComponents::_set_hour((DateComponents *)DVar10.unknown);
  Foundation::DateComponents::_set_minute((DateComponents *)DVar10.unknown);
  Foundation::DateComponents::_set_second((DateComponents *)DVar10.unknown);
  CVar9.unknown = local_70;
  Foundation::DateComponents::_set_nanosecond((DateComponents *)DVar10.unknown);
  uVar2 = local_68;
  Foundation::Calendar::get_timeZone(CVar9);
  (*pcVar12)(lVar14,0,1,TVar6.unknown);
  puVar1 = local_80;
  DVar10.unknown = from.unknown;
  Foundation::DateComponents::_set_timeZone((DateComponents *)from.unknown);
  (**(code **)(lVar4 + 0x10))(lVar13,uVar2,CVar5.unknown);
  CVar9.unknown = (undefined *)0x0;
  (*pcVar11)(lVar13,0,1,CVar5.unknown);
  Foundation::DateComponents::_set_calendar((DateComponents *)DVar10.unknown);
  Foundation::Calendar::_date(from,CVar9);
  DVar7 = Foundation::Date::typeMetadataAccessor();
  lVar4 = *(long *)(DVar7.unknown + -8);
  puVar8 = puVar1;
  (**(code **)(lVar4 + 0x30))(puVar1,1,DVar7.unknown);
  if ((int)puVar8 != 1) {
    (**(code **)(local_c0 + 8))(from.unknown,puStack_b8);
    lVar13 = local_b0;
    (**(code **)(lVar4 + 0x20))(local_b0,puVar1,DVar7.unknown);
    FUN_1004c7504(uVar2,lVar13 + *(int *)(local_c8 + 0x14));
    return;
  }
                    /* WARNING: Does not return */
  pcVar11 = (code *)SoftwareBreakpoint(1,0x1004c8508);
  (*pcVar11)();
}


// rea decompile_all
// name: FUN_1004bb194
// address: 0x1004bb194
// body: available
// range: 0x1004bb194-0x1004bc18b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004bb194(long param_1,long param_2)

{
  int iVar1;
  bool bVar2;
  Component CVar3;
  Calendar CVar4;
  undefined7 extraout_var;
  TimeZone TVar6;
  Set<Component> SVar7;
  DateComponents DVar8;
  ulong uVar9;
  code *pcVar10;
  long extraout_x8;
  long extraout_x8_00;
  long lVar11;
  long extraout_x8_01;
  undefined *puVar12;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  long extraout_x8_06;
  long lVar13;
  long lVar14;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long extraout_x12_04;
  long extraout_x12_05;
  long extraout_x12_06;
  long extraout_x12_07;
  long extraout_x12_08;
  long extraout_x12_09;
  long extraout_x12_10;
  long extraout_x12_11;
  long extraout_x12_12;
  long extraout_x12_13;
  long extraout_x12_14;
  long extraout_x12_15;
  long lVar15;
  Date unaff_x20;
  long lVar16;
  code *pcVar17;
  DateComponents *pDVar18;
  code *pcVar19;
  Calendar CVar20;
  undefined *apuStack_200 [22];
  DateComponents local_150;
  long local_148;
  long local_140;
  long local_138;
  long local_130;
  long local_128;
  long local_120;
  long local_118;
  long local_110;
  long local_108;
  long local_100;
  long local_f8;
  undefined *local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  DateComponents *local_98;
  long local_90;
  undefined *puStack_88;
  long local_80;
  undefined *puStack_78;
  long lVar5;
  
  local_e0 = param_1;
  CVar4 = Foundation::Calendar::typeMetadataAccessor();
  lVar15 = *(long *)(CVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  lVar11 = (long)&local_150 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar12 = &DAT_10077a7f8;
  local_f8 = lVar11;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar12 + -8) + 0x40));
  lVar11 = lVar11 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_e8 = lVar11;
  local_f0 = (undefined *)Foundation::Date::typeMetadataAccessor();
  local_100 = *(long *)(local_f0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_100 + 0x40));
  puVar12 = (undefined *)(lVar11 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  lVar11 = 0;
  local_150.unknown = puVar12;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar11 + -8) + 0x40));
  CVar20.unknown = puVar12 + -(extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  CVar3 = Foundation::Calendar::Component::typeMetadataAccessor();
  lVar5 = CONCAT71(extraout_var,CVar3.value);
  local_a8 = *(long *)(lVar5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a8 + 0x40));
  lVar13 = (long)CVar20.unknown - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  local_108 = lVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar13 - extraout_x12;
  local_110 = lVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar13 - extraout_x12_00;
  local_a0 = lVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar13 - extraout_x12_01;
  local_118 = lVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar13 - extraout_x12_02;
  local_d8 = lVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar13 - extraout_x12_03;
  local_d0 = lVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar13 - extraout_x12_04;
  local_c8 = lVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar13 - extraout_x12_05;
  local_b0 = lVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar13 - extraout_x12_06;
  local_c0 = lVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar13 - extraout_x12_07;
  local_b8 = lVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar13 - extraout_x12_08;
  puVar12 = &DAT_10077a878;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar12 + -8) + 0x40));
  lVar11 = lVar13 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  puVar12 = &DAT_10077a880;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar12 + -8) + 0x40));
  lVar16 = lVar11 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  puStack_88 = (undefined *)Foundation::DateComponents::typeMetadataAccessor();
  local_90 = *(long *)(puStack_88 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_90 + 0x40));
  lVar14 = lVar16 - (extraout_x8_06 + 0xfU & 0xfffffffffffffff0);
  local_148 = lVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar14 - extraout_x12_09;
  local_140 = lVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar14 - extraout_x12_10;
  local_138 = lVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar14 - extraout_x12_11;
  local_130 = lVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar14 - extraout_x12_12;
  local_128 = lVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar14 - extraout_x12_13;
  local_120 = lVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar14 - extraout_x12_14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  pDVar18 = (DateComponents *)(lVar14 - extraout_x12_15);
  local_80 = lVar15;
  puStack_78 = CVar4.unknown;
  (**(code **)(lVar15 + 0x38))(lVar16,1,1,CVar4.unknown);
  TVar6 = Foundation::TimeZone::typeMetadataAccessor();
  (**(code **)(*(long *)(TVar6.unknown + -8) + 0x38))(lVar11,1,1,TVar6.unknown);
  *(undefined1 *)&pDVar18[-1].unknown = 1;
  pDVar18[-2].unknown = (undefined *)0x0;
  *(undefined1 *)&pDVar18[-3].unknown = 1;
  pDVar18[-4].unknown = (undefined *)0x0;
  *(undefined1 *)&pDVar18[-5].unknown = 1;
  pDVar18[-6].unknown = (undefined *)0x0;
  *(undefined1 *)&pDVar18[-7].unknown = 1;
  pDVar18[-8].unknown = (undefined *)0x0;
  *(undefined1 *)&pDVar18[-9].unknown = 1;
  pDVar18[-10].unknown = (undefined *)0x0;
  *(undefined1 *)&pDVar18[-0xb].unknown = 1;
  pDVar18[-0xc].unknown = (undefined *)0x0;
  *(undefined1 *)&pDVar18[-0xd].unknown = 1;
  pDVar18[-0xe].unknown = (undefined *)0x0;
  *(undefined1 *)&pDVar18[-0xf].unknown = 1;
  pDVar18[-0x10].unknown = (undefined *)0x0;
  *(undefined1 *)&pDVar18[-0x11].unknown = 1;
  pDVar18[-0x12].unknown = (undefined *)0x0;
  *(undefined1 *)&pDVar18[-0x13].unknown = 1;
  pDVar18[-0x14].unknown = (undefined *)0x0;
  *(undefined1 *)&pDVar18[-0x15].unknown = 1;
  pDVar18[-0x16].unknown = (undefined *)0x0;
  lVar11 = local_a8;
  local_98 = pDVar18;
  Foundation::DateComponents::_init();
  uVar9 = (ulong)*(uint *)
                  PTR___enum_case_for_Foundation_Calendar_Component_year_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb88
  ;
  pcVar17 = *(code **)(lVar11 + 0x68);
  (*pcVar17)(lVar13,uVar9,lVar5);
  if (*(long *)(param_2 + 0x10) == 0) {
LAB_1004bb714:
    pcVar19 = *(code **)(lVar11 + 8);
    (*pcVar19)(lVar13,lVar5);
    lVar11 = 0;
    FUN_1004c74cc();
    pcVar10 = FUN_1004cc158;
    SVar7.unknown = unaff_x20.unknown + *(int *)(lVar11 + 0x14);
    FUN_100009368(SVar7.unknown,CVar20.unknown);
    FUN_1004e83d0();
    Foundation::Calendar::dateComponents(SVar7,unaff_x20,(Calendar)pcVar10);
    _swift_bridgeObjectRelease(SVar7.unknown);
    DVar8.unknown = CVar20.unknown;
    puVar12 = puStack_78;
    (**(code **)(local_80 + 8))();
    Foundation::DateComponents::_get_year(DVar8);
    (**(code **)(local_90 + 8))(lVar14,puStack_88);
    if (((ulong)puVar12 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar17 = (code *)SoftwareBreakpoint(1,0x1004bc174);
      (*pcVar17)();
    }
  }
  else {
    _swift_bridgeObjectRetain(param_2);
    FUN_1004ad220();
    if ((uVar9 & 1) == 0) {
      _swift_bridgeObjectRelease(param_2);
      goto LAB_1004bb714;
    }
    _swift_bridgeObjectRelease(param_2);
    pcVar19 = *(code **)(lVar11 + 8);
    (*pcVar19)(lVar13,lVar5);
  }
  lVar13 = local_b0;
  lVar11 = local_b8;
  Foundation::DateComponents::_set_year(local_98);
  uVar9 = (ulong)*(uint *)
                  PTR___enum_case_for_Foundation_Calendar_Component_month_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb90
  ;
  (*pcVar17)(lVar11,uVar9,lVar5);
  if (*(long *)(param_2 + 0x10) == 0) {
LAB_1004bb81c:
    (*pcVar19)(lVar11,lVar5);
    lVar11 = 0;
    FUN_1004c74cc();
    pcVar10 = FUN_1004cc158;
    SVar7.unknown = unaff_x20.unknown + *(int *)(lVar11 + 0x14);
    FUN_100009368(SVar7.unknown,CVar20.unknown);
    FUN_1004e83d0();
    lVar11 = local_120;
    Foundation::Calendar::dateComponents(SVar7,unaff_x20,(Calendar)pcVar10);
    _swift_bridgeObjectRelease(SVar7.unknown);
    DVar8.unknown = CVar20.unknown;
    puVar12 = puStack_78;
    (**(code **)(local_80 + 8))();
    Foundation::DateComponents::_get_month(DVar8);
    (**(code **)(local_90 + 8))(lVar11,puStack_88);
    if (((ulong)puVar12 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar17 = (code *)SoftwareBreakpoint(1,0x1004bc178);
      (*pcVar17)();
    }
  }
  else {
    _swift_bridgeObjectRetain(param_2);
    FUN_1004ad220();
    if ((uVar9 & 1) == 0) {
      _swift_bridgeObjectRelease(param_2);
      goto LAB_1004bb81c;
    }
    _swift_bridgeObjectRelease(param_2);
    (*pcVar19)(lVar11,lVar5);
  }
  pDVar18 = local_98;
  Foundation::DateComponents::_set_month(local_98);
  lVar11 = local_c0;
  uVar9 = (ulong)*(uint *)
                  PTR___enum_case_for_Foundation_Calendar_Component_day_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb70
  ;
  (*pcVar17)(local_c0,uVar9,lVar5);
  if (*(long *)(param_2 + 0x10) == 0) {
LAB_1004bb938:
    (*pcVar19)(lVar11,lVar5);
    lVar11 = 0;
    FUN_1004c74cc();
    pcVar10 = FUN_1004cc158;
    SVar7.unknown = unaff_x20.unknown + *(int *)(lVar11 + 0x14);
    FUN_100009368(SVar7.unknown,CVar20.unknown);
    FUN_1004e83d0();
    lVar11 = local_128;
    Foundation::Calendar::dateComponents(SVar7,unaff_x20,(Calendar)pcVar10);
    _swift_bridgeObjectRelease(SVar7.unknown);
    DVar8.unknown = CVar20.unknown;
    puVar12 = puStack_78;
    (**(code **)(local_80 + 8))();
    Foundation::DateComponents::_get_day(DVar8);
    (**(code **)(local_90 + 8))(lVar11,puStack_88);
    if (((ulong)puVar12 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar17 = (code *)SoftwareBreakpoint(1,0x1004bc17c);
      (*pcVar17)();
    }
  }
  else {
    _swift_bridgeObjectRetain(param_2);
    FUN_1004ad220();
    if ((uVar9 & 1) == 0) {
      _swift_bridgeObjectRelease(param_2);
      goto LAB_1004bb938;
    }
    _swift_bridgeObjectRelease(param_2);
    (*pcVar19)(lVar11,lVar5);
  }
  Foundation::DateComponents::_set_day(pDVar18);
  uVar9 = (ulong)*(uint *)
                  PTR___enum_case_for_Foundation_Calendar_Component_hour_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb80
  ;
  (*pcVar17)(lVar13,uVar9,lVar5);
  if (*(long *)(param_2 + 0x10) == 0) {
LAB_1004bba40:
    (*pcVar19)(lVar13,lVar5);
    lVar11 = 0;
    FUN_1004c74cc();
    pcVar10 = FUN_1004cc158;
    SVar7.unknown = unaff_x20.unknown + *(int *)(lVar11 + 0x14);
    FUN_100009368(SVar7.unknown,CVar20.unknown);
    FUN_1004e83d0();
    lVar11 = local_130;
    Foundation::Calendar::dateComponents(SVar7,unaff_x20,(Calendar)pcVar10);
    _swift_bridgeObjectRelease(SVar7.unknown);
    DVar8.unknown = CVar20.unknown;
    puVar12 = puStack_78;
    (**(code **)(local_80 + 8))();
    Foundation::DateComponents::_get_hour(DVar8);
    (**(code **)(local_90 + 8))(lVar11,puStack_88);
    if (((ulong)puVar12 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar17 = (code *)SoftwareBreakpoint(1,0x1004bc180);
      (*pcVar17)();
    }
  }
  else {
    _swift_bridgeObjectRetain(param_2);
    FUN_1004ad220();
    if ((uVar9 & 1) == 0) {
      _swift_bridgeObjectRelease(param_2);
      goto LAB_1004bba40;
    }
    _swift_bridgeObjectRelease(param_2);
    (*pcVar19)(lVar13,lVar5);
  }
  Foundation::DateComponents::_set_hour(pDVar18);
  lVar11 = local_c8;
  uVar9 = (ulong)*(uint *)
                  PTR___enum_case_for_Foundation_Calendar_Component_minute_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb98
  ;
  (*pcVar17)(local_c8,uVar9,lVar5);
  if (*(long *)(param_2 + 0x10) == 0) {
LAB_1004bbb4c:
    (*pcVar19)(lVar11,lVar5);
    lVar11 = 0;
    FUN_1004c74cc();
    pcVar10 = FUN_1004cc158;
    SVar7.unknown = unaff_x20.unknown + *(int *)(lVar11 + 0x14);
    FUN_100009368(SVar7.unknown,CVar20.unknown);
    FUN_1004e83d0();
    lVar11 = local_138;
    Foundation::Calendar::dateComponents(SVar7,unaff_x20,(Calendar)pcVar10);
    _swift_bridgeObjectRelease(SVar7.unknown);
    DVar8.unknown = CVar20.unknown;
    puVar12 = puStack_78;
    (**(code **)(local_80 + 8))();
    Foundation::DateComponents::_get_minute(DVar8);
    (**(code **)(local_90 + 8))(lVar11,puStack_88);
    if (((ulong)puVar12 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar17 = (code *)SoftwareBreakpoint(1,0x1004bc184);
      (*pcVar17)();
    }
  }
  else {
    _swift_bridgeObjectRetain(param_2);
    FUN_1004ad220();
    if ((uVar9 & 1) == 0) {
      _swift_bridgeObjectRelease(param_2);
      goto LAB_1004bbb4c;
    }
    _swift_bridgeObjectRelease(param_2);
    (*pcVar19)(lVar11,lVar5);
  }
  lVar11 = local_d0;
  Foundation::DateComponents::_set_minute(pDVar18);
  uVar9 = (ulong)*(uint *)
                  PTR___enum_case_for_Foundation_Calendar_Component_second_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdba0
  ;
  (*pcVar17)(lVar11,uVar9,lVar5);
  if (*(long *)(param_2 + 0x10) == 0) {
LAB_1004bbc58:
    (*pcVar19)(lVar11,lVar5);
    lVar11 = 0;
    FUN_1004c74cc();
    pcVar10 = FUN_1004cc158;
    SVar7.unknown = unaff_x20.unknown + *(int *)(lVar11 + 0x14);
    FUN_100009368(SVar7.unknown,CVar20.unknown);
    FUN_1004e83d0();
    lVar11 = local_140;
    Foundation::Calendar::dateComponents(SVar7,unaff_x20,(Calendar)pcVar10);
    _swift_bridgeObjectRelease(SVar7.unknown);
    DVar8.unknown = CVar20.unknown;
    puVar12 = puStack_78;
    (**(code **)(local_80 + 8))();
    Foundation::DateComponents::_get_second(DVar8);
    (**(code **)(local_90 + 8))(lVar11,puStack_88);
    if (((ulong)puVar12 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar17 = (code *)SoftwareBreakpoint(1,0x1004bc188);
      (*pcVar17)();
    }
  }
  else {
    _swift_bridgeObjectRetain(param_2);
    FUN_1004ad220();
    if ((uVar9 & 1) == 0) {
      _swift_bridgeObjectRelease(param_2);
      goto LAB_1004bbc58;
    }
    _swift_bridgeObjectRelease(param_2);
    (*pcVar19)(lVar11,lVar5);
  }
  Foundation::DateComponents::_set_second(pDVar18);
  lVar11 = local_d8;
  uVar9 = (ulong)*(uint *)
                  PTR___enum_case_for_Foundation_Calendar_Component_nanosecond_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb48
  ;
  (*pcVar17)(local_d8,uVar9,lVar5);
  if (*(long *)(param_2 + 0x10) == 0) {
LAB_1004bbd64:
    (*pcVar19)(lVar11,lVar5);
    lVar11 = 0;
    FUN_1004c74cc();
    pcVar10 = FUN_1004cc158;
    SVar7.unknown = unaff_x20.unknown + *(int *)(lVar11 + 0x14);
    FUN_100009368(SVar7.unknown,CVar20.unknown);
    FUN_1004e83d0();
    lVar11 = local_148;
    Foundation::Calendar::dateComponents(SVar7,unaff_x20,(Calendar)pcVar10);
    _swift_bridgeObjectRelease(SVar7.unknown);
    DVar8.unknown = CVar20.unknown;
    puVar12 = puStack_78;
    (**(code **)(local_80 + 8))();
    Foundation::DateComponents::_get_nanosecond(DVar8);
    (**(code **)(local_90 + 8))(lVar11,puStack_88);
    if (((ulong)puVar12 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar17 = (code *)SoftwareBreakpoint(1,0x1004bc18c);
      (*pcVar17)();
    }
  }
  else {
    _swift_bridgeObjectRetain(param_2);
    FUN_1004ad220();
    if ((uVar9 & 1) == 0) {
      _swift_bridgeObjectRelease(param_2);
      goto LAB_1004bbd64;
    }
    _swift_bridgeObjectRelease(param_2);
    (*pcVar19)(lVar11,lVar5);
  }
  lVar13 = local_108;
  lVar11 = local_118;
  Foundation::DateComponents::_set_nanosecond(pDVar18);
  uVar9 = (ulong)*(uint *)
                  PTR___enum_case_for_Foundation_Calendar_Component_weekday_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdbb0
  ;
  (*pcVar17)(lVar11,uVar9,lVar5);
  lVar14 = local_a0;
  if (*(long *)(param_2 + 0x10) == 0) {
LAB_1004bbe8c:
    (*pcVar19)(lVar11,lVar5);
  }
  else {
    _swift_bridgeObjectRetain(param_2);
    FUN_1004ad220();
    if ((uVar9 & 1) == 0) {
      _swift_bridgeObjectRelease(param_2);
      goto LAB_1004bbe8c;
    }
    _swift_bridgeObjectRelease(param_2);
    (*pcVar19)(lVar11,lVar5);
    lVar14 = local_a0;
    Foundation::DateComponents::_set_weekday(pDVar18);
  }
  uVar9 = (ulong)*(uint *)
                  PTR___enum_case_for_Foundation_Calendar_Component_weekOfYear_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb50
  ;
  (*pcVar17)(lVar14,uVar9,lVar5);
  if (*(long *)(param_2 + 0x10) == 0) {
LAB_1004bbf10:
    (*pcVar19)(lVar14,lVar5);
  }
  else {
    _swift_bridgeObjectRetain(param_2);
    FUN_1004ad220();
    if ((uVar9 & 1) == 0) {
      _swift_bridgeObjectRelease(param_2);
      goto LAB_1004bbf10;
    }
    _swift_bridgeObjectRelease(param_2);
    (*pcVar19)(lVar14,lVar5);
    Foundation::DateComponents::_set_weekOfYear(pDVar18);
  }
  lVar11 = local_110;
  uVar9 = (ulong)*(uint *)
                  PTR___enum_case_for_Foundation_Calendar_Component_weekdayOrdinal_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb60
  ;
  (*pcVar17)(local_110,uVar9,lVar5);
  if (*(long *)(param_2 + 0x10) == 0) {
LAB_1004bbf9c:
    (*pcVar19)(lVar11,lVar5);
    DVar8.unknown = (undefined *)local_98;
  }
  else {
    _swift_bridgeObjectRetain(param_2);
    FUN_1004ad220();
    if ((uVar9 & 1) == 0) {
      _swift_bridgeObjectRelease(param_2);
      goto LAB_1004bbf9c;
    }
    _swift_bridgeObjectRelease(param_2);
    (*pcVar19)(lVar11,lVar5);
    DVar8.unknown = (undefined *)local_98;
    Foundation::DateComponents::_set_weekdayOrdinal(local_98);
  }
  uVar9 = (ulong)*(uint *)
                  PTR___enum_case_for_Foundation_Calendar_Component_yearForWeekOfYear_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb68
  ;
  (*pcVar17)(lVar13,uVar9,lVar5);
  lVar11 = local_e8;
  if (*(long *)(param_2 + 0x10) != 0) {
    _swift_bridgeObjectRetain(param_2);
    FUN_1004ad220();
    if ((uVar9 & 1) != 0) {
      _swift_bridgeObjectRelease(param_2);
      (*pcVar19)(lVar13,lVar5);
      Foundation::DateComponents::_set_yearForWeekOfYear((DateComponents *)DVar8.unknown);
      goto LAB_1004bc034;
    }
    _swift_bridgeObjectRelease(param_2);
  }
  (*pcVar19)(lVar13,lVar5);
LAB_1004bc034:
  lVar14 = 0;
  FUN_1004c74cc();
  iVar1 = *(int *)(lVar14 + 0x14);
  FUN_100009368(unaff_x20.unknown + iVar1,CVar20.unknown,FUN_1004cc158);
  puVar12 = puStack_78;
  lVar13 = local_80;
  lVar5 = local_f8;
  (**(code **)(local_80 + 0x20))(local_f8,CVar20.unknown,puStack_78);
  Foundation::Calendar::_date(DVar8,CVar20);
  (**(code **)(lVar13 + 8))(lVar5,puVar12);
  (**(code **)(local_90 + 8))(DVar8.unknown,puStack_88);
  puVar12 = local_f0;
  lVar5 = local_100;
  lVar13 = lVar11;
  (**(code **)(local_100 + 0x30))(lVar11,1,local_f0);
  DVar8.unknown = local_150.unknown;
  bVar2 = (int)lVar13 != 1;
  if (bVar2) {
    pcVar17 = *(code **)(lVar5 + 0x20);
    (*pcVar17)(local_150.unknown,lVar11,puVar12);
    lVar11 = local_e0;
    (*pcVar17)(local_e0,DVar8.unknown,puVar12);
    FUN_100009368(unaff_x20.unknown + iVar1,lVar11 + *(int *)(lVar14 + 0x14),FUN_1004cc158);
    *(undefined8 *)(lVar11 + *(int *)(lVar14 + 0x18)) = 0;
  }
  else {
    FUN_10024dacc(lVar11,&DAT_10077a7f8);
    lVar11 = local_e0;
  }
  (**(code **)(*(long *)(lVar14 + -8) + 0x38))(lVar11,!bVar2,1,lVar14);
  return;
}


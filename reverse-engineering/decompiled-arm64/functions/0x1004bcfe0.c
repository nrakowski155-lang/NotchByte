// rea decompile_all
// name: FUN_1004bcfe0
// address: 0x1004bcfe0
// body: available
// range: 0x1004bcfe0-0x1004bdcb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004bcfe0(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 *puVar1;
  Component CVar2;
  int iVar3;
  long lVar4;
  undefined *puVar5;
  undefined7 extraout_var;
  TimeZone TVar6;
  long lVar7;
  Calendar CVar8;
  long extraout_x8;
  long extraout_x8_00;
  long lVar9;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  long lVar10;
  long extraout_x12;
  Date unaff_x20;
  long lVar11;
  long lVar12;
  code *pcVar13;
  long lVar14;
  code *pcVar15;
  undefined *puVar16;
  DateComponents byAdding;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [8];
  undefined8 uStack_190;
  undefined1 auStack_188 [8];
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
  undefined1 auStack_f0 [8];
  undefined *local_e8;
  undefined *local_e0;
  long local_d8;
  long local_d0;
  undefined *local_c8;
  long local_c0;
  long local_b8;
  undefined *puStack_b0;
  long local_a8;
  long local_a0;
  long local_98;
  undefined1 *local_90;
  undefined *local_88;
  long local_80;
  
  lVar4 = 0;
  local_a8 = param_3;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar4 + -8) + 0x40));
  puVar5 = &DAT_10077a7f8;
  local_90 = auStack_f0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar9 = (long)(auStack_f0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
          (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_80 = lVar9;
  local_88 = (undefined *)Foundation::Date::typeMetadataAccessor();
  local_98 = *(long *)(local_88 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_98 + 0x40));
  lVar9 = lVar9 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_d0 = lVar9;
  CVar2 = Foundation::Calendar::Component::typeMetadataAccessor();
  lVar4 = CONCAT71(extraout_var,CVar2.value);
  lVar11 = *(long *)(lVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  lVar9 = lVar9 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_10077a878;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar12 = lVar9 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_10077a880;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar14 = lVar12 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  puStack_b0 = (undefined *)Foundation::DateComponents::typeMetadataAccessor();
  local_b8 = *(long *)(puStack_b0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b8 + 0x40));
  lVar10 = lVar14 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  local_c0 = lVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  byAdding.unknown = (undefined *)(lVar10 - extraout_x12);
  local_c8 = (undefined *)Foundation::Calendar::typeMetadataAccessor();
  local_a0 = *(long *)(local_c8 + -8);
  pcVar15 = *(code **)(local_a0 + 0x38);
  (*pcVar15)(lVar14,1,1);
  TVar6 = Foundation::TimeZone::typeMetadataAccessor();
  pcVar13 = *(code **)(*(long *)(TVar6.unknown + -8) + 0x38);
  (*pcVar13)(lVar12,1,1,TVar6.unknown);
  byAdding.unknown[-8] = 1;
  *(undefined8 *)(byAdding.unknown + -0x10) = 0;
  byAdding.unknown[-0x18] = 1;
  *(undefined8 *)(byAdding.unknown + -0x20) = 0;
  byAdding.unknown[-0x28] = 1;
  *(undefined8 *)(byAdding.unknown + -0x30) = 0;
  byAdding.unknown[-0x38] = 1;
  *(undefined8 *)(byAdding.unknown + -0x40) = 0;
  byAdding.unknown[-0x48] = 1;
  *(undefined8 *)(byAdding.unknown + -0x50) = 0;
  byAdding.unknown[-0x58] = 1;
  *(undefined8 *)(byAdding.unknown + -0x60) = 0;
  byAdding.unknown[-0x68] = 1;
  *(undefined8 *)(byAdding.unknown + -0x70) = 0;
  byAdding.unknown[-0x78] = 0;
  *(undefined8 *)(byAdding.unknown + -0x80) = 0;
  byAdding.unknown[-0x88] = 1;
  *(undefined8 *)(byAdding.unknown + -0x90) = 0;
  byAdding.unknown[-0x98] = 1;
  *(undefined8 *)(byAdding.unknown + -0xa0) = 0;
  byAdding.unknown[-0xa8] = 1;
  *(undefined8 *)(byAdding.unknown + -0xb0) = 0;
  CVar8.unknown = (undefined *)0x1;
  Foundation::DateComponents::_init();
  (**(code **)(lVar11 + 0x10))(lVar9,local_a8,lVar4);
  lVar7 = lVar9;
  local_d8 = lVar11;
  local_a8 = lVar4;
  (**(code **)(lVar11 + 0x58))(lVar9,lVar4);
  puVar16 = puStack_b0;
  lVar10 = local_b8;
  lVar4 = local_c0;
  puVar5 = local_c8;
  iVar3 = (int)lVar7;
  if (iVar3 == *(int *)
                PTR___enum_case_for_Foundation_Calendar_Component_era_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb78
     ) {
    (*pcVar15)(lVar14,1,1,local_c8);
    (*pcVar13)(lVar12,1,1,TVar6.unknown);
    byAdding.unknown[-8] = 1;
    *(undefined8 *)(byAdding.unknown + -0x10) = 0;
    byAdding.unknown[-0x18] = 1;
    *(undefined8 *)(byAdding.unknown + -0x20) = 0;
    byAdding.unknown[-0x28] = 1;
    *(undefined8 *)(byAdding.unknown + -0x30) = 0;
    byAdding.unknown[-0x38] = 1;
    *(undefined8 *)(byAdding.unknown + -0x40) = 0;
    byAdding.unknown[-0x48] = 1;
    *(undefined8 *)(byAdding.unknown + -0x50) = 0;
    byAdding.unknown[-0x58] = 1;
    *(undefined8 *)(byAdding.unknown + -0x60) = 0;
    byAdding.unknown[-0x68] = 1;
    *(undefined8 *)(byAdding.unknown + -0x70) = 0;
    byAdding.unknown[-0x78] = 1;
    *(undefined8 *)(byAdding.unknown + -0x80) = 0;
    byAdding.unknown[-0x88] = 1;
    *(undefined8 *)(byAdding.unknown + -0x90) = 0;
    byAdding.unknown[-0x98] = 1;
    *(undefined8 *)(byAdding.unknown + -0xa0) = 0;
    byAdding.unknown[-0xa8] = 1;
    *(undefined8 *)(byAdding.unknown + -0xb0) = 0;
    lVar4 = local_c0;
    CVar8.unknown = (undefined *)0x0;
    Foundation::DateComponents::_init();
    puVar16 = puStack_b0;
    lVar10 = local_b8;
    (**(code **)(local_b8 + 8))(byAdding.unknown,puStack_b0);
    pcVar13 = *(code **)(lVar10 + 0x20);
  }
  else {
    local_e8 = TVar6.unknown;
    local_e0 = byAdding.unknown;
    if (iVar3 == *(int *)
                  PTR___enum_case_for_Foundation_Calendar_Component_year_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb88
       ) {
      (*pcVar15)(lVar14,1,1,local_c8);
      (*pcVar13)(lVar12,1,1,local_e8);
      byAdding.unknown[-8] = 1;
      *(undefined8 *)(byAdding.unknown + -0x10) = 0;
      byAdding.unknown[-0x18] = 1;
      *(undefined8 *)(byAdding.unknown + -0x20) = 0;
      byAdding.unknown[-0x28] = 1;
      *(undefined8 *)(byAdding.unknown + -0x30) = 0;
      byAdding.unknown[-0x38] = 1;
      *(undefined8 *)(byAdding.unknown + -0x40) = 0;
      byAdding.unknown[-0x48] = 1;
      *(undefined8 *)(byAdding.unknown + -0x50) = 0;
      byAdding.unknown[-0x58] = 1;
      *(undefined8 *)(byAdding.unknown + -0x60) = 0;
      byAdding.unknown[-0x68] = 1;
      *(undefined8 *)(byAdding.unknown + -0x70) = 0;
      byAdding.unknown[-0x78] = 1;
      *(undefined8 *)(byAdding.unknown + -0x80) = 0;
      byAdding.unknown[-0x88] = 1;
      *(undefined8 *)(byAdding.unknown + -0x90) = 0;
      byAdding.unknown[-0x98] = 1;
      *(undefined8 *)(byAdding.unknown + -0xa0) = 0;
      byAdding.unknown[-0xa8] = 1;
      *(undefined8 *)(byAdding.unknown + -0xb0) = 0;
    }
    else if (iVar3 == *(int *)
                       PTR___enum_case_for_Foundation_Calendar_Component_month_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb90
            ) {
      (*pcVar15)(lVar14,1,1,local_c8);
      (*pcVar13)(lVar12,1,1,local_e8);
      byAdding.unknown[-8] = 1;
      *(undefined8 *)(byAdding.unknown + -0x10) = 0;
      byAdding.unknown[-0x18] = 1;
      *(undefined8 *)(byAdding.unknown + -0x20) = 0;
      byAdding.unknown[-0x28] = 1;
      *(undefined8 *)(byAdding.unknown + -0x30) = 0;
      byAdding.unknown[-0x38] = 1;
      *(undefined8 *)(byAdding.unknown + -0x40) = 0;
      byAdding.unknown[-0x48] = 1;
      *(undefined8 *)(byAdding.unknown + -0x50) = 0;
      byAdding.unknown[-0x58] = 1;
      *(undefined8 *)(byAdding.unknown + -0x60) = 0;
      byAdding.unknown[-0x68] = 1;
      *(undefined8 *)(byAdding.unknown + -0x70) = 0;
      byAdding.unknown[-0x78] = 1;
      *(undefined8 *)(byAdding.unknown + -0x80) = 0;
      byAdding.unknown[-0x88] = 1;
      *(undefined8 *)(byAdding.unknown + -0x90) = 0;
      byAdding.unknown[-0x98] = 1;
      *(undefined8 *)(byAdding.unknown + -0xa0) = 0;
      byAdding.unknown[-0xa8] = 1;
      *(undefined8 *)(byAdding.unknown + -0xb0) = 0;
    }
    else if (iVar3 == *(int *)
                       PTR___enum_case_for_Foundation_Calendar_Component_day_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb70
            ) {
      (*pcVar15)(lVar14,1,1,local_c8);
      (*pcVar13)(lVar12,1,1,local_e8);
      byAdding.unknown[-8] = 1;
      *(undefined8 *)(byAdding.unknown + -0x10) = 0;
      byAdding.unknown[-0x18] = 1;
      *(undefined8 *)(byAdding.unknown + -0x20) = 0;
      byAdding.unknown[-0x28] = 1;
      *(undefined8 *)(byAdding.unknown + -0x30) = 0;
      byAdding.unknown[-0x38] = 1;
      *(undefined8 *)(byAdding.unknown + -0x40) = 0;
      byAdding.unknown[-0x48] = 1;
      *(undefined8 *)(byAdding.unknown + -0x50) = 0;
      byAdding.unknown[-0x58] = 1;
      *(undefined8 *)(byAdding.unknown + -0x60) = 0;
      byAdding.unknown[-0x68] = 1;
      *(undefined8 *)(byAdding.unknown + -0x70) = 0;
      byAdding.unknown[-0x78] = 1;
      *(undefined8 *)(byAdding.unknown + -0x80) = 0;
      byAdding.unknown[-0x88] = 1;
      *(undefined8 *)(byAdding.unknown + -0x90) = 0;
      byAdding.unknown[-0x98] = 1;
      *(undefined8 *)(byAdding.unknown + -0xa0) = 0;
      byAdding.unknown[-0xa8] = 0;
      *(undefined8 *)(byAdding.unknown + -0xb0) = param_2;
    }
    else {
      if (iVar3 == *(int *)
                    PTR___enum_case_for_Foundation_Calendar_Component_hour_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb80
         ) {
        (*pcVar15)(lVar14,1,1,local_c8);
        (*pcVar13)(lVar12,1,1,local_e8);
        byAdding.unknown[-8] = 1;
        *(undefined8 *)(byAdding.unknown + -0x10) = 0;
        byAdding.unknown[-0x18] = 1;
        *(undefined8 *)(byAdding.unknown + -0x20) = 0;
        byAdding.unknown[-0x28] = 1;
        *(undefined8 *)(byAdding.unknown + -0x30) = 0;
        byAdding.unknown[-0x38] = 1;
        *(undefined8 *)(byAdding.unknown + -0x40) = 0;
        byAdding.unknown[-0x48] = 1;
        *(undefined8 *)(byAdding.unknown + -0x50) = 0;
        byAdding.unknown[-0x58] = 1;
        *(undefined8 *)(byAdding.unknown + -0x60) = 0;
        byAdding.unknown[-0x68] = 1;
        *(undefined8 *)(byAdding.unknown + -0x70) = 0;
        byAdding.unknown[-0x78] = 1;
        *(undefined8 *)(byAdding.unknown + -0x80) = 0;
        byAdding.unknown[-0x88] = 1;
        *(undefined8 *)(byAdding.unknown + -0x90) = 0;
        byAdding.unknown[-0x98] = 0;
        *(undefined8 *)(byAdding.unknown + -0xa0) = param_2;
      }
      else {
        if (iVar3 == *(int *)
                      PTR___enum_case_for_Foundation_Calendar_Component_minute_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb98
           ) {
          (*pcVar15)(lVar14,1,1,local_c8);
          (*pcVar13)(lVar12,1,1,local_e8);
          byAdding.unknown[-8] = 1;
          *(undefined8 *)(byAdding.unknown + -0x10) = 0;
          byAdding.unknown[-0x18] = 1;
          *(undefined8 *)(byAdding.unknown + -0x20) = 0;
          byAdding.unknown[-0x28] = 1;
          *(undefined8 *)(byAdding.unknown + -0x30) = 0;
          byAdding.unknown[-0x38] = 1;
          *(undefined8 *)(byAdding.unknown + -0x40) = 0;
          byAdding.unknown[-0x48] = 1;
          *(undefined8 *)(byAdding.unknown + -0x50) = 0;
          byAdding.unknown[-0x58] = 1;
          *(undefined8 *)(byAdding.unknown + -0x60) = 0;
          byAdding.unknown[-0x68] = 1;
          *(undefined8 *)(byAdding.unknown + -0x70) = 0;
          byAdding.unknown[-0x78] = 1;
          *(undefined8 *)(byAdding.unknown + -0x80) = 0;
          byAdding.unknown[-0x88] = 0;
          *(undefined8 *)(byAdding.unknown + -0x90) = param_2;
        }
        else {
          if (iVar3 == *(int *)
                        PTR___enum_case_for_Foundation_Calendar_Component_second_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdba0
             ) {
            (*pcVar15)(lVar14,1,1,local_c8);
            (*pcVar13)(lVar12,1,1,TVar6.unknown);
            byAdding.unknown[-8] = 1;
            *(undefined8 *)(byAdding.unknown + -0x10) = 0;
            byAdding.unknown[-0x18] = 1;
            *(undefined8 *)(byAdding.unknown + -0x20) = 0;
            byAdding.unknown[-0x28] = 1;
            *(undefined8 *)(byAdding.unknown + -0x30) = 0;
            byAdding.unknown[-0x38] = 1;
            *(undefined8 *)(byAdding.unknown + -0x40) = 0;
            byAdding.unknown[-0x48] = 1;
            *(undefined8 *)(byAdding.unknown + -0x50) = 0;
            byAdding.unknown[-0x58] = 1;
            *(undefined8 *)(byAdding.unknown + -0x60) = 0;
            byAdding.unknown[-0x68] = 1;
            *(undefined8 *)(byAdding.unknown + -0x70) = 0;
            byAdding.unknown[-0x78] = 0;
            *(undefined8 *)(byAdding.unknown + -0x80) = param_2;
          }
          else {
            if (iVar3 == *(int *)
                          PTR___enum_case_for_Foundation_Calendar_Component_weekday_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdbb0
               ) {
              (*pcVar15)(lVar14,1,1,local_c8);
              (*pcVar13)(lVar12,1,1,TVar6.unknown);
              byAdding.unknown[-8] = 1;
              *(undefined8 *)(byAdding.unknown + -0x10) = 0;
              byAdding.unknown[-0x18] = 1;
              *(undefined8 *)(byAdding.unknown + -0x20) = 0;
              byAdding.unknown[-0x28] = 1;
              *(undefined8 *)(byAdding.unknown + -0x30) = 0;
              byAdding.unknown[-0x38] = 1;
              *(undefined8 *)(byAdding.unknown + -0x40) = 0;
              byAdding.unknown[-0x48] = 1;
              *(undefined8 *)(byAdding.unknown + -0x50) = 0;
              byAdding.unknown[-0x58] = 0;
              *(undefined8 *)(byAdding.unknown + -0x60) = param_2;
LAB_1004bda68:
              byAdding.unknown[-0x68] = 1;
              *(undefined8 *)(byAdding.unknown + -0x70) = 0;
            }
            else {
              if (iVar3 == *(int *)
                            PTR___enum_case_for_Foundation_Calendar_Component_weekdayOrdinal_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb60
                 ) {
                (*pcVar15)(lVar14,1,1,local_c8);
                (*pcVar13)(lVar12,1,1,TVar6.unknown);
                byAdding.unknown[-8] = 1;
                *(undefined8 *)(byAdding.unknown + -0x10) = 0;
                byAdding.unknown[-0x18] = 1;
                *(undefined8 *)(byAdding.unknown + -0x20) = 0;
                byAdding.unknown[-0x28] = 1;
                *(undefined8 *)(byAdding.unknown + -0x30) = 0;
                byAdding.unknown[-0x38] = 1;
                *(undefined8 *)(byAdding.unknown + -0x40) = 0;
                byAdding.unknown[-0x48] = 0;
                *(undefined8 *)(byAdding.unknown + -0x50) = param_2;
LAB_1004bda60:
                byAdding.unknown[-0x58] = 1;
                *(undefined8 *)(byAdding.unknown + -0x60) = 0;
                goto LAB_1004bda68;
              }
              if (iVar3 == *(int *)
                            PTR___enum_case_for_Foundation_Calendar_Component_quarter_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdba8
                 ) {
                (*pcVar15)(lVar14,1,1,local_c8);
                (*pcVar13)(lVar12,1,1,TVar6.unknown);
                byAdding.unknown[-8] = 1;
                *(undefined8 *)(byAdding.unknown + -0x10) = 0;
                byAdding.unknown[-0x18] = 1;
                *(undefined8 *)(byAdding.unknown + -0x20) = 0;
                byAdding.unknown[-0x28] = 1;
                *(undefined8 *)(byAdding.unknown + -0x30) = 0;
                byAdding.unknown[-0x38] = 0;
                *(undefined8 *)(byAdding.unknown + -0x40) = param_2;
LAB_1004bda58:
                byAdding.unknown[-0x48] = 1;
                *(undefined8 *)(byAdding.unknown + -0x50) = 0;
                goto LAB_1004bda60;
              }
              if (iVar3 == *(int *)
                            PTR___enum_case_for_Foundation_Calendar_Component_weekOfMonth_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb58
                 ) {
                (*pcVar15)(lVar14,1,1,local_c8);
                (*pcVar13)(lVar12,1,1,TVar6.unknown);
                byAdding.unknown[-8] = 1;
                *(undefined8 *)(byAdding.unknown + -0x10) = 0;
                byAdding.unknown[-0x18] = 1;
                *(undefined8 *)(byAdding.unknown + -0x20) = 0;
                byAdding.unknown[-0x28] = 0;
                *(undefined8 *)(byAdding.unknown + -0x30) = param_2;
LAB_1004bda50:
                byAdding.unknown[-0x38] = 1;
                *(undefined8 *)(byAdding.unknown + -0x40) = 0;
                goto LAB_1004bda58;
              }
              if (iVar3 == *(int *)
                            PTR___enum_case_for_Foundation_Calendar_Component_weekOfYear_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb50
                 ) {
                (*pcVar15)(lVar14,1,1,local_c8);
                (*pcVar13)(lVar12,1,1,TVar6.unknown);
                byAdding.unknown[-8] = 1;
                *(undefined8 *)(byAdding.unknown + -0x10) = 0;
                byAdding.unknown[-0x18] = 0;
                *(undefined8 *)(byAdding.unknown + -0x20) = param_2;
LAB_1004bda48:
                byAdding.unknown[-0x28] = 1;
                *(undefined8 *)(byAdding.unknown + -0x30) = 0;
                goto LAB_1004bda50;
              }
              if (iVar3 == *(int *)
                            PTR___enum_case_for_Foundation_Calendar_Component_yearForWeekOfYear_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb68
                 ) {
                (*pcVar15)(lVar14,1,1,local_c8);
                (*pcVar13)(lVar12,1,1,TVar6.unknown);
                byAdding.unknown[-8] = 0;
                *(undefined8 *)(byAdding.unknown + -0x10) = param_2;
                byAdding.unknown[-0x18] = 1;
                *(undefined8 *)(byAdding.unknown + -0x20) = 0;
                goto LAB_1004bda48;
              }
              if (iVar3 != *(int *)
                            PTR___enum_case_for_Foundation_Calendar_Component_nanosecond_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb48
                 ) {
                (**(code **)(local_d8 + 8))(lVar9,local_a8);
                byAdding.unknown = local_e0;
                goto LAB_1004bdaec;
              }
              (*pcVar15)(lVar14,1,1,local_c8);
              (*pcVar13)(lVar12,1,1,TVar6.unknown);
              byAdding.unknown[-8] = 1;
              *(undefined8 *)(byAdding.unknown + -0x10) = 0;
              byAdding.unknown[-0x18] = 1;
              *(undefined8 *)(byAdding.unknown + -0x20) = 0;
              byAdding.unknown[-0x28] = 1;
              *(undefined8 *)(byAdding.unknown + -0x30) = 0;
              byAdding.unknown[-0x38] = 1;
              *(undefined8 *)(byAdding.unknown + -0x40) = 0;
              byAdding.unknown[-0x48] = 1;
              *(undefined8 *)(byAdding.unknown + -0x50) = 0;
              byAdding.unknown[-0x58] = 1;
              *(undefined8 *)(byAdding.unknown + -0x60) = 0;
              byAdding.unknown[-0x68] = 0;
              *(undefined8 *)(byAdding.unknown + -0x70) = param_2;
            }
            byAdding.unknown[-0x78] = 1;
            *(undefined8 *)(byAdding.unknown + -0x80) = 0;
          }
          byAdding.unknown[-0x88] = 1;
          *(undefined8 *)(byAdding.unknown + -0x90) = 0;
        }
        byAdding.unknown[-0x98] = 1;
        *(undefined8 *)(byAdding.unknown + -0xa0) = 0;
      }
      byAdding.unknown[-0xa8] = 1;
      *(undefined8 *)(byAdding.unknown + -0xb0) = 0;
    }
    CVar8.unknown = (undefined *)0x1;
    Foundation::DateComponents::_init();
    byAdding.unknown = local_e0;
    (**(code **)(lVar10 + 8))(local_e0,puVar16);
    pcVar13 = *(code **)(lVar10 + 0x20);
  }
  (*pcVar13)(byAdding.unknown,lVar4,puVar16);
LAB_1004bdaec:
  lVar11 = 0;
  FUN_1004c74cc();
  puVar1 = local_90;
  iVar3 = *(int *)(lVar11 + 0x14);
  FUN_100009368(unaff_x20.unknown + iVar3,local_90,FUN_1004cc158);
  lVar7 = local_80;
  Foundation::Calendar::_date(byAdding,unaff_x20,false,CVar8);
  (**(code **)(lVar10 + 8))(byAdding.unknown,puVar16);
  (**(code **)(local_a0 + 8))(puVar1,puVar5);
  puVar5 = local_88;
  lVar10 = local_98;
  lVar9 = lVar7;
  (**(code **)(local_98 + 0x30))(lVar7,1,local_88);
  lVar4 = local_d0;
  if ((int)lVar9 == 1) {
    FUN_10024dacc(lVar7,&DAT_10077a7f8);
    FUN_100009368(unaff_x20.unknown,param_1,FUN_1004c74cc);
  }
  else {
    pcVar13 = *(code **)(lVar10 + 0x20);
    (*pcVar13)(local_d0,lVar7,puVar5);
    (*pcVar13)(param_1,lVar4,puVar5);
    FUN_100009368(unaff_x20.unknown + iVar3,param_1 + *(int *)(lVar11 + 0x14),FUN_1004cc158);
    *(undefined8 *)(param_1 + *(int *)(lVar11 + 0x18)) = 0;
  }
  return;
}


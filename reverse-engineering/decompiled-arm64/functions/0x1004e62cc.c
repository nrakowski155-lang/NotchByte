// rea decompile_all
// name: FUN_1004e62cc
// address: 0x1004e62cc
// body: available
// range: 0x1004e62cc-0x1004e6663 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1004e62cc(void)

{
  code *pcVar1;
  Component CVar2;
  uint uVar3;
  undefined7 extraout_var;
  long lVar5;
  double dVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  ulong uVar9;
  long extraout_x8;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  undefined1 *puVar10;
  undefined1 *puVar11;
  long lVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  long lVar15;
  undefined1 auVar16 [16];
  long lVar4;
  
  CVar2 = Foundation::Calendar::Component::typeMetadataAccessor();
  lVar4 = CONCAT71(extraout_var,CVar2.value);
  lVar15 = *(long *)(lVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  puVar10 = &stack0xffffffffffffffb0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar11 = puVar10 + -extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar13 = puVar11 + -extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar14 = puVar13 + -extraout_x12_01;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = (long)puVar14 - extraout_x12_02;
  (**(code **)(lVar15 + 0x10))(lVar12);
  lVar5 = lVar12;
  (**(code **)(lVar15 + 0x58))(lVar12,lVar4);
  uVar3 = (uint)lVar5;
  if (uVar3 == *(uint *)
                PTR___enum_case_for_Foundation_Calendar_Component_era_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb78
     ) {
LAB_1004e63c8:
    dVar6 = 0.0;
    uVar8 = 1;
  }
  else {
    if (uVar3 == *(uint *)
                  PTR___enum_case_for_Foundation_Calendar_Component_year_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb88
       ) {
      uVar9 = (ulong)*(uint *)
                      PTR___enum_case_for_Foundation_Calendar_Component_day_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb70
      ;
      puVar7 = puVar14;
      (**(code **)(lVar15 + 0x68))(puVar14,uVar9,lVar4);
      FUN_1004e62cc();
      (**(code **)(lVar15 + 8))(puVar14,lVar4);
      if ((uVar9 & 1) != 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004e6658);
        (*pcVar1)();
      }
      dVar6 = 365.0;
    }
    else if (uVar3 == *(uint *)
                       PTR___enum_case_for_Foundation_Calendar_Component_month_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb90
            ) {
      uVar9 = (ulong)*(uint *)
                      PTR___enum_case_for_Foundation_Calendar_Component_minute_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb98
      ;
      puVar7 = puVar13;
      (**(code **)(lVar15 + 0x68))(puVar13,uVar9,lVar4);
      FUN_1004e62cc();
      (**(code **)(lVar15 + 8))(puVar13,lVar4);
      if ((uVar9 & 1) != 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004e665c);
        (*pcVar1)();
      }
      dVar6 = 43800.0;
    }
    else {
      uVar9 = (ulong)*(uint *)
                      PTR___enum_case_for_Foundation_Calendar_Component_day_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb70
      ;
      if (uVar3 == *(uint *)
                    PTR___enum_case_for_Foundation_Calendar_Component_day_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb70
         ) {
        uVar8 = 0;
        dVar6 = 86400.0;
        goto LAB_1004e64ac;
      }
      if (uVar3 == *(uint *)
                    PTR___enum_case_for_Foundation_Calendar_Component_hour_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb80
         ) {
        uVar8 = 0;
        dVar6 = 3600.0;
        goto LAB_1004e64ac;
      }
      if (uVar3 == *(uint *)
                    PTR___enum_case_for_Foundation_Calendar_Component_minute_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb98
         ) {
        uVar8 = 0;
        dVar6 = 60.0;
        goto LAB_1004e64ac;
      }
      if (uVar3 == *(uint *)
                    PTR___enum_case_for_Foundation_Calendar_Component_second_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdba0
         ) {
        uVar8 = 0;
        dVar6 = 1.0;
        goto LAB_1004e64ac;
      }
      if (uVar3 == *(uint *)
                    PTR___enum_case_for_Foundation_Calendar_Component_quarter_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdba8
         ) {
        puVar7 = puVar11;
        (**(code **)(lVar15 + 0x68))(puVar11,uVar9,lVar4);
        FUN_1004e62cc();
        (**(code **)(lVar15 + 8))(puVar11,lVar4);
        if ((uVar9 & 1) != 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x1004e6660);
          (*pcVar1)();
        }
        dVar6 = 91.25;
      }
      else {
        if ((uVar3 != *(uint *)
                       PTR___enum_case_for_Foundation_Calendar_Component_weekOfMonth_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb58
            ) && (uVar3 != *(uint *)
                            PTR___enum_case_for_Foundation_Calendar_Component_weekOfYear_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb50
                 )) {
          if (uVar3 == *(uint *)
                        PTR___enum_case_for_Foundation_Calendar_Component_nanosecond_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb48
             ) {
            uVar8 = 0;
            dVar6 = 1e-09;
            goto LAB_1004e64ac;
          }
          (**(code **)(lVar15 + 8))(lVar12,lVar4);
          goto LAB_1004e63c8;
        }
        puVar7 = puVar10;
        (**(code **)(lVar15 + 0x68))(puVar10,uVar9,lVar4);
        FUN_1004e62cc();
        (**(code **)(lVar15 + 8))(puVar10,lVar4);
        if ((uVar9 & 1) != 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x1004e6664);
          (*pcVar1)();
        }
        dVar6 = 7.0;
      }
    }
    uVar8 = 0;
    dVar6 = (double)puVar7 * dVar6;
  }
LAB_1004e64ac:
  auVar16._8_8_ = uVar8;
  auVar16._0_8_ = dVar6;
  return auVar16;
}


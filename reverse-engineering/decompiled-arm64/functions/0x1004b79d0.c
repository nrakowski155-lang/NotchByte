// rea decompile_all
// name: FUN_1004b79d0
// address: 0x1004b79d0
// body: available
// range: 0x1004b79d0-0x1004b8a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1004b79d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,Calendar param_4)

{
  double dVar1;
  code *pcVar2;
  Component CVar3;
  int iVar4;
  DateComponents DVar5;
  long lVar6;
  Calendar CVar7;
  undefined7 extraout_var;
  undefined *puVar8;
  long lVar9;
  ulong uVar10;
  double dVar11;
  double dVar12;
  char *pcVar13;
  Component in;
  Date DVar14;
  long extraout_x8;
  long lVar15;
  long extraout_x8_00;
  long lVar16;
  long extraout_x8_01;
  long lVar17;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  ulong uVar18;
  long lVar19;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long lVar20;
  double dVar21;
  Date unaff_x20;
  code *pcVar22;
  code *pcVar23;
  ulong uVar24;
  Date for;
  code *pcVar25;
  long lVar26;
  double dVar27;
  double dVar28;
  String SVar29;
  String separator;
  long alStack_e0 [2];
  undefined4 local_cc;
  code *local_c8;
  long local_c0;
  ulong local_b8;
  
  DVar5 = Foundation::DateComponents::typeMetadataAccessor();
  local_b8 = *(ulong *)(DVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b8 + 0x40));
  lVar15 = (long)alStack_e0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_c8 = (code *)lVar15;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = lVar15 - extraout_x12;
  lVar6 = 0;
  local_c0 = lVar15;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar6 + -8) + 0x40));
  lVar15 = lVar15 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  CVar7 = Foundation::Calendar::typeMetadataAccessor();
  lVar16 = *(long *)(CVar7.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  lVar26 = lVar15 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  CVar3 = Foundation::Calendar::Component::typeMetadataAccessor();
  pcVar2 = (code *)CONCAT71(extraout_var,CVar3.value);
  lVar17 = *(long *)(pcVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar17 + 0x40));
  uVar18 = lVar26 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar19 = uVar18 - extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  uVar24 = lVar19 - extraout_x12_01;
  puVar8 = &DAT_10077a800;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar20 = uVar24 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  lVar9 = 0;
  FUN_1004c74cc();
  lVar6 = *(long *)(lVar9 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  for.unknown = (undefined *)(lVar20 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0));
  FUN_1004ba3c0(param_1,lVar20);
  pcVar22 = *(code **)(lVar6 + 0x30);
  lVar6 = lVar20;
  (*pcVar22)(lVar20,1,lVar9);
  if ((int)lVar6 == 1) {
    iVar4 = *(int *)(lVar9 + 0x14);
    Foundation::Date::init();
    FUN_100009368(unaff_x20.unknown + iVar4,for.unknown + *(int *)(lVar9 + 0x14),FUN_1004cc158);
    *(undefined8 *)(for.unknown + *(int *)(lVar9 + 0x18)) = 0;
    lVar6 = lVar20;
    (*pcVar22)(lVar20,1,lVar9);
    if ((int)lVar6 != 1) {
      FUN_1004ba408(lVar20);
    }
  }
  else {
    FUN_1004b3e30(lVar20,for.unknown);
  }
  (**(code **)(lVar17 + 0x10))(uVar24,param_2,pcVar2);
  uVar10 = uVar24;
  DVar14.unknown = pcVar2;
  (**(code **)(lVar17 + 0x58))();
  iVar4 = (int)uVar10;
  CVar3.value = (__int8)lVar19;
  in.value = (__int8)uVar18;
  if (iVar4 == *(int *)
                PTR___enum_case_for_Foundation_Calendar_Component_year_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb88
     ) {
    local_c0 = (long)*(int *)(lVar9 + 0x14);
    FUN_100009368(unaff_x20.unknown + local_c0,lVar15,FUN_1004cc158);
    local_c8 = *(code **)(lVar16 + 0x20);
    (*local_c8)(lVar26,lVar15,CVar7.unknown);
    pcVar23 = *(code **)(lVar17 + 0x68);
    (*pcVar23)(lVar19,uVar10,pcVar2);
    local_cc = *(undefined4 *)
                PTR___enum_case_for_Foundation_Calendar_Component_era_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb78
    ;
    (*pcVar23)(uVar18,local_cc,pcVar2);
    lVar6 = lVar19;
    uVar24 = uVar18;
    Foundation::Calendar::_ordinality(CVar3,in,for,param_4);
    local_b8 = CONCAT44(local_b8._4_4_,(int)uVar24);
    pcVar25 = *(code **)(lVar17 + 8);
    alStack_e0[1] = lVar6;
    (*pcVar25)(uVar18,pcVar2);
    (*pcVar25)(lVar19,pcVar2);
    pcVar22 = *(code **)(lVar16 + 8);
    (*pcVar22)(lVar26,CVar7.unknown);
    FUN_100009368(unaff_x20.unknown + local_c0,lVar15,FUN_1004cc158);
    (*local_c8)(lVar26,lVar15,CVar7.unknown);
    (*pcVar23)(lVar19,uVar10 & 0xffffffff,pcVar2);
    (*pcVar23)(uVar18,local_cc,pcVar2);
    lVar6 = lVar19;
    uVar24 = uVar18;
    Foundation::Calendar::_ordinality(CVar3,in,unaff_x20,param_4);
    (*pcVar25)(uVar18,pcVar2);
    (*pcVar25)(lVar19,pcVar2);
    (*pcVar22)(lVar26,CVar7.unknown);
    if ((local_b8 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004b8a24);
      (*pcVar2)();
    }
    if ((uVar24 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004b8a28);
      (*pcVar2)();
    }
    lVar9 = alStack_e0[1] - lVar6;
    if (SBORROW8(alStack_e0[1],lVar6)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004b7df8);
      (*pcVar2)();
    }
  }
  else if (iVar4 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Component_month_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb90
          ) {
    local_c0 = (long)*(int *)(lVar9 + 0x14);
    FUN_100009368(unaff_x20.unknown + local_c0,lVar15,FUN_1004cc158);
    local_c8 = *(code **)(lVar16 + 0x20);
    (*local_c8)(lVar26,lVar15,CVar7.unknown);
    pcVar23 = *(code **)(lVar17 + 0x68);
    (*pcVar23)(lVar19,uVar10,pcVar2);
    local_cc = *(undefined4 *)
                PTR___enum_case_for_Foundation_Calendar_Component_era_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb78
    ;
    (*pcVar23)(uVar18,local_cc,pcVar2);
    lVar6 = lVar19;
    uVar24 = uVar18;
    Foundation::Calendar::_ordinality(CVar3,in,for,param_4);
    local_b8 = CONCAT44(local_b8._4_4_,(int)uVar24);
    pcVar25 = *(code **)(lVar17 + 8);
    alStack_e0[1] = lVar6;
    (*pcVar25)(uVar18,pcVar2);
    (*pcVar25)(lVar19,pcVar2);
    pcVar22 = *(code **)(lVar16 + 8);
    (*pcVar22)(lVar26,CVar7.unknown);
    FUN_100009368(unaff_x20.unknown + local_c0,lVar15,FUN_1004cc158);
    (*local_c8)(lVar26,lVar15,CVar7.unknown);
    (*pcVar23)(lVar19,uVar10 & 0xffffffff,pcVar2);
    (*pcVar23)(uVar18,local_cc,pcVar2);
    lVar6 = lVar19;
    uVar24 = uVar18;
    Foundation::Calendar::_ordinality(CVar3,in,unaff_x20,param_4);
    (*pcVar25)(uVar18,pcVar2);
    (*pcVar25)(lVar19,pcVar2);
    (*pcVar22)(lVar26,CVar7.unknown);
    if ((local_b8 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004b8a2c);
      (*pcVar2)();
    }
    if ((uVar24 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004b8a30);
      (*pcVar2)();
    }
    lVar9 = alStack_e0[1] - lVar6;
    if (SBORROW8(alStack_e0[1],lVar6)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004b7f88);
      (*pcVar2)();
    }
  }
  else {
    if (iVar4 != *(int *)
                  PTR___enum_case_for_Foundation_Calendar_Component_day_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb70
       ) {
      if (iVar4 == *(int *)
                    PTR___enum_case_for_Foundation_Calendar_Component_hour_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb80
         ) {
        dVar27 = Foundation::Date::timeIntervalSince(unaff_x20,DVar14);
        (**(code **)(lVar17 + 0x68))(lVar19,uVar10,pcVar2);
        lVar6 = local_c0;
        FUN_1004e86b8(local_c0,lVar19,1);
        (**(code **)(lVar17 + 8))(lVar19);
        if (DAT_10077a4e8 != -1) {
          pcVar2 = FUN_1004e6664;
          _swift_once(&DAT_10077a4e8);
        }
        dVar1 = DAT_100784498;
        lVar9 = *(long *)((long)DAT_100784498 + 0x10);
        if (lVar9 == 0) {
          dVar28 = 0.0;
        }
        else {
          dVar21 = (double)((long)DAT_100784498 +
                           ((ulong)*(byte *)(lVar17 + 0x50) + 0x20 &
                           ((ulong)*(byte *)(lVar17 + 0x50) ^ 0xffffffffffffffff)));
          lVar15 = *(long *)(lVar17 + 0x48);
          dVar11 = DAT_100784498;
          _swift_bridgeObjectRetain();
          dVar28 = 0.0;
          do {
            FUN_1004e62cc();
            dVar12 = dVar11;
            if (((((ulong)pcVar2 & 1) == 0) &&
                (dVar12 = dVar21,
                Foundation::DateComponents::_value
                          ((Component)SUB81(dVar21,0),(DateComponents)pcVar2),
                ((ulong)pcVar2 & 1) == 0)) && (dVar12 != NAN)) {
              dVar28 = dVar28 + dVar11 * (double)(long)dVar12;
            }
            dVar21 = (double)((long)dVar21 + lVar15);
            lVar9 = lVar9 + -1;
            dVar11 = dVar12;
          } while (lVar9 != 0);
          _swift_bridgeObjectRelease(dVar1);
        }
        (**(code **)(local_b8 + 8))(lVar6,DVar5.unknown);
        FUN_100014e90(for.unknown,FUN_1004c74cc);
        dVar27 = dVar27 / dVar28;
        if (0x7fefffffffffffff < (ulong)ABS(dVar27)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1004b89ec);
          (*pcVar2)();
        }
        if (dVar27 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1004b89f0);
          (*pcVar2)();
        }
        if (9.223372036854776e+18 <= dVar27) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1004b8414);
          (*pcVar2)();
        }
      }
      else {
        if (iVar4 != *(int *)
                      PTR___enum_case_for_Foundation_Calendar_Component_minute_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb98
           ) {
          if (iVar4 == *(int *)
                        PTR___enum_case_for_Foundation_Calendar_Component_second_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdba0
             ) {
            dVar27 = Foundation::Date::timeIntervalSince(unaff_x20,DVar14);
            FUN_100014e90(for.unknown,FUN_1004c74cc);
            if (0x7fefffffffffffff < (ulong)ABS(dVar27)) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x1004b8a18);
              (*pcVar2)();
            }
            if (-9.223372036854778e+18 < dVar27) {
              if (dVar27 < 9.223372036854776e+18) {
                return (long)dVar27;
              }
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x1004b8a20);
              (*pcVar2)();
            }
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x1004b8a1c);
            (*pcVar2)();
          }
          if (iVar4 == *(int *)
                        PTR___enum_case_for_Foundation_Calendar_Component_weekday_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdbb0
             ) {
            local_c0 = (long)*(int *)(lVar9 + 0x14);
            FUN_100009368(unaff_x20.unknown + local_c0,lVar15,FUN_1004cc158);
            local_c8 = *(code **)(lVar16 + 0x20);
            (*local_c8)(lVar26,lVar15,CVar7.unknown);
            pcVar23 = *(code **)(lVar17 + 0x68);
            (*pcVar23)(lVar19,uVar10,pcVar2);
            local_cc = *(undefined4 *)
                        PTR___enum_case_for_Foundation_Calendar_Component_era_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb78
            ;
            (*pcVar23)(uVar18,local_cc,pcVar2);
            lVar6 = lVar19;
            uVar24 = uVar18;
            Foundation::Calendar::_ordinality(CVar3,in,for,param_4);
            local_b8 = CONCAT44(local_b8._4_4_,(int)uVar24);
            pcVar25 = *(code **)(lVar17 + 8);
            alStack_e0[1] = lVar6;
            (*pcVar25)(uVar18,pcVar2);
            (*pcVar25)(lVar19,pcVar2);
            pcVar22 = *(code **)(lVar16 + 8);
            (*pcVar22)(lVar26,CVar7.unknown);
            FUN_100009368(unaff_x20.unknown + local_c0,lVar15,FUN_1004cc158);
            (*local_c8)(lVar26,lVar15,CVar7.unknown);
            (*pcVar23)(lVar19,uVar10 & 0xffffffff,pcVar2);
            (*pcVar23)(uVar18,local_cc,pcVar2);
            lVar6 = lVar19;
            uVar24 = uVar18;
            Foundation::Calendar::_ordinality(CVar3,in,unaff_x20,param_4);
            (*pcVar25)(uVar18,pcVar2);
            (*pcVar25)(lVar19,pcVar2);
            (*pcVar22)(lVar26,CVar7.unknown);
            if ((local_b8 & 1) != 0) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x1004b8a3c);
              (*pcVar2)();
            }
            if ((uVar24 & 1) != 0) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x1004b8a40);
              (*pcVar2)();
            }
            lVar9 = alStack_e0[1] - lVar6;
            if (SBORROW8(alStack_e0[1],lVar6)) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x1004b85b0);
              (*pcVar2)();
            }
          }
          else if (iVar4 == *(int *)
                             PTR___enum_case_for_Foundation_Calendar_Component_weekdayOrdinal_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb60
                  ) {
            local_c0 = (long)*(int *)(lVar9 + 0x14);
            FUN_100009368(unaff_x20.unknown + local_c0,lVar15,FUN_1004cc158);
            local_c8 = *(code **)(lVar16 + 0x20);
            (*local_c8)(lVar26,lVar15,CVar7.unknown);
            pcVar23 = *(code **)(lVar17 + 0x68);
            (*pcVar23)(lVar19,uVar10,pcVar2);
            local_cc = *(undefined4 *)
                        PTR___enum_case_for_Foundation_Calendar_Component_era_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb78
            ;
            (*pcVar23)(uVar18,local_cc,pcVar2);
            lVar6 = lVar19;
            uVar24 = uVar18;
            Foundation::Calendar::_ordinality(CVar3,in,for,param_4);
            local_b8 = CONCAT44(local_b8._4_4_,(int)uVar24);
            pcVar25 = *(code **)(lVar17 + 8);
            alStack_e0[1] = lVar6;
            (*pcVar25)(uVar18,pcVar2);
            (*pcVar25)(lVar19,pcVar2);
            pcVar22 = *(code **)(lVar16 + 8);
            (*pcVar22)(lVar26,CVar7.unknown);
            FUN_100009368(unaff_x20.unknown + local_c0,lVar15,FUN_1004cc158);
            (*local_c8)(lVar26,lVar15,CVar7.unknown);
            (*pcVar23)(lVar19,uVar10 & 0xffffffff,pcVar2);
            (*pcVar23)(uVar18,local_cc,pcVar2);
            lVar6 = lVar19;
            uVar24 = uVar18;
            Foundation::Calendar::_ordinality(CVar3,in,unaff_x20,param_4);
            (*pcVar25)(uVar18,pcVar2);
            (*pcVar25)(lVar19,pcVar2);
            (*pcVar22)(lVar26,CVar7.unknown);
            if ((local_b8 & 1) != 0) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x1004b8a44);
              (*pcVar2)();
            }
            if ((uVar24 & 1) != 0) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x1004b8a48);
              (*pcVar2)();
            }
            lVar9 = alStack_e0[1] - lVar6;
            if (SBORROW8(alStack_e0[1],lVar6)) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x1004b87a8);
              (*pcVar2)();
            }
          }
          else {
            if (iVar4 != *(int *)
                          PTR___enum_case_for_Foundation_Calendar_Component_weekOfYear_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb50
               ) {
              pcVar13 = &DAT_10077a8a0;
              FUN_1001be828();
              _swift_allocObject();
              pcVar13[0x18] = '\x02';
              pcVar13[0x19] = '\0';
              pcVar13[0x1a] = '\0';
              pcVar13[0x1b] = '\0';
              pcVar13[0x1c] = '\0';
              pcVar13[0x1d] = '\0';
              pcVar13[0x1e] = '\0';
              pcVar13[0x1f] = '\0';
              pcVar13[0x10] = '\x01';
              pcVar13[0x11] = '\0';
              pcVar13[0x12] = '\0';
              pcVar13[0x13] = '\0';
              pcVar13[0x14] = '\0';
              pcVar13[0x15] = '\0';
              pcVar13[0x16] = '\0';
              pcVar13[0x17] = '\0';
              *(undefined **)(pcVar13 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
              pcVar13[0x20] = 'k';
              pcVar13[0x21] = '\0';
              pcVar13[0x22] = '\0';
              pcVar13[0x23] = '\0';
              pcVar13[0x24] = '\0';
              pcVar13[0x25] = '\0';
              pcVar13[0x26] = '\0';
              pcVar13[0x27] = -0x30;
              pcVar13[0x28] = -0x20;
              pcVar13[0x29] = ';';
              pcVar13[0x2a] = '\\';
              pcVar13[0x2b] = '\0';
              pcVar13[0x2c] = '\x01';
              pcVar13[0x2d] = '\0';
              pcVar13[0x2e] = '\0';
              pcVar13[0x2f] = -0x80;
              SVar29.bridgeObject = (void *)0x20;
              SVar29.str = pcVar13;
              separator.bridgeObject = (void *)0xa;
              separator.str = (char *)0xe100000000000000;
              Swift::_debugPrint(SVar29,separator);
              _swift_bridgeObjectRelease(pcVar13);
              FUN_100014e90(for.unknown,FUN_1004c74cc);
              (**(code **)(lVar17 + 8))(uVar24,pcVar2);
              return 0;
            }
            local_c0 = (long)*(int *)(lVar9 + 0x14);
            FUN_100009368(unaff_x20.unknown + local_c0,lVar15,FUN_1004cc158);
            local_c8 = *(code **)(lVar16 + 0x20);
            (*local_c8)(lVar26,lVar15,CVar7.unknown);
            pcVar23 = *(code **)(lVar17 + 0x68);
            (*pcVar23)(lVar19,uVar10,pcVar2);
            local_cc = *(undefined4 *)
                        PTR___enum_case_for_Foundation_Calendar_Component_era_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb78
            ;
            (*pcVar23)(uVar18,local_cc,pcVar2);
            lVar6 = lVar19;
            uVar24 = uVar18;
            Foundation::Calendar::_ordinality(CVar3,in,for,param_4);
            local_b8 = CONCAT44(local_b8._4_4_,(int)uVar24);
            pcVar25 = *(code **)(lVar17 + 8);
            alStack_e0[1] = lVar6;
            (*pcVar25)(uVar18,pcVar2);
            (*pcVar25)(lVar19,pcVar2);
            pcVar22 = *(code **)(lVar16 + 8);
            (*pcVar22)(lVar26,CVar7.unknown);
            FUN_100009368(unaff_x20.unknown + local_c0,lVar15,FUN_1004cc158);
            (*local_c8)(lVar26,lVar15,CVar7.unknown);
            (*pcVar23)(lVar19,uVar10 & 0xffffffff,pcVar2);
            (*pcVar23)(uVar18,local_cc,pcVar2);
            lVar6 = lVar19;
            uVar24 = uVar18;
            Foundation::Calendar::_ordinality(CVar3,in,unaff_x20,param_4);
            (*pcVar25)(uVar18,pcVar2);
            (*pcVar25)(lVar19,pcVar2);
            (*pcVar22)(lVar26,CVar7.unknown);
            if ((local_b8 & 1) != 0) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x1004b8a4c);
              (*pcVar2)();
            }
            if ((uVar24 & 1) != 0) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x1004b8a50);
              (*pcVar2)();
            }
            lVar9 = alStack_e0[1] - lVar6;
            if (SBORROW8(alStack_e0[1],lVar6)) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x1004b8938);
              (*pcVar2)();
            }
          }
          goto LAB_1004b8114;
        }
        dVar27 = Foundation::Date::timeIntervalSince(unaff_x20,DVar14);
        (**(code **)(lVar17 + 0x68))(lVar19,uVar10,pcVar2);
        pcVar22 = local_c8;
        FUN_1004e86b8(local_c8,lVar19,1);
        (**(code **)(lVar17 + 8))(lVar19);
        if (DAT_10077a4e8 != -1) {
          pcVar2 = FUN_1004e6664;
          _swift_once(&DAT_10077a4e8);
        }
        dVar1 = DAT_100784498;
        lVar6 = *(long *)((long)DAT_100784498 + 0x10);
        if (lVar6 == 0) {
          dVar28 = 0.0;
        }
        else {
          dVar21 = (double)((long)DAT_100784498 +
                           ((ulong)*(byte *)(lVar17 + 0x50) + 0x20 &
                           ((ulong)*(byte *)(lVar17 + 0x50) ^ 0xffffffffffffffff)));
          lVar9 = *(long *)(lVar17 + 0x48);
          dVar11 = DAT_100784498;
          _swift_bridgeObjectRetain();
          dVar28 = 0.0;
          do {
            FUN_1004e62cc();
            dVar12 = dVar11;
            if (((((ulong)pcVar2 & 1) == 0) &&
                (dVar12 = dVar21,
                Foundation::DateComponents::_value
                          ((Component)SUB81(dVar21,0),(DateComponents)pcVar2),
                ((ulong)pcVar2 & 1) == 0)) && (dVar12 != NAN)) {
              dVar28 = dVar28 + dVar11 * (double)(long)dVar12;
            }
            dVar21 = (double)((long)dVar21 + lVar9);
            lVar6 = lVar6 + -1;
            dVar11 = dVar12;
          } while (lVar6 != 0);
          _swift_bridgeObjectRelease(dVar1);
        }
        (**(code **)(local_b8 + 8))(pcVar22,DVar5.unknown);
        FUN_100014e90(for.unknown,FUN_1004c74cc);
        dVar27 = dVar27 / dVar28;
        if (0x7fefffffffffffff < (ulong)ABS(dVar27)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1004b8a0c);
          (*pcVar2)();
        }
        if (dVar27 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1004b8a10);
          (*pcVar2)();
        }
        if (9.223372036854776e+18 <= dVar27) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1004b8a14);
          (*pcVar2)();
        }
      }
      return (long)dVar27;
    }
    local_c0 = (long)*(int *)(lVar9 + 0x14);
    FUN_100009368(unaff_x20.unknown + local_c0,lVar15,FUN_1004cc158);
    local_c8 = *(code **)(lVar16 + 0x20);
    (*local_c8)(lVar26,lVar15,CVar7.unknown);
    pcVar23 = *(code **)(lVar17 + 0x68);
    (*pcVar23)(lVar19,uVar10,pcVar2);
    local_cc = *(undefined4 *)
                PTR___enum_case_for_Foundation_Calendar_Component_era_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb78
    ;
    (*pcVar23)(uVar18,local_cc,pcVar2);
    lVar6 = lVar19;
    uVar24 = uVar18;
    Foundation::Calendar::_ordinality(CVar3,in,for,param_4);
    local_b8 = CONCAT44(local_b8._4_4_,(int)uVar24);
    pcVar25 = *(code **)(lVar17 + 8);
    alStack_e0[1] = lVar6;
    (*pcVar25)(uVar18,pcVar2);
    (*pcVar25)(lVar19,pcVar2);
    pcVar22 = *(code **)(lVar16 + 8);
    (*pcVar22)(lVar26,CVar7.unknown);
    FUN_100009368(unaff_x20.unknown + local_c0,lVar15,FUN_1004cc158);
    (*local_c8)(lVar26,lVar15,CVar7.unknown);
    (*pcVar23)(lVar19,uVar10 & 0xffffffff,pcVar2);
    (*pcVar23)(uVar18,local_cc,pcVar2);
    lVar6 = lVar19;
    uVar24 = uVar18;
    Foundation::Calendar::_ordinality(CVar3,in,unaff_x20,param_4);
    (*pcVar25)(uVar18,pcVar2);
    (*pcVar25)(lVar19,pcVar2);
    (*pcVar22)(lVar26,CVar7.unknown);
    if ((local_b8 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004b8a34);
      (*pcVar2)();
    }
    if ((uVar24 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004b8a38);
      (*pcVar2)();
    }
    lVar9 = alStack_e0[1] - lVar6;
    if (SBORROW8(alStack_e0[1],lVar6)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004b89d0);
      (*pcVar2)();
    }
  }
LAB_1004b8114:
  FUN_100014e90(for.unknown,FUN_1004c74cc);
  return lVar9;
}


// rea decompile_all
// name: FUN_1004ba448
// address: 0x1004ba448
// body: available
// range: 0x1004ba448-0x1004badc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004ba448(undefined8 param_1,long param_2,byte param_3)

{
  int iVar1;
  double dVar2;
  undefined1 *puVar3;
  Date DVar4;
  code *pcVar5;
  Component CVar6;
  undefined7 extraout_var;
  long lVar7;
  long lVar8;
  Calendar CVar9;
  Set<Component> SVar10;
  DateComponents DVar11;
  double dVar12;
  double dVar13;
  Calendar CVar14;
  undefined8 uVar15;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long extraout_x12_04;
  code *extraout_x13;
  code *pcVar16;
  undefined *unaff_x20;
  undefined1 *puVar17;
  long lVar18;
  double dVar19;
  undefined *puVar20;
  code *pcVar21;
  DateComponents DVar22;
  long lVar23;
  long lVar24;
  double dVar25;
  undefined1 auStack_e0 [8];
  code *local_d8;
  code *local_d0;
  code *local_c8;
  code *local_c0;
  code *local_b8;
  code *local_b0;
  code *local_a8;
  undefined1 *local_a0;
  code *local_98;
  undefined8 local_90;
  undefined *local_88;
  long local_80;
  Date local_78;
  undefined *local_20;
  
  do {
    local_90 = param_1;
    local_80 = param_2;
    local_78.unknown = unaff_x20;
    local_20 = unaff_x20;
    CVar6 = Foundation::Calendar::Component::typeMetadataAccessor();
    local_98 = (code *)CONCAT71(extraout_var,CVar6.value);
    lVar18 = *(long *)(local_98 + -8);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar18 + 0x40));
    lVar7 = 0;
    local_a0 = auStack_e0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
    FUN_1004cc158();
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar7 + -8) + 0x40));
    DVar22.unknown =
         auStack_e0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0) +
         -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
    local_88 = (undefined *)Foundation::DateComponents::typeMetadataAccessor();
    lVar23 = *(long *)(local_88 + -8);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar23 + 0x40));
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    puVar17 = DVar22.unknown + (-extraout_x12 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    lVar24 = ((long)puVar17 - extraout_x12_00) - extraout_x12_01;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    lVar7 = lVar24 - extraout_x12_02;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    if (param_3 < 2) {
      lVar8 = 0;
      if (param_3 == 0) {
        FUN_1004c74cc();
        pcVar5 = FUN_1004cc158;
        SVar10.unknown = local_78.unknown + *(int *)(lVar8 + 0x14);
        FUN_100009368(SVar10.unknown,DVar22.unknown);
        FUN_1004e83d0();
        Foundation::Calendar::dateComponents(SVar10,local_78,(Calendar)pcVar5);
        _swift_bridgeObjectRelease(SVar10.unknown);
        CVar9 = Foundation::Calendar::typeMetadataAccessor();
        (**(code **)(*(long *)(CVar9.unknown + -8) + 8))();
        Foundation::DateComponents::_get_minute(DVar22);
        (**(code **)(lVar23 + 8))((lVar7 - extraout_x12_03) - extraout_x12_04,local_88);
        if (((ulong)CVar9.unknown & 1) != 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x1004badb8);
          (*pcVar5)();
        }
        if ((long)DVar22.unknown % 10 < 5) {
          uVar15 = 2;
        }
        else {
          uVar15 = 1;
        }
        FUN_1004ba448(local_90,local_80,uVar15);
      }
      else {
        FUN_1004c74cc();
        DVar4.unknown = local_78.unknown;
        iVar1 = *(int *)(lVar8 + 0x14);
        pcVar5 = FUN_1004cc158;
        SVar10.unknown = local_78.unknown + iVar1;
        FUN_100009368(SVar10.unknown,DVar22.unknown);
        FUN_1004e83d0();
        Foundation::Calendar::dateComponents(SVar10,DVar4,(Calendar)pcVar5);
        _swift_bridgeObjectRelease(SVar10.unknown);
        CVar14 = Foundation::Calendar::typeMetadataAccessor();
        local_b8 = *(code **)(*(long *)(CVar14.unknown + -8) + 8);
        DVar11.unknown = DVar22.unknown;
        CVar9 = CVar14;
        (*local_b8)();
        Foundation::DateComponents::_get_minute(DVar11);
        puVar20 = local_88;
        pcVar21 = *(code **)(lVar23 + 8);
        local_a8 = (code *)DVar11.unknown;
        (*pcVar21)(lVar7 - extraout_x12_03,local_88);
        pcVar5 = local_98;
        puVar17 = local_a0;
        if (((ulong)CVar9.unknown & 1) != 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x1004badc0);
          (*pcVar5)();
        }
        if (local_80 == 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x1004bad4c);
          (*pcVar5)();
        }
        local_c0 = (code *)CVar14;
        if ((local_a8 == (code *)0x8000000000000000) && (local_80 == -1)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x1004badb4);
          (*pcVar5)();
        }
        local_d0 = *(code **)(lVar18 + 0x68);
        local_c8 = (code *)(long)iVar1;
        local_b0 = pcVar21;
        (*local_d0)(local_a0,*(undefined4 *)
                              PTR___enum_case_for_Foundation_Calendar_Component_minute_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb98
                    ,local_98);
        FUN_1004e86b8(lVar7,puVar17,1);
        local_d8 = *(code **)(lVar18 + 8);
        (*local_d8)(puVar17);
        if (DAT_10077a4e8 != -1) {
          pcVar5 = FUN_1004e6664;
          _swift_once(&DAT_10077a4e8);
        }
        dVar2 = DAT_100784498;
        lVar23 = *(long *)((long)DAT_100784498 + 0x10);
        if (lVar23 == 0) {
          dVar25 = 0.0;
        }
        else {
          dVar19 = (double)((long)DAT_100784498 +
                           ((ulong)*(byte *)(lVar18 + 0x50) + 0x20 &
                           ((ulong)*(byte *)(lVar18 + 0x50) ^ 0xffffffffffffffff)));
          lVar18 = *(long *)(lVar18 + 0x48);
          dVar12 = DAT_100784498;
          _swift_bridgeObjectRetain();
          dVar25 = 0.0;
          do {
            FUN_1004e62cc();
            dVar13 = dVar12;
            if (((((ulong)pcVar5 & 1) == 0) &&
                (dVar13 = dVar19,
                Foundation::DateComponents::_value
                          ((Component)SUB81(dVar19,0),(DateComponents)pcVar5),
                ((ulong)pcVar5 & 1) == 0)) && (dVar13 != NAN)) {
              dVar25 = dVar25 + dVar12 * (double)(long)dVar13;
            }
            dVar19 = (double)((long)dVar19 + lVar18);
            lVar23 = lVar23 + -1;
            dVar12 = dVar13;
          } while (lVar23 != 0);
          _swift_bridgeObjectRelease(dVar2);
          puVar20 = local_88;
        }
        pcVar5 = local_b0;
        (*local_b0)(lVar7,puVar20);
        if (0x7fefffffffffffff < (ulong)ABS(dVar25)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x1004bad84);
          (*pcVar5)();
        }
        if (dVar25 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x1004bad8c);
          (*pcVar5)();
        }
        if (9.223372036854776e+18 <= dVar25) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x1004bad94);
          (*pcVar5)();
        }
        lVar7 = 0;
        if (local_80 != 0) {
          lVar7 = (long)local_a8 / local_80;
        }
        lVar18 = (long)local_a8 - lVar7 * local_80;
        lVar7 = local_80 - lVar18;
        if (SBORROW8(local_80,lVar18)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x1004bad9c);
          (*pcVar5)();
        }
        lVar18 = (long)dVar25 * lVar7;
        if (SUB168(SEXT816((long)dVar25) * SEXT816(lVar7),8) != lVar18 >> 0x3f) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x1004bada0);
          (*pcVar5)();
        }
        pcVar21 = FUN_1004cc158;
        SVar10.unknown = local_78.unknown + (long)local_c8;
        FUN_100009368(SVar10.unknown,DVar22.unknown);
        FUN_1004e83d0();
        Foundation::Calendar::dateComponents(SVar10,local_78,(Calendar)pcVar21);
        _swift_bridgeObjectRelease(SVar10.unknown);
        pcVar21 = local_c0;
        (*local_b8)();
        Foundation::DateComponents::_get_second(DVar22);
        (*pcVar5)(lVar24,puVar20);
        pcVar5 = local_98;
        puVar17 = local_a0;
        if (((ulong)pcVar21 & 1) != 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x1004badc8);
          (*pcVar5)();
        }
        if (SBORROW8(lVar18,(long)DVar22.unknown)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x1004badac);
          (*pcVar5)();
        }
        (*local_d0)(local_a0,*(undefined4 *)
                              PTR___enum_case_for_Foundation_Calendar_Component_second_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdba0
                    ,local_98);
        FUN_1004bcfe0(local_90,lVar18 - (long)DVar22.unknown,puVar17);
        pcVar21 = local_d8;
LAB_1004bac88:
        (*pcVar21)(puVar17,pcVar5);
      }
      return;
    }
    if (param_3 == 2) {
      lVar7 = 0;
      local_b0 = extraout_x13;
      FUN_1004c74cc();
      DVar4.unknown = local_78.unknown;
      pcVar21 = (code *)(long)*(int *)(lVar7 + 0x14);
      pcVar5 = FUN_1004cc158;
      SVar10.unknown = local_78.unknown + (long)pcVar21;
      FUN_100009368(SVar10.unknown,DVar22.unknown);
      FUN_1004e83d0();
      Foundation::Calendar::dateComponents(SVar10,DVar4,(Calendar)pcVar5);
      _swift_bridgeObjectRelease(SVar10.unknown);
      CVar9 = Foundation::Calendar::typeMetadataAccessor();
      local_c0 = *(code **)(*(long *)(CVar9.unknown + -8) + 8);
      DVar11.unknown = DVar22.unknown;
      local_b8 = (code *)CVar9;
      (*local_c0)();
      Foundation::DateComponents::_get_minute(DVar11);
      puVar20 = local_88;
      pcVar16 = *(code **)(lVar23 + 8);
      (*pcVar16)((long)puVar17 - extraout_x12_00,local_88);
      pcVar5 = local_98;
      puVar3 = local_a0;
      if (((ulong)CVar9.unknown & 1) != 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x1004badbc);
        (*pcVar5)();
      }
      if (local_80 == 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x1004bad48);
        (*pcVar5)();
      }
      if ((DVar11.unknown == (undefined *)0x8000000000000000) && (local_80 == -1)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x1004badb0);
        (*pcVar5)();
      }
      local_c8 = *(code **)(lVar18 + 0x68);
      local_a8 = pcVar16;
      (*local_c8)(local_a0,*(undefined4 *)
                            PTR___enum_case_for_Foundation_Calendar_Component_minute_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb98
                  ,local_98);
      FUN_1004e86b8(puVar17,puVar3,1);
      local_d0 = *(code **)(lVar18 + 8);
      (*local_d0)(puVar3);
      if (DAT_10077a4e8 != -1) {
        pcVar5 = FUN_1004e6664;
        _swift_once(&DAT_10077a4e8);
      }
      dVar2 = DAT_100784498;
      lVar7 = *(long *)((long)DAT_100784498 + 0x10);
      if (lVar7 == 0) {
        dVar25 = 0.0;
      }
      else {
        dVar19 = (double)((long)DAT_100784498 +
                         ((ulong)*(byte *)(lVar18 + 0x50) + 0x20 &
                         ((ulong)*(byte *)(lVar18 + 0x50) ^ 0xffffffffffffffff)));
        lVar18 = *(long *)(lVar18 + 0x48);
        dVar12 = DAT_100784498;
        local_d8 = pcVar21;
        _swift_bridgeObjectRetain();
        dVar25 = 0.0;
        do {
          FUN_1004e62cc();
          dVar13 = dVar12;
          if (((((ulong)pcVar5 & 1) == 0) &&
              (dVar13 = dVar19,
              Foundation::DateComponents::_value((Component)SUB81(dVar19,0),(DateComponents)pcVar5),
              ((ulong)pcVar5 & 1) == 0)) && (dVar13 != NAN)) {
            dVar25 = dVar25 + dVar12 * (double)(long)dVar13;
          }
          dVar19 = (double)((long)dVar19 + lVar18);
          lVar7 = lVar7 + -1;
          dVar12 = dVar13;
        } while (lVar7 != 0);
        _swift_bridgeObjectRelease(dVar2);
        puVar20 = local_88;
        pcVar21 = local_d8;
      }
      pcVar5 = local_a8;
      (*local_a8)(puVar17,puVar20);
      if (0x7fefffffffffffff < (ulong)ABS(dVar25)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x1004bad80);
        (*pcVar5)();
      }
      if (dVar25 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x1004bad88);
        (*pcVar5)();
      }
      if (9.223372036854776e+18 <= dVar25) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x1004bad90);
        (*pcVar5)();
      }
      lVar7 = 0;
      if (local_80 != 0) {
        lVar7 = (long)DVar11.unknown / local_80;
      }
      lVar7 = (long)DVar11.unknown - lVar7 * local_80;
      lVar18 = (long)dVar25 * lVar7;
      if (SUB168(SEXT816((long)dVar25) * SEXT816(lVar7),8) != lVar18 >> 0x3f) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x1004bad98);
        (*pcVar5)();
      }
      pcVar16 = FUN_1004cc158;
      SVar10.unknown = local_78.unknown + (long)pcVar21;
      FUN_100009368(SVar10.unknown,DVar22.unknown);
      FUN_1004e83d0();
      pcVar21 = local_b0;
      Foundation::Calendar::dateComponents(SVar10,local_78,(Calendar)pcVar16);
      _swift_bridgeObjectRelease(SVar10.unknown);
      pcVar16 = local_b8;
      (*local_c0)();
      Foundation::DateComponents::_get_second(DVar22);
      (*pcVar5)(pcVar21,puVar20);
      pcVar5 = local_98;
      puVar17 = local_a0;
      if (((ulong)pcVar16 & 1) != 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x1004badc4);
        (*pcVar5)();
      }
      if (SCARRY8(lVar18,(long)DVar22.unknown)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x1004bada4);
        (*pcVar5)();
      }
      if (SBORROW8(0,(long)(DVar22.unknown + lVar18))) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x1004bada8);
        (*pcVar5)();
      }
      (*local_c8)(local_a0,*(undefined4 *)
                            PTR___enum_case_for_Foundation_Calendar_Component_second_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdba0
                  ,local_98);
      FUN_1004bcfe0(local_90,-(long)(DVar22.unknown + lVar18),puVar17);
      pcVar21 = local_d0;
      goto LAB_1004bac88;
    }
    param_1 = local_90;
    unaff_x20 = local_20;
    if (local_80 < 4) {
      if (local_80 < 2) {
        if (local_80 == 0) {
          param_2 = 5;
        }
        else {
          param_2 = 10;
        }
      }
      else {
        if (local_80 != 2) {
          param_2 = 5;
          goto LAB_1004bad1c;
        }
        param_2 = 0x1e;
      }
      param_3 = 0;
    }
    else if (local_80 < 6) {
      if (local_80 == 4) {
        param_2 = 10;
      }
      else {
        param_2 = 0x1e;
      }
LAB_1004bad1c:
      param_3 = 1;
    }
    else if (local_80 == 6) {
      param_2 = 5;
      param_3 = 2;
    }
    else if (local_80 == 7) {
      param_2 = 10;
      param_3 = 2;
    }
    else {
      param_2 = 0x1e;
      param_3 = 2;
    }
  } while( true );
}


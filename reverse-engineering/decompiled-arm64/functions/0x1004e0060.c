// rea decompile_all
// name: FUN_1004e0060
// address: 0x1004e0060
// body: available
// range: 0x1004e0060-0x1004e1947 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004e18f0 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004e0060(double param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  uint *puVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  uint uVar6;
  short sVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  Calendar CVar11;
  TimeZone TVar12;
  CharacterSet CVar13;
  DateComponents DVar14;
  ulong uVar15;
  undefined1 *puVar16;
  CharacterSet CVar17;
  DateComponents DVar18;
  DateComponents DVar19;
  CharacterSet CVar20;
  ulong uVar21;
  undefined8 *****pppppuVar22;
  undefined8 uVar23;
  Calendar CVar24;
  long lVar25;
  long extraout_x8;
  long lVar26;
  long extraout_x8_00;
  long lVar27;
  long lVar28;
  long extraout_x8_01;
  long lVar29;
  long extraout_x8_02;
  long lVar30;
  long extraout_x8_03;
  long lVar31;
  long extraout_x8_04;
  long lVar32;
  long lVar33;
  long extraout_x8_05;
  long lVar34;
  long lVar35;
  long extraout_x8_06;
  ushort uVar36;
  TimeZone TVar37;
  DateComponents from;
  long lVar38;
  long lVar39;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long extraout_x12_04;
  long extraout_x12_05;
  long extraout_x12_06;
  long extraout_x12_07;
  undefined *puVar40;
  code *pcVar41;
  long unaff_x20;
  long unaff_x21;
  undefined *puVar42;
  code *pcVar43;
  undefined *puVar44;
  code *pcVar45;
  undefined *puVar46;
  undefined *puVar47;
  undefined *puVar48;
  double dVar49;
  double dVar50;
  double dVar51;
  undefined8 uStack_240;
  undefined1 auStack_238 [8];
  undefined8 uStack_230;
  undefined1 auStack_228 [8];
  undefined8 uStack_220;
  undefined1 auStack_218 [8];
  undefined8 uStack_210;
  undefined1 auStack_208 [8];
  undefined8 uStack_200;
  undefined1 auStack_1f8 [8];
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [8];
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [8];
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [8];
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [8];
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [8];
  undefined8 uStack_1a0;
  undefined1 auStack_198 [8];
  code *local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 ***apppuStack_d0 [3];
  undefined1 auStack_b8 [24];
  undefined1 auStack_a0 [24];
  undefined8 ****local_88 [3];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  CVar11 = Foundation::Calendar::typeMetadataAccessor();
  lVar25 = *(long *)(CVar11.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar25 + 0x40));
  lVar26 = (long)&local_190 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar40 = &DAT_10077a7f8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar40 + -8) + 0x40));
  lVar27 = lVar26 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  TVar12 = Foundation::TimeZone::typeMetadataAccessor();
  lVar28 = *(long *)(TVar12.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar28 + 0x40));
  TVar37.unknown = (undefined *)(lVar27 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar29 = (long)TVar37.unknown - extraout_x12;
  puVar40 = &DAT_10077a880;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar40 + -8) + 0x40));
  lVar30 = lVar29 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar40 = &DAT_10077ace8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar40 + -8) + 0x40));
  from.unknown = (undefined *)(lVar30 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar31 = (long)from.unknown - extraout_x12_00;
  puVar40 = &DAT_10077a878;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar40 + -8) + 0x40));
  lVar38 = lVar31 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar39 = lVar38 - extraout_x12_01;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar32 = lVar39 - extraout_x12_02;
  CVar13 = Foundation::CharacterSet::typeMetadataAccessor();
  lVar33 = *(long *)(CVar13.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar33 + 0x40));
  lVar34 = lVar32 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  DVar14 = Foundation::DateComponents::typeMetadataAccessor();
  lVar35 = *(long *)(DVar14.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar35 + 0x40));
  puVar44 = (undefined *)(lVar34 - (extraout_x8_06 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar48 = puVar44 + -extraout_x12_03;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar42 = puVar48 + -extraout_x12_04;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar40 = puVar42 + -extraout_x12_05;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar47 = puVar40 + -extraout_x12_06;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar46 = puVar47 + -extraout_x12_07;
  uVar15 = 0;
  FUN_1004e2448();
  DVar19 = DVar14;
  if ((uVar15 & 0x1ffffffff) == 0x54) {
    FUN_1004e25e4(1);
    puVar16 = (undefined1 *)0x0;
    FUN_1004e2448();
    lVar3 = _TtC9SwiftDate9ISOParser::now_cmps;
    if ((((ulong)puVar16 >> 0x20 & 1) != 0) || ((int)puVar16 - 0x3aU < 0xfffffff6))
    goto LAB_1004e1018;
    pcVar45 = *(code **)(lVar35 + 0x10);
    uVar15 = unaff_x20 + _TtC9SwiftDate9ISOParser::now_cmps;
    DVar18.unknown = puVar46;
    local_188 = param_2;
    local_180 = param_3;
    (*pcVar45)(puVar46,uVar15,DVar14.unknown);
    Foundation::DateComponents::_get_year(DVar18);
    pcVar43 = *(code **)(lVar35 + 8);
    (*pcVar43)(puVar46,DVar14.unknown);
    if ((uVar15 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar43 = (code *)SoftwareBreakpoint(1,0x1004e1904);
      (*pcVar43)();
    }
    puVar1 = (undefined8 *)(unaff_x20 + _TtC9SwiftDate9ISOParser::date);
    _swift_beginAccess(puVar1,apppuStack_d0,1,0);
    *puVar1 = DVar18.unknown;
    uVar15 = unaff_x20 + lVar3;
    DVar18.unknown = puVar47;
    local_190 = pcVar45;
    (*pcVar45)(puVar47,uVar15,DVar14.unknown);
    Foundation::DateComponents::_get_month(DVar18);
    (*pcVar43)(puVar47,DVar14.unknown);
    if ((uVar15 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar43 = (code *)SoftwareBreakpoint(1,0x1004e1908);
      (*pcVar43)();
    }
    puVar1[1] = DVar18.unknown;
    uVar15 = unaff_x20 + lVar3;
    DVar18.unknown = puVar40;
    (*local_190)(puVar40,uVar15,DVar14.unknown);
    Foundation::DateComponents::_get_day(DVar18);
    (*pcVar43)(puVar40);
    if ((uVar15 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar43 = (code *)SoftwareBreakpoint(1,0x1004e190c);
      (*pcVar43)();
    }
    puVar1[2] = DVar18.unknown;
  }
  else {
    local_188 = param_2;
    local_180 = param_3;
    FUN_1004e33f4(0x2d);
    puVar1 = (undefined8 *)(unaff_x20 + _TtC9SwiftDate9ISOParser::string);
    uVar23 = *puVar1;
    uVar5 = puVar1[1];
    local_88[0] = (undefined8 ****)CONCAT44(local_88[0]._4_4_,0x54);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    *(undefined8 ******)(puVar46 + -0x10) = local_88;
    _swift_bridgeObjectRetain(uVar5);
    uVar15 = 0;
    FUN_1004e3b5c(FUN_1004e595c,puVar46 + -0x20,uVar23,uVar5);
    _swift_bridgeObjectRelease(uVar5);
    if ((uVar15 & 1) == 0) {
      uVar23 = *puVar1;
      uVar5 = puVar1[1];
      local_88[0] = (undefined8 ****)CONCAT44(local_88[0]._4_4_,0x3a);
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      *(undefined8 ******)(puVar46 + -0x10) = local_88;
      _swift_bridgeObjectRetain(uVar5);
      uVar15 = 0;
      FUN_1004e3b5c(FUN_1004e5cfc,puVar46 + -0x20,uVar23,uVar5);
      _swift_bridgeObjectRelease(uVar5);
      if ((uVar15 & 1) != 0) {
        uVar23 = *puVar1;
        uVar5 = puVar1[1];
        local_88[0] = (undefined8 ****)CONCAT44(local_88[0]._4_4_,0x2d);
        (*(code *)PTR____chkstk_darwin_1006fe2d8)();
        *(undefined8 ******)(puVar46 + -0x10) = local_88;
        _swift_bridgeObjectRetain(uVar5);
        uVar15 = 0;
        FUN_1004e3b5c(FUN_1004e5cfc,puVar46 + -0x20,uVar23,uVar5);
        _swift_bridgeObjectRelease(uVar5);
        lVar3 = _TtC9SwiftDate9ISOParser::now_cmps;
        if ((uVar15 & 1) == 0) {
          local_190 = *(code **)(lVar35 + 0x10);
          uVar15 = unaff_x20 + _TtC9SwiftDate9ISOParser::now_cmps;
          DVar18.unknown = puVar42;
          (*local_190)(puVar42,uVar15,DVar14.unknown);
          Foundation::DateComponents::_get_year(DVar18);
          pcVar43 = *(code **)(lVar35 + 8);
          (*pcVar43)(puVar42,DVar14.unknown);
          if ((uVar15 & 1) != 0) {
                    /* WARNING: Does not return */
            pcVar43 = (code *)SoftwareBreakpoint(1,0x1004e1938);
            (*pcVar43)();
          }
          puVar1 = (undefined8 *)(unaff_x20 + _TtC9SwiftDate9ISOParser::date);
          _swift_beginAccess(puVar1,apppuStack_d0,1,0);
          *puVar1 = DVar18.unknown;
          uVar15 = unaff_x20 + lVar3;
          DVar18.unknown = puVar48;
          (*local_190)(puVar48,uVar15,DVar14.unknown);
          Foundation::DateComponents::_get_month(DVar18);
          (*pcVar43)(puVar48,DVar14.unknown);
          if ((uVar15 & 1) != 0) {
                    /* WARNING: Does not return */
            pcVar43 = (code *)SoftwareBreakpoint(1,0x1004e193c);
            (*pcVar43)();
          }
          puVar1[1] = DVar18.unknown;
          uVar15 = unaff_x20 + lVar3;
          DVar18.unknown = puVar44;
          (*local_190)(puVar44,uVar15,DVar14.unknown);
          Foundation::DateComponents::_get_day(DVar18);
          (*pcVar43)(puVar44);
          if ((uVar15 & 1) != 0) {
                    /* WARNING: Does not return */
            pcVar43 = (code *)SoftwareBreakpoint(1,0x1004e1940);
            (*pcVar43)();
          }
          puVar1[2] = DVar18.unknown;
          goto LAB_1004e0518;
        }
      }
    }
    puVar16 = (undefined1 *)0x0;
    pppppuVar22 = (undefined8 *****)0x1;
    FUN_1004e2718();
    if (unaff_x21 != 0) goto LAB_1004e1360;
    local_88[0] = pppppuVar22;
    if ((long)puVar16 < 4) {
      if ((long)puVar16 < 2) {
        if (puVar16 == (undefined1 *)0x0) {
          FUN_1004e471c(local_88);
          DVar19.unknown = (undefined *)pppppuVar22;
        }
        else {
          if (puVar16 != (undefined1 *)0x1) {
LAB_1004e1018:
            FUN_1004e46dc();
            _swift_allocError(&DAT_10073f5a0,puVar16,0,0);
            *puVar16 = 3;
            _swift_willThrow();
            goto LAB_1004e1360;
          }
          DVar19.unknown = (undefined *)local_88;
          FUN_1004e1df8();
        }
      }
      else if (puVar16 == (undefined1 *)0x2) {
        DVar19.unknown = (undefined *)local_88;
        FUN_1004e1948();
      }
      else {
        if (puVar16 != (undefined1 *)0x3) goto LAB_1004e1018;
        FUN_1004e5ae0(local_88);
        DVar19.unknown = (undefined *)pppppuVar22;
      }
    }
    else if ((long)puVar16 < 6) {
      if (puVar16 == (undefined1 *)0x4) {
        FUN_1004e4fac(local_88);
        DVar19.unknown = (undefined *)pppppuVar22;
      }
      else {
        if (puVar16 != (undefined1 *)0x5) goto LAB_1004e1018;
        FUN_1004e5144(local_88);
        DVar19.unknown = (undefined *)pppppuVar22;
      }
    }
    else if (puVar16 == (undefined1 *)0x6) {
      FUN_1004e4a50(local_88);
      DVar19.unknown = (undefined *)pppppuVar22;
    }
    else if (puVar16 == (undefined1 *)0x7) {
      FUN_1004e5974(local_88);
      DVar19.unknown = (undefined *)pppppuVar22;
    }
    else {
      if ((puVar16 != (undefined1 *)0x8) ||
         (*(long *)(unaff_x20 + _TtC9SwiftDate9ISOParser::hyphens) != 0)) goto LAB_1004e1018;
      plVar4 = (long *)(unaff_x20 + _TtC9SwiftDate9ISOParser::date);
      DVar19.unknown = (undefined *)apppuStack_d0;
      _swift_beginAccess(plVar4,DVar19.unknown,1,0);
      plVar4[1] = ((long)pppppuVar22 / 100) % 100;
      plVar4[2] = (long)pppppuVar22 % 100;
      *plVar4 = (long)pppppuVar22 / 10000;
    }
  }
LAB_1004e0518:
  CVar17.unknown = (undefined *)0x0;
  FUN_1004e2448();
  if (((ulong)CVar17.unknown >> 0x20 & 1) == 0) {
    Foundation::CharacterSet::get_whitespaces(CVar17);
    bVar8 = Foundation::CharacterSet::contains((Scalar)CVar17.unknown,(CharacterSet)DVar19.unknown);
    (**(code **)(lVar33 + 8))(lVar34,CVar13.unknown);
    if (!bVar8) goto LAB_1004e056c;
LAB_1004e0584:
    FUN_1004e25e4(1);
    bVar8 = false;
  }
  else {
LAB_1004e056c:
    uVar15 = 0;
    FUN_1004e2448();
    if ((uVar15 & 0x1ffffffff) == 0x54) goto LAB_1004e0584;
    bVar8 = true;
  }
  uVar15 = 0;
  FUN_1004e2448();
  if (((uVar15 >> 0x20 & 1) == 0) && (0xfffffff5 < (int)uVar15 - 0x3aU)) {
    puVar2 = (uint *)(unaff_x20 + _TtC9SwiftDate9ISOParser::options);
    uVar6 = *puVar2;
    uVar23 = *(undefined8 *)(unaff_x20 + _TtC9SwiftDate9ISOParser::string);
    uVar5 = ((undefined8 *)(unaff_x20 + _TtC9SwiftDate9ISOParser::string))[1];
    local_88[0] = (undefined8 ****)CONCAT44(local_88[0]._4_4_,uVar6);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    *(undefined8 ******)(puVar46 + -0x10) = local_88;
    _swift_bridgeObjectRetain(uVar5);
    uVar9 = 0;
    FUN_1004e3b5c(FUN_1004e5cfc,puVar46 + -0x20,uVar23,uVar5);
    _swift_bridgeObjectRelease(uVar5);
    uVar23 = 0;
    FUN_1004e2718(2);
    if (unaff_x21 != 0) goto LAB_1004e1360;
    lVar3 = unaff_x20 + _TtC9SwiftDate9ISOParser::date;
    CVar17.unknown = auStack_b8;
    _swift_beginAccess(lVar3,CVar17.unknown,1,0);
    *(undefined8 *)(lVar3 + 0x18) = uVar23;
    if (bVar8 || (uVar9 & 1) != 0) {
      uVar15 = 0;
      FUN_1004e2448();
      if (((uVar15 >> 0x20 & 1) == 0) && (uVar6 == (uint)uVar15)) {
        FUN_1004e25e4(1);
        if ((uVar6 | 2) == 0x2e) {
          CVar17.unknown = (undefined1 *)0x0;
          FUN_1004e2718(2);
          *(double *)(lVar3 + 0x20) = (double)(long)CVar17.unknown;
          uVar15 = 0;
          FUN_1004e2448();
          if (((uVar15 >> 0x20 & 1) == 0) && (uVar6 == (uint)uVar15)) {
            FUN_1004e25e4(1);
            CVar17.unknown = (undefined1 *)0x0;
            FUN_1004e2718(2);
            *(double *)(lVar3 + 0x28) = (double)(long)CVar17.unknown;
          }
        }
        else {
          FUN_1004e2e08();
          *(double *)(lVar3 + 0x20) = param_1;
          uVar15 = 0;
          FUN_1004e2448();
          if ((uVar15 & 0x1ffffffff) == 0x3a) {
            FUN_1004e25e4(1);
            FUN_1004e2e08();
            dVar49 = (param_1 - (double)(long)param_1) * 1000.0;
            dVar51 = (double)(long)param_1;
            if (0x7fefffffffffffff < (ulong)ABS(param_1)) {
              dVar49 = 0.0;
              dVar51 = param_1 + 0.0;
            }
            *(double *)(lVar3 + 0x28) = dVar51;
            *(double *)(lVar3 + 0x30) = (double)(long)dVar49 * 1000000.0;
          }
          else {
            local_88[0] = (undefined8 *****)0x0;
            dVar51 = *(double *)(lVar3 + 0x20);
            _modf(local_88);
            *(undefined8 *****)(lVar3 + 0x20) = local_88[0];
            *(double *)(lVar3 + 0x28) = dVar51;
            if (dVar51 <= 2.220446049250313e-16) {
              uVar15 = 0;
              FUN_1004e2448();
              if (((uVar15 >> 0x20 & 1) != 0) || (uVar6 != (uint)uVar15)) goto LAB_1004e13d8;
              FUN_1004e25e4(1);
              FUN_1004e2e08();
              dVar50 = (dVar51 - (double)(long)dVar51) * 1000.0;
              dVar49 = (double)(long)dVar51;
              if (0x7fefffffffffffff < (ulong)ABS(dVar51)) {
                dVar50 = 0.0;
                dVar49 = dVar51 + 0.0;
              }
              *(double *)(lVar3 + 0x30) = (double)(long)dVar50 * 1000000.0;
            }
            else {
              dVar49 = dVar51 * 60.0;
            }
            *(double *)(lVar3 + 0x28) = dVar49;
          }
        }
      }
    }
    else {
      CVar17.unknown = (undefined1 *)0x0;
      FUN_1004e2718(2);
      *(double *)(lVar3 + 0x20) = (double)(long)CVar17.unknown;
    }
LAB_1004e13d8:
    if (((puVar2[1] & 1) == 0) &&
       (0x3fff < (*(ulong *)(unaff_x20 + _TtC9SwiftDate9ISOParser::eIdx) ^
                 *(ulong *)(unaff_x20 + _TtC9SwiftDate9ISOParser::cIdx)))) {
      CVar20.unknown = (undefined *)0x0;
      FUN_1004e2448();
      if (((ulong)CVar20.unknown >> 0x20 & 1) == 0) {
        Foundation::CharacterSet::get_whitespaces(CVar20);
        bVar8 = Foundation::CharacterSet::contains((Scalar)CVar20.unknown,CVar17);
        (**(code **)(lVar33 + 8))(lVar34,CVar13.unknown);
        if (bVar8) {
          FUN_1004e25e4(1);
        }
      }
    }
    if (0x3fff < (*(ulong *)(unaff_x20 + _TtC9SwiftDate9ISOParser::eIdx) ^
                 *(ulong *)(unaff_x20 + _TtC9SwiftDate9ISOParser::cIdx))) {
      uVar15 = 0;
      FUN_1004e2448();
      if ((uVar15 >> 0x20 & 1) == 0) {
        iVar10 = (int)uVar15;
        if ((iVar10 == 0x2b) || (iVar10 == 0x2d)) {
          uVar15 = 0;
          FUN_1004e2448();
          FUN_1004e25e4(1);
          uVar21 = 0;
          FUN_1004e2448();
          if (((uVar21 >> 0x20 & 1) == 0) && (0xfffffff5 < (int)uVar21 - 0x3aU)) {
            lVar33 = 0;
            FUN_1004e2718(2);
            *(long *)(lVar3 + 0x48) = lVar33;
            if ((uVar15 & 0x1ffffffff) == 0x2d) {
              if (SBORROW8(0,lVar33)) {
                    /* WARNING: Does not return */
                pcVar43 = (code *)SoftwareBreakpoint(1,0x1004e192c);
                (*pcVar43)();
              }
              *(long *)(lVar3 + 0x48) = -lVar33;
            }
            uVar21 = 0;
            FUN_1004e2448();
            if (((uVar21 >> 0x20 & 1) == 0) && (uVar6 == (uint)uVar21)) {
              FUN_1004e25e4(1);
            }
            uVar21 = 0;
            FUN_1004e2448();
            if (((uVar21 >> 0x20 & 1) == 0) && (0xfffffff5 < (int)uVar21 - 0x3aU)) {
              lVar33 = 0;
              FUN_1004e2718(2);
              *(long *)(lVar3 + 0x50) = lVar33;
              if ((uVar15 & 0x1ffffffff) == 0x2d) {
                if (SBORROW8(0,lVar33)) {
                    /* WARNING: Does not return */
                  pcVar43 = (code *)SoftwareBreakpoint(1,0x1004e1944);
                  (*pcVar43)();
                }
                *(long *)(lVar3 + 0x50) = -lVar33;
              }
            }
            lVar33 = *(long *)(lVar3 + 0x48) * 0xe10;
            if (SUB168(SEXT816(*(long *)(lVar3 + 0x48)) * SEXT816(0xe10),8) != lVar33 >> 0x3f) {
                    /* WARNING: Does not return */
              pcVar43 = (code *)SoftwareBreakpoint(1,0x1004e18f8);
              (*pcVar43)();
            }
            lVar34 = *(long *)(lVar3 + 0x50) * 0x3c;
            if (SUB168(SEXT816(*(long *)(lVar3 + 0x50)) * SEXT816(0x3c),8) != lVar34 >> 0x3f) {
                    /* WARNING: Does not return */
              pcVar43 = (code *)SoftwareBreakpoint(1,0x1004e18fc);
              (*pcVar43)();
            }
            if (SCARRY8(lVar33,lVar34)) {
                    /* WARNING: Does not return */
              pcVar43 = (code *)SoftwareBreakpoint(1,0x1004e1900);
              (*pcVar43)();
            }
            Foundation::TimeZone::_init(lVar33 + lVar34);
            _swift_beginAccess(lVar3,local_88,0x21,0);
            lVar33 = 0;
            FUN_1004e3b08();
            FUN_10025b828(lVar32,lVar3 + *(int *)(lVar33 + 0x3c),&DAT_10077a878);
            _swift_endAccess(local_88);
          }
        }
        else if (iVar10 == 0x5a) {
          Foundation::TimeZone::_init();
          _swift_beginAccess(lVar3,local_88,0x21,0);
          lVar33 = 0;
          FUN_1004e3b08();
          FUN_10025b828(lVar32,lVar3 + *(int *)(lVar33 + 0x3c),&DAT_10077a878);
          _swift_endAccess(local_88);
        }
      }
    }
  }
  (**(code **)(lVar25 + 0x38))(lVar30,1,1,CVar11.unknown);
  pcVar45 = *(code **)(lVar28 + 0x38);
  (*pcVar45)(lVar32,1,1,TVar12.unknown);
  puVar46[-8] = 1;
  *(undefined8 *)(puVar46 + -0x10) = 0;
  puVar46[-0x18] = 1;
  *(undefined8 *)(puVar46 + -0x20) = 0;
  puVar46[-0x28] = 1;
  *(undefined8 *)(puVar46 + -0x30) = 0;
  puVar46[-0x38] = 1;
  *(undefined8 *)(puVar46 + -0x40) = 0;
  puVar46[-0x48] = 1;
  *(undefined8 *)(puVar46 + -0x50) = 0;
  puVar46[-0x58] = 1;
  *(undefined8 *)(puVar46 + -0x60) = 0;
  puVar46[-0x68] = 1;
  *(undefined8 *)(puVar46 + -0x70) = 0;
  puVar46[-0x78] = 1;
  *(undefined8 *)(puVar46 + -0x80) = 0;
  puVar46[-0x88] = 1;
  *(undefined8 *)(puVar46 + -0x90) = 0;
  puVar46[-0x98] = 1;
  *(undefined8 *)(puVar46 + -0xa0) = 0;
  puVar46[-0xa8] = 1;
  *(undefined8 *)(puVar46 + -0xb0) = 0;
  Foundation::DateComponents::_init();
  (**(code **)(lVar35 + 0x38))(lVar31,0,1,DVar14.unknown);
  lVar33 = _TtC9SwiftDate9ISOParser::date_components;
  _swift_beginAccess(unaff_x20 + _TtC9SwiftDate9ISOParser::date_components,local_88,0x21,0);
  FUN_10025b828(lVar31,unaff_x20 + lVar33,&DAT_10077ace8);
  plVar4 = (long *)(unaff_x20 + _TtC9SwiftDate9ISOParser::date);
  _swift_beginAccess(plVar4,auStack_a0,0,0);
  pcVar43 = *(code **)(lVar35 + 0x30);
  lVar30 = unaff_x20 + lVar33;
  (*pcVar43)(lVar30,1,DVar14.unknown);
  if ((int)lVar30 == 1) {
                    /* WARNING: Does not return */
    pcVar43 = (code *)SoftwareBreakpoint(1,0x1004e1910);
    (*pcVar43)();
  }
  Foundation::DateComponents::_set_year((DateComponents *)(unaff_x20 + lVar33));
  _swift_endAccess(local_88);
  _swift_beginAccess(unaff_x20 + lVar33,local_88,0x21,0);
  lVar30 = unaff_x20 + lVar33;
  (*pcVar43)(lVar30,1,DVar14.unknown);
  if ((int)lVar30 == 1) {
                    /* WARNING: Does not return */
    pcVar43 = (code *)SoftwareBreakpoint(1,0x1004e1914);
    (*pcVar43)();
  }
  Foundation::DateComponents::_set_day((DateComponents *)(unaff_x20 + lVar33));
  _swift_endAccess(local_88);
  _swift_beginAccess(unaff_x20 + lVar33,local_88,0x21,0);
  lVar30 = unaff_x20 + lVar33;
  (*pcVar43)(lVar30,1,DVar14.unknown);
  if ((int)lVar30 == 1) {
                    /* WARNING: Does not return */
    pcVar43 = (code *)SoftwareBreakpoint(1,0x1004e1918);
    (*pcVar43)();
  }
  Foundation::DateComponents::_set_hour((DateComponents *)(unaff_x20 + lVar33));
  _swift_endAccess(local_88);
  dVar51 = (double)plVar4[4];
  if (0x7fefffffffffffff < (ulong)ABS(dVar51)) {
                    /* WARNING: Does not return */
    pcVar43 = (code *)SoftwareBreakpoint(1,0x1004e18b0);
    (*pcVar43)();
  }
  if (dVar51 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
    pcVar43 = (code *)SoftwareBreakpoint(1,0x1004e18b4);
    (*pcVar43)();
  }
  if (9.223372036854776e+18 <= dVar51) {
                    /* WARNING: Does not return */
    pcVar43 = (code *)SoftwareBreakpoint(1,0x1004e18b8);
    (*pcVar43)();
  }
  _swift_beginAccess(unaff_x20 + lVar33,local_88,0x21,0);
  lVar30 = unaff_x20 + lVar33;
  (*pcVar43)(lVar30,1,DVar14.unknown);
  if ((int)lVar30 == 1) {
                    /* WARNING: Does not return */
    pcVar43 = (code *)SoftwareBreakpoint(1,0x1004e191c);
    (*pcVar43)();
  }
  Foundation::DateComponents::_set_minute((DateComponents *)(unaff_x20 + lVar33));
  _swift_endAccess(local_88);
  dVar51 = (double)plVar4[5];
  if (0x7fefffffffffffff < (ulong)ABS(dVar51)) {
                    /* WARNING: Does not return */
    pcVar43 = (code *)SoftwareBreakpoint(1,0x1004e18bc);
    (*pcVar43)();
  }
  if (dVar51 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
    pcVar43 = (code *)SoftwareBreakpoint(1,0x1004e18c0);
    (*pcVar43)();
  }
  if (9.223372036854776e+18 <= dVar51) {
                    /* WARNING: Does not return */
    pcVar43 = (code *)SoftwareBreakpoint(1,0x1004e18c4);
    (*pcVar43)();
  }
  _swift_beginAccess(unaff_x20 + lVar33,local_88,0x21,0);
  lVar30 = unaff_x20 + lVar33;
  (*pcVar43)(lVar30,1,DVar14.unknown);
  if ((int)lVar30 == 1) {
                    /* WARNING: Does not return */
    pcVar43 = (code *)SoftwareBreakpoint(1,0x1004e1920);
    (*pcVar43)();
  }
  Foundation::DateComponents::_set_second((DateComponents *)(unaff_x20 + lVar33));
  _swift_endAccess(local_88);
  dVar51 = (double)plVar4[6];
  if (0x7fefffffffffffff < (ulong)ABS(dVar51)) {
                    /* WARNING: Does not return */
    pcVar43 = (code *)SoftwareBreakpoint(1,0x1004e18c8);
    (*pcVar43)();
  }
  if (dVar51 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
    pcVar43 = (code *)SoftwareBreakpoint(1,0x1004e18cc);
    (*pcVar43)();
  }
  if (9.223372036854776e+18 <= dVar51) {
                    /* WARNING: Does not return */
    pcVar43 = (code *)SoftwareBreakpoint(1,0x1004e18d0);
    (*pcVar43)();
  }
  _swift_beginAccess(unaff_x20 + lVar33,local_88,0x21,0);
  lVar30 = unaff_x20 + lVar33;
  (*pcVar43)(lVar30,1,DVar14.unknown);
  if ((int)lVar30 == 1) {
                    /* WARNING: Does not return */
    pcVar43 = (code *)SoftwareBreakpoint(1,0x1004e1924);
    (*pcVar43)();
  }
  Foundation::DateComponents::_set_nanosecond((DateComponents *)(unaff_x20 + lVar33));
  _swift_endAccess(local_88);
  if ((char)plVar4[0xb] == '\0') {
    _swift_beginAccess(unaff_x20 + lVar33,local_88,0x21,0);
    lVar30 = unaff_x20 + lVar33;
    (*pcVar43)(lVar30,1,DVar14.unknown);
    if ((int)lVar30 == 1) {
                    /* WARNING: Does not return */
      pcVar43 = (code *)SoftwareBreakpoint(1,0x1004e1934);
      (*pcVar43)();
    }
    Foundation::DateComponents::_set_month((DateComponents *)(unaff_x20 + lVar33));
LAB_1004e1098:
    _swift_endAccess(local_88);
  }
  else if ((char)plVar4[0xb] == '\x01') {
    lVar30 = *plVar4 + -1;
    if (SBORROW8(*plVar4,1)) {
                    /* WARNING: Does not return */
      pcVar43 = (code *)SoftwareBreakpoint(1,0x1004e18d4);
      (*pcVar43)();
    }
    lVar31 = lVar30 % 100;
    if (SBORROW8(lVar30,lVar31)) {
                    /* WARNING: Does not return */
      pcVar43 = (code *)SoftwareBreakpoint(1,0x1004e18d8);
      (*pcVar43)();
    }
    lVar30 = (lVar30 - lVar31) / 100;
    uVar36 = (ushort)lVar30 & 3;
    lVar30 = -lVar30;
    if (-1 < lVar30) {
      uVar36 = -((ushort)lVar30 & 3);
    }
    sVar7 = (short)((short)lVar31 +
                    (short)((int)(char)((char)lVar31 + ((byte)((uint)(int)(char)lVar31 >> 0xd) & 3))
                           >> 2) + uVar36 * 5) % 7;
    lVar30 = 7;
    if (sVar7 < 4) {
      lVar30 = 0;
    }
    lVar31 = plVar4[2] + -1;
    if (SBORROW8(plVar4[2],1)) {
                    /* WARNING: Does not return */
      pcVar43 = (code *)SoftwareBreakpoint(1,0x1004e18dc);
      (*pcVar43)();
    }
    lVar34 = plVar4[1] + -2;
    if (SBORROW8(plVar4[1],2)) {
                    /* WARNING: Does not return */
      pcVar43 = (code *)SoftwareBreakpoint(1,0x1004e18e0);
      (*pcVar43)();
    }
    lVar3 = lVar34 * 7;
    if (SUB168(SEXT816(lVar34) * SEXT816(7),8) != lVar3 >> 0x3f) {
                    /* WARNING: Does not return */
      pcVar43 = (code *)SoftwareBreakpoint(1,0x1004e18e4);
      (*pcVar43)();
    }
    lVar34 = lVar31 + lVar3;
    if (SCARRY8(lVar31,lVar3)) {
                    /* WARNING: Does not return */
      pcVar43 = (code *)SoftwareBreakpoint(1,0x1004e18e8);
      (*pcVar43)();
    }
    lVar30 = lVar30 + (ulong)(ushort)(8 - sVar7);
    if (SCARRY8(lVar30,lVar34)) {
                    /* WARNING: Does not return */
      pcVar43 = (code *)SoftwareBreakpoint(1,0x1004e18ec);
      (*pcVar43)();
    }
    if ((*(byte *)(plVar4 + 8) & 1) == 0) {
      if (SCARRY8(lVar30 + lVar34,plVar4[7])) {
                    /* WARNING: Does not return */
        pcVar43 = (code *)SoftwareBreakpoint(1,0x1004e18f0);
        (*pcVar43)();
      }
      _swift_beginAccess(unaff_x20 + lVar33,local_88,0x21,0);
      lVar30 = unaff_x20 + lVar33;
      (*pcVar43)(lVar30,1,DVar14.unknown);
      if ((int)lVar30 == 1) {
                    /* WARNING: Does not return */
        pcVar43 = (code *)SoftwareBreakpoint(1,0x1004e1948);
        (*pcVar43)();
      }
    }
    else {
      _swift_beginAccess(unaff_x20 + lVar33,local_88,0x21,0);
      lVar30 = unaff_x20 + lVar33;
      (*pcVar43)(lVar30,1,DVar14.unknown);
      if ((int)lVar30 == 1) {
                    /* WARNING: Does not return */
        pcVar43 = (code *)SoftwareBreakpoint(1,0x1004e0e60);
        (*pcVar43)();
      }
    }
    Foundation::DateComponents::_set_day((DateComponents *)(unaff_x20 + lVar33));
    goto LAB_1004e1098;
  }
  lVar30 = 0;
  FUN_1004e3b08();
  FUN_10023643c((long)plVar4 + (long)*(int *)(lVar30 + 0x3c),lVar39,&DAT_10077a878);
  pcVar41 = *(code **)(lVar28 + 0x30);
  lVar30 = lVar39;
  (*pcVar41)(lVar39,1,TVar12.unknown);
  if ((int)lVar30 == 1) {
    Foundation::TimeZone::_init();
    lVar30 = lVar38;
    (*pcVar41)(lVar38,1,TVar12.unknown);
    if ((int)lVar30 == 1) {
                    /* WARNING: Does not return */
      pcVar43 = (code *)SoftwareBreakpoint(1,0x1004e1930);
      (*pcVar43)();
    }
    (**(code **)(lVar28 + 0x20))(lVar29,lVar38,TVar12.unknown);
    lVar30 = lVar39;
    (*pcVar41)(lVar39,1,TVar12.unknown);
    if ((int)lVar30 != 1) {
      FUN_10024dacc(lVar39,&DAT_10077a878);
    }
  }
  else {
    (**(code **)(lVar28 + 0x20))(lVar29,lVar39,TVar12.unknown);
  }
  pcVar41 = *(code **)(lVar28 + 0x10);
  (*pcVar41)(lVar32,lVar29,TVar12.unknown);
  (*pcVar45)(lVar32,0,1,TVar12.unknown);
  lVar31 = _TtC9SwiftDate9ISOParser::parsedTimeZone;
  _swift_beginAccess(unaff_x20 + _TtC9SwiftDate9ISOParser::parsedTimeZone,local_88,0x21,0);
  FUN_10025b828(lVar32,unaff_x20 + lVar31,&DAT_10077a878);
  _swift_endAccess(local_88);
  (*pcVar41)(TVar37.unknown,lVar29,TVar12.unknown);
  lVar30 = _TtC9SwiftDate9ISOParser::srcCalendar;
  _swift_beginAccess(unaff_x20 + _TtC9SwiftDate9ISOParser::srcCalendar,local_88,0x21,0);
  Foundation::Calendar::set_timeZone((Calendar *)(unaff_x20 + lVar30),TVar37);
  _swift_endAccess(local_88);
  (**(code **)(lVar25 + 0x10))(lVar26,unaff_x20 + lVar30,CVar11.unknown);
  FUN_10023643c(unaff_x20 + lVar33,from.unknown,&DAT_10077ace8);
  CVar24.unknown = (undefined *)0x1;
  DVar19.unknown = from.unknown;
  (*pcVar43)(from.unknown,1,DVar14.unknown);
  if ((int)DVar19.unknown == 1) {
                    /* WARNING: Does not return */
    pcVar43 = (code *)SoftwareBreakpoint(1,0x1004e1928);
    (*pcVar43)();
  }
  Foundation::Calendar::_date(from,CVar24);
  (**(code **)(lVar25 + 8))(lVar26,CVar11.unknown);
  (**(code **)(lVar28 + 8))(lVar29,TVar12.unknown);
  (**(code **)(lVar35 + 8))(from.unknown,DVar14.unknown);
  lVar25 = _TtC9SwiftDate9ISOParser::parsedDate;
  _swift_beginAccess(unaff_x20 + _TtC9SwiftDate9ISOParser::parsedDate,local_88,0x21,0);
  FUN_10025b828(lVar27,unaff_x20 + lVar25,&DAT_10077a7f8);
  _swift_endAccess(local_88);
  FUN_10023643c(unaff_x20 + lVar25,local_188,&DAT_10077a7f8);
  FUN_10023643c(unaff_x20 + lVar31,local_180,&DAT_10077a878);
LAB_1004e1360:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


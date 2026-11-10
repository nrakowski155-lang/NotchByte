// rea decompile_all
// name: FUN_10016cf14
// address: 0x10016cf14
// body: available
// range: 0x10016cf14-0x10016db2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined * FUN_10016cf14(undefined *param_1)

{
  code *pcVar1;
  code *pcVar2;
  _CocoaArrayWrapper _Var3;
  long lVar4;
  code *pcVar5;
  Component CVar6;
  bool bVar7;
  undefined7 extraout_var;
  Date DVar8;
  Calendar CVar9;
  ID IVar10;
  Date DVar11;
  undefined **ppuVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  uint uVar16;
  char *pcVar17;
  Date DVar18;
  ulong *puVar19;
  undefined *puVar20;
  Calendar in_x4;
  long extraout_x8;
  undefined *puVar21;
  long extraout_x8_00;
  long lVar22;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long extraout_x12_04;
  long extraout_x12_05;
  long extraout_x12_06;
  ulong uVar26;
  code *pcVar27;
  long lVar28;
  undefined *puVar29;
  undefined8 uVar30;
  Date to;
  code *pcVar31;
  long lVar32;
  ulong *puVar33;
  long lVar34;
  ulong local_170;
  undefined *local_168;
  undefined *local_160;
  ulong local_158;
  _ArrayBuffer local_150;
  ulong local_148;
  ulong local_140;
  Date local_138;
  Date local_130;
  undefined *local_128;
  long local_120;
  ulong local_118;
  long local_110;
  long local_108;
  ulong local_100;
  ID local_f8;
  ulong local_f0;
  undefined4 local_e4;
  long local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  code *local_c0;
  long local_b8;
  undefined *local_b0;
  long local_a8;
  ulong *local_a0;
  undefined *local_90 [4];
  undefined *local_70;
  
  puVar21 = &DAT_10076a428;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar21 + -8) + 0x40));
  lVar34 = (long)&local_170 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_120 = lVar34;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar21 = (undefined *)(lVar34 - extraout_x12);
  local_128 = puVar21;
  CVar6 = Foundation::Calendar::Component::typeMetadataAccessor();
  local_c8 = CONCAT71(extraout_var,CVar6.value);
  local_d0 = *(long *)(local_c8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_d0 + 0x40));
  lVar22 = (long)puVar21 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar21 = &DAT_10075f908;
  local_d8 = lVar22;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar21 + -8) + 0x40));
  lVar22 = lVar22 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  DVar8 = Foundation::Date::typeMetadataAccessor();
  lVar34 = *(long *)(DVar8.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar34 + 0x40));
  uVar23 = lVar22 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  local_100 = uVar23;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar33 = (ulong *)(uVar23 - extraout_x12_00);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  uVar23 = (long)puVar33 - extraout_x12_01;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  to.unknown = (undefined *)(uVar23 - extraout_x12_02);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar21 = to.unknown + -extraout_x12_03;
  local_138.unknown = puVar21;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_a0 = (ulong *)(puVar21 + -extraout_x12_04);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar21 = (undefined *)((long)(puVar21 + -extraout_x12_04) - extraout_x12_05);
  local_130.unknown = puVar21;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar32 = (long)puVar21 - extraout_x12_06;
  local_108 = 0;
  CVar9 = Foundation::Calendar::typeMetadataAccessor();
  local_170 = *(ulong *)(CVar9.unknown + -8);
  local_168 = CVar9.unknown;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_170 + 0x40));
  lVar28 = lVar32 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  local_70 = PTR___swiftEmptyDictionarySingleton_1007028f0;
  Foundation::Calendar::get_current(CVar9);
  if ((ulong)param_1 >> 0x3e == 0) {
    uVar26 = *(ulong *)(((ulong)param_1 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var3.unknown = (undefined *)((ulong)param_1 & 0xffffffffffffff8);
    if ((long)param_1 < 0) {
      _Var3.unknown = param_1;
    }
    uVar26 = Swift::_CocoaArrayWrapper::get_endIndex(_Var3);
  }
  puVar21 = PTR___swiftEmptyDictionarySingleton_1007028f0;
  local_b8 = lVar34;
  local_a8 = lVar28;
  if (uVar26 != 0) {
    local_140 = (ulong)param_1 & 0xc000000000000001;
    local_158 = (ulong)param_1 & 0xffffffffffffff8;
    local_160 = param_1 + 0x20;
    local_e4 = *(undefined4 *)
                PTR___enum_case_for_Foundation_Calendar_Component_day_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb70
    ;
    local_150.unknown = param_1;
    _swift_bridgeObjectRetain(param_1);
    uVar24 = 0;
    local_148 = uVar26;
    local_110 = lVar32;
    local_f0 = uVar23;
    local_e0 = lVar22;
    do {
      if (local_140 == 0) {
        if (*(ulong *)(local_158 + 0x10) <= uVar24) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10016daf0);
          (*pcVar5)();
        }
        IVar10 = *(ID *)(local_160 + uVar24 * 8);
      }
      else {
        IVar10 = uVar24;
        Swift::_ArrayBuffer::__getElementSlowPath(uVar24,local_150);
      }
      if (SCARRY8(uVar24,1)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10016dae4);
        (*pcVar5)();
      }
      local_118 = uVar24 + 1;
      pcVar17 = "startDate";
      DVar11.unknown = (undefined *)_objc_msgSend(IVar10,"startDate");
      DVar18.unknown = local_130.unknown;
      if (DVar11.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10016db10);
        (*pcVar5)();
      }
      Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar11);
      Foundation::Calendar::startOfDay(DVar18,(Calendar)pcVar17);
      pcVar5 = *(code **)(lVar34 + 8);
      (*pcVar5)(DVar18.unknown,DVar8.unknown);
      pcVar17 = "endDate";
      local_f8 = IVar10;
      DVar11.unknown = (undefined *)_objc_msgSend(IVar10,"endDate");
      DVar18.unknown = local_138.unknown;
      if (DVar11.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10016db14);
        (*pcVar5)();
      }
      Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar11);
      puVar19 = local_a0;
      Foundation::Calendar::startOfDay(DVar18,(Calendar)pcVar17);
      (*pcVar5)(DVar18.unknown,DVar8.unknown);
      pcVar27 = *(code **)(lVar34 + 0x10);
      (*pcVar27)(to.unknown,local_110,DVar8.unknown);
      puVar21 = &DAT_100761478;
      FUN_1001744bc(&DAT_100761478,PTR_Foundation__Foundation__Date_>Swift__Comparable_1006fd898);
      DVar18.unknown = to.unknown;
      local_b0 = puVar21;
      bVar7 = Swift::Comparable::<_infix(puVar19,to.unknown,DVar8.unknown);
      puVar21 = local_70;
      while (local_70 = puVar21, !bVar7) {
        local_c0 = pcVar27;
        if (*(long *)(puVar21 + 0x10) == 0) {
LAB_10016d3cc:
          DVar18.unknown = to.unknown;
          (*pcVar27)(uVar23,to.unknown,DVar8.unknown);
          puVar21 = local_70;
          puVar29 = local_70;
          _swift_isUniquelyReferenced_nonNull_native();
          uVar16 = (uint)puVar29;
          local_90[0] = puVar21;
          uVar26 = uVar23;
          FUN_10000e7f4();
          uVar24 = (ulong)~(uint)DVar18.unknown & 1;
          if (SCARRY8(*(long *)(puVar21 + 0x10),uVar24)) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10016dad8);
            (*pcVar5)();
          }
          if (*(long *)(puVar21 + 0x18) < (long)(*(long *)(puVar21 + 0x10) + uVar24)) {
            FUN_100172f48();
            uVar26 = uVar23;
            FUN_10000e7f4();
            if (((uint)DVar18.unknown & 1) != (uVar16 & 1)) goto LAB_10016db18;
joined_r0x00010016d648:
            if (((ulong)DVar18.unknown & 1) != 0) goto LAB_10016d4bc;
LAB_10016d454:
            puVar21 = local_90[0];
            lVar34 = local_b8;
            *(ulong *)(local_90[0] + (uVar26 >> 6) * 8 + 0x40) =
                 *(ulong *)(local_90[0] + (uVar26 >> 6) * 8 + 0x40) | 1L << (uVar26 & 0x3f);
            (*pcVar27)(*(long *)(local_90[0] + 0x30) + *(long *)(local_b8 + 0x48) * uVar26,uVar23,
                       DVar8.unknown);
            *(undefined **)(*(long *)(puVar21 + 0x38) + uVar26 * 8) =
                 PTR___swiftEmptyArrayStorage_1007028e8;
            if (SCARRY8(*(long *)(puVar21 + 0x10),1)) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1,0x10016dadc);
              (*pcVar5)();
            }
            *(long *)(puVar21 + 0x10) = *(long *)(puVar21 + 0x10) + 1;
          }
          else {
            if (((ulong)puVar29 & 1) == 0) {
              FUN_100170fe0();
              goto joined_r0x00010016d648;
            }
            if (((ulong)DVar18.unknown & 1) == 0) goto LAB_10016d454;
LAB_10016d4bc:
            puVar21 = local_90[0];
            lVar34 = *(long *)(local_90[0] + 0x38);
            _swift_bridgeObjectRelease(*(undefined8 *)(lVar34 + uVar26 * 8));
            *(undefined **)(lVar34 + uVar26 * 8) = PTR___swiftEmptyArrayStorage_1007028e8;
            lVar34 = local_b8;
          }
          local_70 = puVar21;
          (*pcVar5)(uVar23,DVar8.unknown);
        }
        else {
          _swift_bridgeObjectRetain(puVar21);
          FUN_10000e7f4(to.unknown);
          _swift_bridgeObjectRelease(puVar21);
          if (((ulong)DVar18.unknown & 1) == 0) goto LAB_10016d3cc;
        }
        (*pcVar27)(puVar33,to.unknown,DVar8.unknown);
        ppuVar12 = local_90;
        puVar19 = puVar33;
        FUN_10016db30();
        IVar10 = local_f8;
        if (*puVar19 != 0) {
          Swift::Array<undefined>::__makeUniqueAndReserveCapacityIfNotUnique();
          uVar23 = *(ulong *)((*puVar19 & 0xffffffffffffff8) + 0x10);
          uVar26 = *(ulong *)((*puVar19 & 0xffffffffffffff8) + 0x18);
          if (uVar26 >> 1 <= uVar23) {
            Swift::Array<undefined>::__createNewBuffer(1 < uVar26,uVar23 + 1,1);
            lVar34 = local_b8;
          }
          Swift::Array<undefined>::__appendElementAssumeUniqueAndCapacity(uVar23,IVar10);
        }
        (*(code *)ppuVar12)(local_90,0);
        (*pcVar5)(puVar33,DVar8.unknown);
        lVar4 = local_c8;
        lVar32 = local_d0;
        lVar28 = local_d8;
        (**(code **)(local_d0 + 0x68))(local_d8,local_e4,local_c8);
        lVar22 = local_e0;
        Foundation::Calendar::_date((Component)(__int8)lVar28,1,to,false,in_x4);
        (**(code **)(lVar32 + 8))(lVar28,lVar4);
        lVar28 = lVar22;
        (**(code **)(lVar34 + 0x30))(lVar22,1,DVar8.unknown);
        if ((int)lVar28 == 1) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10016db0c);
          (*pcVar5)();
        }
        (*pcVar5)(to.unknown,DVar8.unknown);
        (**(code **)(lVar34 + 0x20))(to.unknown,lVar22,DVar8.unknown);
        DVar18.unknown = to.unknown;
        bVar7 = Swift::Comparable::<_infix(local_a0,to.unknown,DVar8.unknown,local_b0);
        pcVar27 = local_c0;
        uVar23 = local_f0;
        puVar21 = local_70;
      }
      (*pcVar5)(to.unknown,DVar8.unknown);
      (*pcVar5)(local_a0,DVar8.unknown);
      (*pcVar5)(local_110,DVar8.unknown);
      uVar24 = local_118;
    } while (local_118 != local_148);
    _swift_bridgeObjectRelease(local_150.unknown);
    puVar21 = local_70;
  }
  local_a0 = (ulong *)(puVar21 + 0x40);
  uVar26 = 1L << ((ulong)(byte)puVar21[0x20] & 0x3f);
  uVar23 = 0xffffffffffffffff;
  if ((long)uVar26 < 0x40) {
    uVar23 = ~(-1L << (uVar26 & 0x3f));
  }
  uVar23 = uVar23 & *local_a0;
  uVar26 = uVar26 + 0x3f >> 6;
  local_c0 = (code *)(uVar26 - 1);
  _swift_bridgeObjectRetain(puVar21);
  local_b0 = puVar21 + 0x78;
  puVar29 = puVar21;
  pcVar5 = (code *)0x0;
  do {
    lVar34 = local_120;
    pcVar27 = pcVar5;
    if (uVar23 == 0) {
      pcVar27 = pcVar5 + 1;
      if (SCARRY8((long)pcVar5,1)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10016daec);
        (*pcVar5)();
      }
      pcVar31 = pcVar5;
      if ((long)pcVar27 < (long)uVar26) {
        uVar23 = local_a0[(long)pcVar27];
        if (uVar23 == 0) {
          pcVar1 = pcVar5 + 2;
          pcVar31 = pcVar27;
          if ((long)uVar26 <= (long)pcVar1) goto LAB_10016d7c4;
          uVar23 = local_a0[(long)pcVar1];
          pcVar27 = pcVar1;
          if (uVar23 == 0) {
            pcVar27 = pcVar5 + 3;
            pcVar31 = pcVar1;
            if ((long)uVar26 <= (long)pcVar27) goto LAB_10016d7c4;
            uVar23 = local_a0[(long)pcVar27];
            if (uVar23 == 0) {
              pcVar1 = pcVar5 + 4;
              pcVar31 = pcVar27;
              if ((long)uVar26 <= (long)pcVar1) goto LAB_10016d7c4;
              uVar23 = local_a0[(long)pcVar1];
              pcVar27 = pcVar1;
              if (uVar23 == 0) {
                pcVar2 = pcVar5 + 5;
                pcVar31 = pcVar1;
                if ((long)uVar26 <= (long)pcVar2) goto LAB_10016d7c4;
                uVar23 = local_a0[(long)pcVar2];
                pcVar27 = pcVar2;
                if (uVar23 == 0) {
                  pcVar27 = pcVar5 + 6;
                  pcVar31 = pcVar2;
                  if ((long)uVar26 <= (long)pcVar27) goto LAB_10016d7c4;
                  uVar23 = local_a0[(long)pcVar27];
                  if (uVar23 == 0) {
                    pcVar31 = pcVar5 + 7;
                    puVar33 = (ulong *)(local_b0 + (long)pcVar5 * 8);
                    do {
                      pcVar27 = pcVar31;
                      pcVar31 = local_c0;
                      if ((long)uVar26 <= (long)pcVar27) goto LAB_10016d7c4;
                      uVar23 = *puVar33;
                      pcVar31 = pcVar27 + 1;
                      puVar33 = puVar33 + 1;
                    } while (uVar23 == 0);
                  }
                }
              }
            }
          }
        }
        goto LAB_10016d708;
      }
LAB_10016d7c4:
      puVar13 = &DAT_10076a430;
      FUN_1000025c4();
      (**(code **)(*(long *)(puVar13 + -8) + 0x38))(lVar34,1,1,puVar13);
      uVar23 = 0;
    }
    else {
LAB_10016d708:
      uVar24 = (uVar23 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar23 & 0x5555555555555555) << 1;
      uVar24 = (uVar24 & 0xcccccccccccccccc) >> 2 | (uVar24 & 0x3333333333333333) << 2;
      uVar24 = (uVar24 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar24 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar24 = (uVar24 & 0xff00ff00ff00ff00) >> 8 | (uVar24 & 0xff00ff00ff00ff) << 8;
      uVar24 = (uVar24 & 0xffff0000ffff0000) >> 0x10 | (uVar24 & 0xffff0000ffff) << 0x10;
      uVar23 = uVar23 - 1 & uVar23;
      uVar24 = LZCOUNT(uVar24 >> 0x20 | uVar24 << 0x20) | (long)pcVar27 << 6;
      (**(code **)(local_b8 + 0x10))
                (local_120,*(long *)(puVar21 + 0x30) + *(long *)(local_b8 + 0x48) * uVar24,
                 DVar8.unknown);
      puVar13 = &DAT_10076a430;
      FUN_1000025c4();
      uVar30 = *(undefined8 *)(*(long *)(puVar21 + 0x38) + uVar24 * 8);
      *(undefined8 *)(lVar34 + *(int *)(puVar13 + 0x30)) = uVar30;
      (**(code **)(*(long *)(puVar13 + -8) + 0x38))(lVar34,0,1,puVar13);
      _swift_bridgeObjectRetain(uVar30);
      pcVar31 = pcVar27;
    }
    puVar13 = local_128;
    FUN_100171244(lVar34,local_128);
    puVar14 = &DAT_10076a430;
    FUN_1000025c4();
    puVar15 = puVar13;
    (**(code **)(*(long *)(puVar14 + -8) + 0x30))(puVar13,1,puVar14);
    if ((int)puVar15 == 1) {
      _swift_release(puVar21);
      (**(code **)(local_170 + 8))(local_a8,local_168);
      return puVar29;
    }
    puVar29 = *(undefined **)(puVar13 + *(int *)(puVar14 + 0x30));
    (**(code **)(local_b8 + 0x20))(local_100,puVar13,DVar8.unknown);
    if ((ulong)puVar29 >> 0x3e == 0) {
      _swift_bridgeObjectRetain(puVar29);
      puVar14 = (undefined *)((ulong)puVar29 & 0xffffffffffffff8);
    }
    else {
      _Var3.unknown = (undefined *)((ulong)puVar29 & 0xffffffffffffff8);
      if ((long)puVar29 < 0) {
        _Var3.unknown = puVar29;
      }
      puVar15 = (undefined *)Swift::_CocoaArrayWrapper::get_endIndex(_Var3);
      puVar14 = PTR___swiftEmptyArrayStorage_1007028e8;
      if (puVar15 != (undefined *)0x0) {
        puVar14 = puVar15;
        FUN_10016dc80(puVar15,0);
        _swift_bridgeObjectRetain_n(puVar29,2);
        puVar13 = puVar15;
        puVar20 = puVar29;
        FUN_100174360(puVar14 + 0x20);
        _swift_bridgeObjectRelease();
        if (puVar20 != puVar15) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10016db18);
          (*pcVar5)();
        }
        _swift_bridgeObjectRelease(puVar29);
      }
    }
    lVar34 = local_108;
    local_90[0] = puVar14;
    FUN_10016dd74(local_90);
    local_108 = lVar34;
    if (lVar34 != 0) {
      _swift_release(local_90[0]);
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x10016db30);
      (*pcVar5)();
    }
    _swift_bridgeObjectRelease(puVar29);
    puVar29 = local_70;
    puVar14 = local_90[0];
    puVar15 = local_70;
    _swift_isUniquelyReferenced_nonNull_native();
    uVar16 = (uint)puVar15;
    local_90[0] = puVar29;
    uVar24 = local_100;
    FUN_10000e7f4();
    uVar25 = (ulong)~(uint)puVar13 & 1;
    lVar34 = *(long *)(puVar29 + 0x10) + uVar25;
    if (SCARRY8(*(long *)(puVar29 + 0x10),uVar25)) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x10016dae0);
      (*pcVar5)();
    }
    if (*(long *)(puVar29 + 0x18) < lVar34) {
      FUN_100172f48(lVar34);
      uVar24 = local_100;
      FUN_10000e7f4();
      if (((uint)puVar13 & 1) != (uVar16 & 1)) {
LAB_10016db18:
        Swift::_KEY_TYPE_OF_DICTIONARY_VIOLATES_HASHABLE_REQUIREMENTS();
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10016db24);
        (*pcVar5)();
      }
LAB_10016d8f8:
      if (((ulong)puVar13 & 1) != 0) goto LAB_10016d6cc;
LAB_10016d900:
      puVar29 = local_90[0];
      *(ulong *)(local_90[0] + (uVar24 >> 6) * 8 + 0x40) =
           *(ulong *)(local_90[0] + (uVar24 >> 6) * 8 + 0x40) | 1L << (uVar24 & 0x3f);
      (**(code **)(local_b8 + 0x10))
                (*(long *)(local_90[0] + 0x30) + *(long *)(local_b8 + 0x48) * uVar24,local_100,
                 DVar8.unknown);
      *(undefined **)(*(long *)(puVar29 + 0x38) + uVar24 * 8) = puVar14;
      if (SCARRY8(*(long *)(puVar29 + 0x10),1)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10016dae8);
        (*pcVar5)();
      }
      *(long *)(puVar29 + 0x10) = *(long *)(puVar29 + 0x10) + 1;
    }
    else {
      if (((ulong)puVar15 & 1) != 0) goto LAB_10016d8f8;
      FUN_100170fe0();
      if (((ulong)puVar13 & 1) == 0) goto LAB_10016d900;
LAB_10016d6cc:
      puVar29 = local_90[0];
      lVar34 = *(long *)(local_90[0] + 0x38);
      _swift_bridgeObjectRelease(*(undefined8 *)(lVar34 + uVar24 * 8));
      *(undefined **)(lVar34 + uVar24 * 8) = puVar14;
    }
    local_70 = puVar29;
    (**(code **)(local_b8 + 8))(local_100,DVar8.unknown);
    pcVar5 = pcVar31;
  } while( true );
}


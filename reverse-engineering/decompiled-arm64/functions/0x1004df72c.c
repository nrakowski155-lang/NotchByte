// rea decompile_all
// name: FUN_1004df72c
// address: 0x1004df72c
// body: available
// range: 0x1004df72c-0x1004e005f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001004dff68) */

long FUN_1004df72c(undefined8 param_1,undefined8 param_2,ulong param_3)

{
  undefined8 *puVar1;
  String *pSVar2;
  undefined4 *puVar3;
  undefined *puVar4;
  char *pcVar5;
  void *pvVar6;
  _StringGuts _Var7;
  _StringObject _Var8;
  byte bVar9;
  byte bVar10;
  Identifier IVar11;
  Component CVar12;
  Date DVar13;
  DateComponents DVar14;
  undefined7 extraout_var;
  TimeZone TVar16;
  CharacterSet CVar17;
  __int64 _Var18;
  undefined7 extraout_var_00;
  Set<Component> SVar19;
  UnsafeBufferPointer<__int8> UVar20;
  void *pvVar21;
  Calendar CVar22;
  undefined4 uVar23;
  uint uVar24;
  long extraout_x8;
  long extraout_x8_00;
  long lVar25;
  long extraout_x8_01;
  undefined *puVar26;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  ulong uVar27;
  long unaff_x20;
  code *pcVar28;
  Index after;
  int iVar29;
  long lVar30;
  ulong uVar31;
  long lVar32;
  void *startingAt;
  long lVar33;
  long lVar34;
  CharacterSet in;
  String SVar35;
  tuple2_conflict7 tVar36;
  long local_130;
  long local_128;
  long local_120;
  ulong local_118;
  long local_110;
  long local_108;
  long local_100;
  undefined *local_f8;
  Date local_f0;
  long local_e8;
  long local_e0;
  undefined *puStack_d8;
  long local_d0;
  undefined *puStack_c8;
  undefined8 local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  undefined *local_a0;
  undefined *local_98;
  ulong uStack_90;
  undefined8 local_80;
  undefined8 uStack_78;
  long lVar15;
  
  puVar26 = &DAT_10077a878;
  local_118 = param_3;
  local_c0 = param_1;
  local_b8 = param_2;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar26 + -8) + 0x40));
  lVar25 = (long)&local_130 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar26 = &DAT_10077a7f8;
  local_120 = lVar25;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar26 + -8) + 0x40));
  lVar25 = lVar25 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_128 = lVar25;
  DVar13 = Foundation::Date::typeMetadataAccessor();
  lVar34 = *(long *)(DVar13.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar34 + 0x40));
  puVar26 = (undefined *)(lVar25 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  local_f0.unknown = puVar26;
  local_a0 = (undefined *)Foundation::Calendar::typeMetadataAccessor();
  local_a8 = *(long *)(local_a0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a8 + 0x40));
  lVar25 = (long)puVar26 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  local_100 = lVar25;
  DVar14 = Foundation::DateComponents::typeMetadataAccessor();
  lVar32 = *(long *)(DVar14.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar32 + 0x40));
  lVar25 = lVar25 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  local_110 = lVar25;
  puStack_c8 = (undefined *)Foundation::CharacterSet::typeMetadataAccessor();
  local_d0 = *(long *)(puStack_c8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_d0 + 0x40));
  in.unknown = (undefined *)(lVar25 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0));
  IVar11 = Foundation::Calendar::Identifier::typeMetadataAccessor();
  lVar15 = CONCAT71(extraout_var,IVar11.value);
  lVar30 = *(long *)(lVar15 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar30 + 0x40));
  lVar25 = _TtC9SwiftDate9ISOParser::srcCalendar;
  lVar33 = (long)in.unknown - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  (**(code **)(lVar30 + 0x68))
            (lVar33,*(undefined4 *)
                     PTR___enum_case_for_Foundation_Calendar_Identifier_gregorian_Foundation_Calendar_Identifier_Type___>_Foundation_Calendar_Identifier_1006fd9f8
             ,lVar15);
  local_b0 = lVar25;
  Foundation::Calendar::_init();
  (**(code **)(lVar30 + 8))(lVar33,lVar15);
  puVar1 = (undefined8 *)(unaff_x20 + _TtC9SwiftDate9ISOParser::date);
  puVar1[1] = 0;
  *puVar1 = 0;
  puVar1[3] = 0;
  puVar1[2] = 0;
  puVar1[5] = 0;
  puVar1[4] = 0;
  puVar1[7] = 0;
  puVar1[6] = 0;
  *(undefined1 *)(puVar1 + 8) = 1;
  lVar25 = 0;
  FUN_1004e3b08();
  puVar1[9] = 0;
  puVar1[10] = 0;
  *(undefined1 *)(puVar1 + 0xb) = 0;
  iVar29 = *(int *)(lVar25 + 0x3c);
  TVar16 = Foundation::TimeZone::typeMetadataAccessor();
  pcVar28 = *(code **)(*(long *)(TVar16.unknown + -8) + 0x38);
  (*pcVar28)((long)puVar1 + (long)iVar29,1,1,TVar16.unknown);
  local_e8 = _TtC9SwiftDate9ISOParser::hyphens;
  *(undefined8 *)(unaff_x20 + _TtC9SwiftDate9ISOParser::hyphens) = 0;
  local_130 = _TtC9SwiftDate9ISOParser::date_components;
  local_108 = lVar32;
  local_f8 = DVar14.unknown;
  (**(code **)(lVar32 + 0x38))
            (unaff_x20 + _TtC9SwiftDate9ISOParser::date_components,1,1,DVar14.unknown);
  lVar25 = _TtC9SwiftDate9ISOParser::parsedDate;
  local_e0 = lVar34;
  puStack_d8 = DVar13.unknown;
  (**(code **)(lVar34 + 0x38))(unaff_x20 + _TtC9SwiftDate9ISOParser::parsedDate,1,1,DVar13.unknown);
  lVar15 = _TtC9SwiftDate9ISOParser::parsedTimeZone;
  CVar17.unknown = (undefined *)(unaff_x20 + _TtC9SwiftDate9ISOParser::parsedTimeZone);
  (*pcVar28)(CVar17.unknown,1,1,TVar16.unknown);
  lVar30 = local_b8;
  local_80 = local_c0;
  uStack_78 = local_b8;
  Foundation::CharacterSet::get_whitespacesAndNewlines(CVar17);
  FUN_1004e3b1c();
  SVar35 = (extension_Foundation)::Swift::StringProtocol::trimmingCharacters(in);
  pvVar21 = SVar35.bridgeObject;
  (**(code **)(local_d0 + 8))(in.unknown,puStack_c8);
  _swift_bridgeObjectRelease(lVar30);
  _Var18 = Swift::String::get_count(SVar35);
  if (_Var18 < 1) {
    _swift_bridgeObjectRelease(pvVar21);
    (**(code **)(local_a8 + 8))(unaff_x20 + local_b0,local_a0);
    FUN_100014e90(puVar1,FUN_1004e3b08);
    FUN_10024dacc(unaff_x20 + local_130,&DAT_10077ace8);
    FUN_10024dacc(unaff_x20 + lVar25,&DAT_10077a7f8);
    FUN_10024dacc(unaff_x20 + lVar15,&DAT_10077a878);
    FUN_1004df718(0);
    _swift_deallocPartialClassInstance();
    unaff_x20 = 0;
  }
  else {
    pSVar2 = (String *)(unaff_x20 + _TtC9SwiftDate9ISOParser::string);
    *pSVar2 = SVar35;
    _swift_bridgeObjectRetain(pvVar21);
    _Var18 = Swift::String::get_count(SVar35);
    _swift_bridgeObjectRelease(pvVar21);
    lVar15 = local_b0;
    *(__int64 *)(unaff_x20 + _TtC9SwiftDate9ISOParser::length) = _Var18;
    local_b8 = _TtC9SwiftDate9ISOParser::cIdx;
    *(undefined8 *)(unaff_x20 + _TtC9SwiftDate9ISOParser::cIdx) = 0xf;
    lVar25 = _TtC9SwiftDate9ISOParser::eIdx;
    pvVar21 = pSVar2->bridgeObject;
    pcVar5 = pSVar2->str;
    if (((ulong)pvVar21 & 0x2000000000000000) != 0) {
      pcVar5 = (char *)((ulong)pvVar21 >> 0x38 & 0xf);
    }
    uVar27 = 0xb;
    if (((uint)((ulong)pvVar21 >> 0x3c) & (uint)(((ulong)pSVar2->str & 0x800000000000000) == 0)) ==
        0) {
      uVar27 = 7;
    }
    *(ulong *)(unaff_x20 + _TtC9SwiftDate9ISOParser::eIdx) = uVar27 | (long)pcVar5 << 0x10;
    uVar23 = 0x3a;
    if ((local_118 & 0xff00000000) != 0x200000000) {
      uVar23 = (undefined4)local_118;
    }
    puVar3 = (undefined4 *)(unaff_x20 + _TtC9SwiftDate9ISOParser::options);
    *puVar3 = uVar23;
    *(byte *)(puVar3 + 1) = (byte)(local_118 >> 0x20) & 1;
    _swift_beginAccess(unaff_x20 + local_b0,&local_80,0,0);
    lVar30 = local_100;
    (**(code **)(local_a8 + 0x10))(local_100,unaff_x20 + lVar15,local_a0);
    puVar26 = &DAT_10077a780;
    FUN_1001be828();
    CVar12 = Foundation::Calendar::Component::typeMetadataAccessor();
    lVar15 = CONCAT71(extraout_var_00,CVar12.value);
    lVar32 = *(long *)(lVar15 + -8);
    lVar33 = *(long *)(lVar32 + 0x48);
    uVar27 = (ulong)*(byte *)(lVar32 + 0x50);
    uVar31 = uVar27 + 0x20 & (uVar27 ^ 0xffffffffffffffff);
    _swift_allocObject(puVar26,uVar31 + lVar33 * 3,uVar27 | 7);
    *(undefined8 *)(puVar26 + 0x18) = 6;
    *(undefined8 *)(puVar26 + 0x10) = 3;
    puVar4 = puVar26 + uVar31;
    pcVar28 = *(code **)(lVar32 + 0x68);
    (*pcVar28)(puVar4,*(undefined4 *)
                       PTR___enum_case_for_Foundation_Calendar_Component_year_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb88
               ,lVar15);
    (*pcVar28)(puVar4 + lVar33,
               *(undefined4 *)
                PTR___enum_case_for_Foundation_Calendar_Component_month_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb90
               ,lVar15);
    (*pcVar28)(puVar4 + lVar33 * 2,
               *(undefined4 *)
                PTR___enum_case_for_Foundation_Calendar_Component_day_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb70
               ,lVar15);
    SVar19.unknown = puVar26;
    FUN_1004ad9d0();
    _swift_setDeallocating(puVar26);
    _swift_arrayDestroy(puVar4,3,lVar15);
    CVar22.unknown = (undefined *)0x7;
    _swift_deallocClassInstance(puVar26,0x20);
    DVar13.unknown = local_f0.unknown;
    Foundation::Date::init();
    lVar15 = local_110;
    Foundation::Calendar::dateComponents(SVar19,DVar13,CVar22);
    _swift_bridgeObjectRelease(SVar19.unknown);
    (**(code **)(local_e0 + 8))(DVar13.unknown,puStack_d8);
    (**(code **)(local_a8 + 8))(lVar30,local_a0);
    (**(code **)(local_108 + 0x20))(unaff_x20 + _TtC9SwiftDate9ISOParser::now_cmps,lVar15,local_f8);
    lVar15 = local_e8;
    after._byteNumber = *(ulong *)(unaff_x20 + local_b8);
    if ((ulong)after._byteNumber >> 0xe < *(ulong *)(unaff_x20 + lVar25) >> 0xe) {
      do {
        _Var7.unknown = pSVar2->str;
        pvVar21 = pSVar2->bridgeObject;
        uVar24 = (uint)((ulong)_Var7.unknown >> 0x3b) & 1;
        if (((ulong)pvVar21 & 0x1000000000000000) == 0) {
          uVar24 = 1;
        }
        uVar31 = after._byteNumber & 0xc;
        startingAt = (void *)((ulong)pvVar21 >> 0x38 & 0xf);
        uVar27 = after._byteNumber;
        if (((after._byteNumber & 1U) == 0) || (uVar31 == 4L << uVar24)) {
          if (uVar31 == 4L << uVar24) {
            FUN_100089fa0(after._byteNumber,_Var7.unknown,pvVar21);
          }
          pvVar6 = (void *)((ulong)_Var7.unknown & 0xffffffffffff);
          if (((ulong)pvVar21 & 0x2000000000000000) != 0) {
            pvVar6 = startingAt;
          }
          if (pvVar6 <= (void *)(uVar27 >> 0x10)) {
                    /* WARNING: Does not return */
            pcVar28 = (code *)SoftwareBreakpoint(1,0x1004e0058);
            (*pcVar28)();
          }
          if ((uVar27 & 1) != 0) goto LAB_1004dfd4c;
          FUN_10025c7c4();
          if (((ulong)pvVar21 >> 0x3c & 1) != 0) goto LAB_1004dfeac;
LAB_1004dfd50:
          if (((ulong)pvVar21 >> 0x3d & 1) == 0) {
            if (((ulong)_Var7.unknown >> 0x3c & 1) == 0) {
              startingAt = pvVar21;
              UVar20 = Swift::_StringObject::get_sharedUTF8(_Var7.unknown);
            }
            else {
              UVar20.unknown = (undefined *)(((ulong)pvVar21 & 0xfffffffffffffff) + 0x20);
              startingAt = (void *)((ulong)_Var7.unknown & 0xffffffffffff);
            }
            _swift_bridgeObjectRetain(pvVar21);
          }
          else {
            uStack_90 = (ulong)pvVar21 & 0xffffffffffffff;
            local_98 = _Var7.unknown;
            _swift_bridgeObjectRetain(pvVar21);
            UVar20.unknown = (undefined *)&local_98;
          }
          tVar36 = Swift::_decodeScalar(UVar20,(__int64)startingAt);
          iVar29 = (int)tVar36._.unknown;
          _swift_bridgeObjectRelease(pvVar21,tVar36.scalarLength);
        }
        else {
          pvVar6 = (void *)((ulong)_Var7.unknown & 0xffffffffffff);
          if (((ulong)pvVar21 & 0x2000000000000000) != 0) {
            pvVar6 = startingAt;
          }
          if (pvVar6 <= (void *)((ulong)after._byteNumber >> 0x10)) {
                    /* WARNING: Does not return */
            pcVar28 = (code *)SoftwareBreakpoint(1,0x1004e0054);
            (*pcVar28)();
          }
LAB_1004dfd4c:
          if (((ulong)pvVar21 >> 0x3c & 1) == 0) goto LAB_1004dfd50;
LAB_1004dfeac:
          tVar36 = Swift::_StringGuts::foreignErrorCorrectedScalar
                             ((Index)(uVar27 & 0xffffffffffff0000),_Var7);
          iVar29 = (int)tVar36._.unknown;
        }
        if (iVar29 != 0x2d) break;
        lVar30 = *(long *)(unaff_x20 + lVar15);
        if (SCARRY8(lVar30,1)) {
                    /* WARNING: Does not return */
          pcVar28 = (code *)SoftwareBreakpoint(1,0x1004e0050);
          (*pcVar28)();
        }
        *(long *)(unaff_x20 + lVar15) = lVar30 + 1;
        _Var8.unknown = pSVar2->str;
        pvVar21 = pSVar2->bridgeObject;
        uVar24 = (uint)((ulong)_Var8.unknown >> 0x3b) & 1;
        if (((ulong)pvVar21 & 0x1000000000000000) == 0) {
          uVar24 = 1;
        }
        uVar27 = (ulong)pvVar21 >> 0x38 & 0xf;
        if (((after._byteNumber & 1U) == 0) || (uVar31 == 4L << uVar24)) {
          if (uVar31 == 4L << uVar24) {
            FUN_100089fa0(after._byteNumber,_Var8.unknown,pvVar21);
          }
          uVar31 = (ulong)_Var8.unknown & 0xffffffffffff;
          if (((ulong)pvVar21 & 0x2000000000000000) != 0) {
            uVar31 = uVar27;
          }
          if (uVar31 <= (ulong)after._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
            pcVar28 = (code *)SoftwareBreakpoint(1,0x1004e005c);
            (*pcVar28)();
          }
          if ((after._byteNumber & 1U) != 0) goto LAB_1004dfe1c;
          uVar27 = after._byteNumber;
          FUN_10025c7c4(after._byteNumber,_Var8.unknown,pvVar21);
          after._byteNumber = after._byteNumber & 0xcU | uVar27 & 0xfffffffffffffff3 | 1;
          if (((ulong)pvVar21 >> 0x3c & 1) != 0) goto LAB_1004dff18;
LAB_1004dfe20:
          uVar27 = (ulong)after._byteNumber >> 0x10;
          if (((ulong)pvVar21 >> 0x3d & 1) == 0) {
            if (((ulong)_Var8.unknown >> 0x3c & 1) == 0) {
              UVar20 = Swift::_StringObject::get_sharedUTF8(_Var8);
            }
            else {
              UVar20.unknown = (undefined *)(((ulong)pvVar21 & 0xfffffffffffffff) + 0x20);
            }
            bVar9 = UVar20.unknown[uVar27];
          }
          else {
            local_98 = _Var8.unknown;
            uStack_90 = (ulong)pvVar21 & 0xffffffffffffff;
            bVar9 = *(byte *)((long)&local_98 + uVar27);
          }
          bVar10 = (char)LZCOUNT(bVar9 ^ 0xff) - 0x18;
          if (-1 < (char)bVar9) {
            bVar10 = 1;
          }
          after._byteNumber = (uVar27 + bVar10) * 0x10000 | 5;
        }
        else {
          uVar31 = (ulong)_Var8.unknown & 0xffffffffffff;
          if (((ulong)pvVar21 & 0x2000000000000000) != 0) {
            uVar31 = uVar27;
          }
          if (uVar31 <= (ulong)after._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
            pcVar28 = (code *)SoftwareBreakpoint(1,0x1004e0060);
            (*pcVar28)();
          }
LAB_1004dfe1c:
          if (((ulong)pvVar21 >> 0x3c & 1) == 0) goto LAB_1004dfe20;
LAB_1004dff18:
          after = Swift::String::UnicodeScalarView::_foreignIndex
                            (after,(UnicodeScalarView)_Var8.unknown);
        }
      } while ((ulong)after._byteNumber >> 0xe < *(ulong *)(unaff_x20 + lVar25) >> 0xe);
    }
    lVar15 = local_120;
    lVar25 = local_128;
    FUN_1004e0060(local_128,local_120);
    FUN_10024dacc(lVar15,&DAT_10077a878);
    FUN_10024dacc(lVar25,&DAT_10077a7f8);
  }
  return unaff_x20;
}


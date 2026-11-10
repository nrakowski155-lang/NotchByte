// rea decompile_all
// name: FUN_100346ed8
// address: 0x100346ed8
// body: available
// range: 0x100346ed8-0x100347a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100347798) */
/* WARNING: Removing unreachable block (ram,0x000100347698) */
/* WARNING: Removing unreachable block (ram,0x000100347408) */
/* WARNING: Removing unreachable block (ram,0x00010034741c) */
/* WARNING: Removing unreachable block (ram,0x000100347420) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100346ed8(long *param_1,char *param_2,void *param_3,undefined8 *param_4)

{
  undefined1 uVar1;
  bool bVar2;
  long lVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  ulong uVar9;
  undefined *puVar10;
  undefined8 **ppuVar11;
  char *pcVar12;
  _StringComparisonResult expecting;
  void *pvVar13;
  long extraout_x8;
  long extraout_x12;
  long unaff_x21;
  char *pcVar14;
  _StringGuts _Var15;
  String SVar16;
  String SVar17;
  String SVar18;
  String SVar19;
  String SVar20;
  String SVar21;
  String SVar22;
  String SVar23;
  String SVar24;
  String SVar25;
  String SVar26;
  String SVar27;
  String SVar28;
  String SVar29;
  String SVar30;
  String SVar31;
  String SVar32;
  String SVar33;
  String SVar34;
  String SVar35;
  String SVar36;
  String SVar37;
  String SVar38;
  String SVar39;
  String SVar40;
  String SVar41;
  String SVar42;
  String SVar43;
  undefined8 local_630;
  undefined8 *puStack_628;
  undefined8 *local_620;
  long *plStack_618;
  undefined8 uStack_610;
  void *pvStack_608;
  undefined8 local_600;
  undefined8 uStack_5f8;
  undefined8 uStack_5f0;
  undefined8 uStack_5e8;
  undefined8 *local_5e0;
  long *plStack_5d8;
  undefined8 uStack_5d0;
  void *local_5c8;
  undefined8 local_5c0;
  undefined8 uStack_5b8;
  undefined8 uStack_5b0;
  undefined8 uStack_5a8;
  undefined8 *local_5a0;
  long *plStack_598;
  undefined8 uStack_590;
  undefined8 uStack_588;
  undefined8 local_580;
  undefined8 uStack_578;
  undefined8 uStack_570;
  undefined8 uStack_568;
  undefined1 auStack_560 [96];
  undefined8 local_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined8 local_4e0;
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  undefined8 local_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined1 auStack_478 [96];
  undefined8 *local_418;
  long *plStack_410;
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined8 local_3f8;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 *local_3d8;
  long *plStack_3d0;
  undefined8 uStack_3c8;
  void *local_3c0;
  undefined1 auStack_3b8 [96];
  undefined8 *local_358;
  long *plStack_350;
  undefined8 uStack_348;
  void *pvStack_340;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 local_258;
  undefined8 *local_250;
  long *plStack_248;
  undefined8 local_240;
  void *local_238;
  undefined8 *local_230;
  long *plStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 *local_1f0;
  long *plStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 *local_1b0;
  long *local_1a8;
  undefined8 uStack_1a0;
  void *local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  lVar3 = 0;
  FUN_100348a5c();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  lVar3 = (long)&local_630 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  if ((param_2 != (char *)0x5649525020415352) || (param_3 != (void *)0xef59454b20455441)) {
    expecting.value = (__int8)param_2;
    bVar2 = Swift::_stringCompareWithSmolCheck
                      ((_StringGuts)0x5649525020415352,(_StringGuts)0xef59454b20455441,expecting);
    if (!bVar2) {
      if (((param_2 == (char *)0x4156495250204345) && (param_3 == (void *)0xee0059454b204554)) ||
         (bVar2 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)0x4156495250204345,(_StringGuts)0xee0059454b204554,
                             expecting), bVar2)) {
        puVar7 = param_4;
        _swift_bridgeObjectRetain();
        FUN_10043af40();
        uVar5 = *puVar7;
        uVar1 = *(undefined1 *)(puVar7 + 1);
        FUN_100265dec(auStack_560,param_4,param_4 + 4,0,param_4[2] << 1 | 1);
        if (unaff_x21 != 0) {
LAB_1003470cc:
          _swift_bridgeObjectRelease(param_3);
          _swift_bridgeObjectRelease_n(param_4,2);
          return;
        }
        _swift_bridgeObjectRelease(param_4);
        FUN_1003d3c00(&local_500,auStack_560,uVar5,uVar1);
        uStack_2a8 = uStack_4f8;
        local_2b0 = local_500;
        uStack_298 = uStack_4e8;
        uStack_2a0 = uStack_4f0;
        uStack_288 = uStack_4d8;
        local_290 = local_4e0;
        uStack_278 = uStack_4c8;
        uStack_280 = uStack_4d0;
        uStack_2c8 = uStack_4b8;
        local_2d0 = local_4c0;
        local_2b8 = uStack_4a8;
        local_2c0 = uStack_4b0;
        FUN_10013e810(&local_2b0,FUN_100348af0);
        FUN_100266d24(&local_2d0);
        FUN_100347a50(lVar3 - extraout_x12,&local_2b0,local_4c0,uStack_4b8,uStack_4b0,uStack_4a8);
        _swift_bridgeObjectRelease(param_4);
        _swift_bridgeObjectRelease(param_3);
        FUN_100348a70(&local_500);
        lVar3 = lVar3 - extraout_x12;
        goto LAB_100347198;
      }
      _Var15.unknown = (undefined *)0xeb0000000059454b;
      if (((param_2 != (char *)0x2045544156495250) || (param_3 != (void *)0xeb0000000059454b)) &&
         (pcVar14 = param_2, pvVar13 = param_3,
         bVar2 = Swift::_stringCompareWithSmolCheck
                           ((_StringGuts)0x2045544156495250,(_StringGuts)0xeb0000000059454b,
                            expecting), !bVar2)) {
        local_5a0 = (undefined8 *)0x0;
        plStack_598 = (long *)0xe000000000000000;
        Swift::_StringGuts::grow(0x49,_Var15);
        SVar16.bridgeObject = (void *)0x80000001005a9dc0;
        SVar16.str = (char *)0xd000000000000028;
        SVar30.bridgeObject = pvVar13;
        SVar30.str = pcVar14;
        Swift::String::append(SVar16,SVar30);
        _swift_bridgeObjectRetain(param_3);
        SVar17.bridgeObject = param_3;
        SVar17.str = param_2;
        SVar31.bridgeObject = pvVar13;
        SVar31.str = pcVar14;
        Swift::String::append(SVar17,SVar31);
        _swift_bridgeObjectRelease(param_3);
        SVar18.bridgeObject = (void *)0xeb00000000206465;
        SVar18.str = (char *)0x746365707845202e;
        SVar32.bridgeObject = pvVar13;
        SVar32.str = pcVar14;
        Swift::String::append(SVar18,SVar32);
        SVar19.bridgeObject = (void *)0xeb0000000059454b;
        SVar19.str = (char *)0x2045544156495250;
        SVar33.bridgeObject = pvVar13;
        SVar33.str = pcVar14;
        Swift::String::append(SVar19,SVar33);
        SVar20.bridgeObject = (void *)0xe200000000000000;
        SVar20.str = (char *)0x202c;
        SVar34.bridgeObject = pvVar13;
        SVar34.str = pcVar14;
        Swift::String::append(SVar20,SVar34);
        SVar21.bridgeObject = (void *)0xee0059454b204554;
        SVar21.str = (char *)0x4156495250204345;
        SVar35.bridgeObject = pvVar13;
        SVar35.str = pcVar14;
        Swift::String::append(SVar21,SVar35);
        SVar22.bridgeObject = (void *)0xe400000000000000;
        SVar22.str = (char *)0x20726f20;
        SVar36.bridgeObject = pvVar13;
        SVar36.str = pcVar14;
        Swift::String::append(SVar22,SVar36);
        SVar23.bridgeObject = (void *)0xef59454b20455441;
        SVar23.str = (char *)0x5649525020415352;
        SVar37.bridgeObject = pvVar13;
        SVar37.str = pcVar14;
        Swift::String::append(SVar23,SVar37);
        SVar24.bridgeObject = (void *)0xe800000000000000;
        SVar24.str = (char *)0x64616574736e6920;
        SVar38.bridgeObject = pvVar13;
        SVar38.str = pcVar14;
        Swift::String::append(SVar24,SVar38);
        plVar8 = plStack_598;
        puVar7 = local_5a0;
        FUN_100457d3c(local_5a0,plStack_598,0xd000000000000020,0x80000001005be9b0,0x111);
        _swift_bridgeObjectRelease();
        FUN_1003333f4();
        _swift_allocError(&DAT_10073b0e8,plVar8,0,0);
        *plVar8 = (long)puVar7;
        _swift_willThrow();
        goto LAB_1003475a4;
      }
      puVar7 = param_4;
      _swift_bridgeObjectRetain();
      FUN_10043af40();
      uVar5 = *puVar7;
      pcVar14 = (char *)(ulong)*(byte *)(puVar7 + 1);
      pvVar13 = (void *)(param_4[2] << 1 | 1);
      FUN_100265dec(auStack_478,param_4,param_4 + 4,0);
      if (unaff_x21 != 0) goto LAB_1003470cc;
      _swift_bridgeObjectRelease(param_4);
      FUN_1003c51d8(&local_418,auStack_478,uVar5);
      plStack_228 = plStack_410;
      local_230 = local_418;
      uStack_218 = uStack_400;
      local_220 = uStack_408;
      uStack_208 = uStack_3f0;
      local_210 = local_3f8;
      uStack_1f8 = uStack_3e0;
      local_200 = uStack_3e8;
      plStack_598 = plStack_410;
      local_5a0 = local_418;
      uStack_588 = uStack_400;
      uStack_590 = uStack_408;
      uStack_578 = uStack_3f0;
      local_580 = local_3f8;
      uStack_568 = uStack_3e0;
      uStack_570 = uStack_3e8;
      FUN_10026ac84(&local_230);
      FUN_10026ac84(&local_230);
      if (DAT_100772e40 != -1) {
        _swift_once(&DAT_100772e40,FUN_10041bdf8);
      }
      uStack_a8 = uRam0000000100784010;
      local_b0 = _DAT_100784008;
      uStack_98 = uRam0000000100784020;
      uStack_a0 = _DAT_100784018;
      uStack_88 = uRam0000000100784030;
      local_90 = _DAT_100784028;
      uStack_78 = uRam0000000100784040;
      uStack_80 = _DAT_100784038;
      FUN_10026ac84(&local_b0);
      puVar6 = &local_b0;
      FUN_100354188(puVar6,&local_230);
      FUN_10026ac50(&local_b0);
      FUN_10026ac50(&local_230);
      if (((ulong)puVar6 & 1) == 0) {
        FUN_10026ac84(&local_230);
        if (DAT_100772e48 != -1) {
          _swift_once(&DAT_100772e48,FUN_10041bf5c);
        }
        uStack_e8 = uRam0000000100784050;
        local_f0 = _DAT_100784048;
        uStack_d8 = uRam0000000100784060;
        uStack_e0 = _DAT_100784058;
        uStack_c8 = uRam0000000100784070;
        local_d0 = _DAT_100784068;
        uStack_b8 = uRam0000000100784080;
        uStack_c0 = _DAT_100784078;
        FUN_10026ac84(&local_f0);
        puVar6 = &local_f0;
        FUN_100354188(puVar6,&local_230);
        FUN_10026ac50(&local_f0);
        FUN_10026ac50(&local_230);
        if (((ulong)puVar6 & 1) != 0) goto LAB_10034739c;
        FUN_10026ac84(&local_230);
        if (DAT_100772e50 != -1) {
          _swift_once(&DAT_100772e50,FUN_10041c0c0);
        }
        uStack_128 = uRam0000000100784090;
        local_130 = _DAT_100784088;
        uStack_118 = uRam00000001007840a0;
        local_120 = _DAT_100784098;
        uStack_108 = uRam00000001007840b0;
        local_110 = _DAT_1007840a8;
        uStack_f8 = uRam00000001007840c0;
        local_100 = _DAT_1007840b8;
        FUN_10026ac84(&local_130);
        puVar6 = &local_130;
        FUN_100354188(puVar6,&local_230);
        FUN_10026ac50(&local_130);
        FUN_10026ac50(&local_230);
        if (((ulong)puVar6 & 1) != 0) goto LAB_10034739c;
        if (DAT_100772db8 != -1) {
          _swift_once(&DAT_100772db8,FUN_10041a658);
        }
        uStack_168 = uRam0000000100783cd0;
        local_170 = _DAT_100783cc8;
        uStack_158 = uRam0000000100783ce0;
        local_160 = _DAT_100783cd8;
        uStack_148 = uRam0000000100783cf0;
        local_150 = _DAT_100783ce8;
        uStack_138 = uRam0000000100783d00;
        local_140 = _DAT_100783cf8;
        FUN_10026ac84(&local_170);
        uVar9 = 0;
        _Var15.unknown = (undefined *)&local_230;
        FUN_100354188();
        FUN_10026ac50(&local_170);
        FUN_10026ac50(&local_230);
        if ((uVar9 & 1) != 0) {
          uStack_5d0 = uStack_3c8;
          plStack_5d8 = plStack_3d0;
          local_5c8 = local_3c0;
          local_5e0 = local_3d8;
          _swift_unknownObjectRetain();
          puVar10 = &DAT_1007741e8;
          FUN_1001be828(&DAT_1007741e8);
          puVar7 = &DAT_1007741f0;
          FUN_1001d7668(&DAT_1007741f0,&DAT_1007741e8,
                        PTR__Foundation__Swift__ArraySlice<undefined>_>Foundation__DataProtocol_1006fdeb8
                       );
          ppuVar11 = &local_5e0;
          FUN_100285a38(ppuVar11,puVar10,puVar7);
          _swift_bridgeObjectRelease(param_4);
          _swift_bridgeObjectRelease(param_3);
          FUN_100268060(&local_418);
          goto LAB_100347014;
        }
        local_5e0 = (undefined8 *)0x0;
        plStack_5d8 = (long *)0xe000000000000000;
        Swift::_StringGuts::grow(0x14,_Var15);
        _swift_bridgeObjectRelease(plStack_5d8);
        local_5e0 = (undefined8 *)0xd000000000000012;
        plStack_5d8 = (long *)0x80000001005bea00;
        ppuVar11 = &local_230;
        FUN_10026ac84();
        FUN_10041b008();
        SVar25.bridgeObject = _Var15.unknown;
        SVar25.str = (char *)ppuVar11;
        SVar39.bridgeObject = pvVar13;
        SVar39.str = pcVar14;
        Swift::String::append(SVar25,SVar39);
        _swift_bridgeObjectRelease(_Var15.unknown);
        FUN_10026ac50(&local_230);
        plVar8 = plStack_5d8;
        puVar7 = local_5e0;
        FUN_1003773a8(local_5e0,plStack_5d8,0xd000000000000020,0x80000001005be9b0,0x10d);
        _swift_bridgeObjectRelease();
        FUN_100341530();
        _swift_allocError(&DAT_100731d78,plVar8,0,0);
        *plVar8 = (long)puVar7;
        _swift_willThrow();
LAB_100347998:
        FUN_100268060(&local_418);
LAB_1003475a4:
        _swift_bridgeObjectRelease(param_4);
        _swift_bridgeObjectRelease(param_3);
        return;
      }
LAB_10034739c:
      FUN_10026ac50(&local_230);
      plStack_248 = plStack_3d0;
      local_250 = local_3d8;
      local_238 = local_3c0;
      local_240 = uStack_3c8;
      uVar5 = *puVar7;
      pcVar14 = (char *)(ulong)*(byte *)(puVar7 + 1);
      _swift_unknownObjectRetain(local_3d8);
      FUN_100265dec(auStack_3b8);
      FUN_1003d3c00(&local_358,auStack_3b8,uVar5);
      FUN_100266d4c(&local_250);
      plStack_5d8 = plStack_350;
      local_5e0 = local_358;
      local_5c8 = pvStack_340;
      uStack_5d0 = uStack_348;
      uStack_5b8 = uStack_330;
      local_5c0 = local_338;
      uStack_5a8 = local_320;
      uStack_5b0 = uStack_328;
      if (local_358 != (undefined8 *)0x0) {
        uStack_1a0 = uStack_348;
        local_1a8 = plStack_350;
        uStack_190 = local_338;
        local_198 = pvStack_340;
        uStack_180 = uStack_328;
        local_188 = uStack_330;
        local_1b0 = local_358;
        local_178 = local_320;
        plStack_618 = plStack_350;
        local_620 = local_358;
        pvStack_608 = pvStack_340;
        uStack_610 = uStack_348;
        uStack_5f8 = uStack_330;
        local_600 = local_338;
        uStack_5e8 = local_320;
        uStack_5f0 = uStack_328;
        FUN_10026ac84(&local_620);
        uVar9 = 0;
        _Var15.unknown = (undefined *)&local_230;
        FUN_100354188();
        if ((uVar9 & 1) == 0) {
          local_630 = 0;
          puStack_628 = (undefined8 *)0xe000000000000000;
          Swift::_StringGuts::grow(0x35,_Var15);
          pvVar13 = (void *)0x80000001005bea20;
          SVar26.bridgeObject = (void *)0x80000001005bea20;
          SVar26.str = (char *)0xd00000000000001e;
          SVar40.bridgeObject = local_3c0;
          SVar40.str = pcVar14;
          Swift::String::append(SVar26,SVar40);
          ppuVar11 = &local_230;
          FUN_10026ac84();
          FUN_10041b008();
          SVar27.bridgeObject = pvVar13;
          SVar27.str = (char *)ppuVar11;
          SVar41.bridgeObject = local_3c0;
          SVar41.str = pcVar14;
          Swift::String::append(SVar27,SVar41);
          _swift_bridgeObjectRelease(pvVar13);
          FUN_10026ac50(&local_230);
          pcVar12 = (char *)0xd000000000000013;
          pvVar13 = (void *)0x80000001005bea40;
          SVar28.bridgeObject = (void *)0x80000001005bea40;
          SVar28.str = (char *)0xd000000000000013;
          SVar42.bridgeObject = local_3c0;
          SVar42.str = pcVar14;
          Swift::String::append(SVar28,SVar42);
          FUN_10041b008();
          SVar29.bridgeObject = pvVar13;
          SVar29.str = pcVar12;
          SVar43.bridgeObject = local_3c0;
          SVar43.str = pcVar14;
          Swift::String::append(SVar29,SVar43);
          _swift_bridgeObjectRelease(pvVar13);
          puVar7 = puStack_628;
          uVar5 = local_630;
          FUN_100457cbc(local_630,puStack_628,0xd000000000000020,0x80000001005be9b0,0x104);
          _swift_bridgeObjectRelease();
          FUN_1003333f4();
          _swift_allocError(&DAT_10073b0e8,puVar7,0,0);
          *puVar7 = uVar5;
          _swift_willThrow();
          FUN_10013e810(&local_5e0,FUN_100348ac4);
          FUN_100348a70(&local_358);
          goto LAB_100347998;
        }
        FUN_10013e810(&local_5e0,FUN_100348ac4);
      }
      plStack_1e8 = plStack_598;
      local_1f0 = local_5a0;
      uStack_1d8 = uStack_588;
      local_1e0 = uStack_590;
      uStack_1c8 = uStack_578;
      local_1d0 = local_580;
      uStack_1b8 = uStack_568;
      local_1c0 = uStack_570;
      uStack_268 = uStack_310;
      local_270 = local_318;
      local_258 = uStack_300;
      local_260 = uStack_308;
      FUN_10026ac84(&local_230);
      FUN_100266d24(&local_270);
      FUN_100347a50(lVar3,&local_1f0,local_318,uStack_310,uStack_308,uStack_300);
      _swift_bridgeObjectRelease(param_4);
      _swift_bridgeObjectRelease(param_3);
      FUN_100348a70(&local_358);
      FUN_100268060(&local_418);
LAB_100347198:
      FUN_100014e4c(lVar3,param_1,FUN_100348a5c);
      return;
    }
  }
  local_5a0 = param_4;
  _swift_bridgeObjectRetain(param_4);
  puVar10 = &DAT_100774130;
  FUN_1001be828(&DAT_100774130);
  puVar4 = &DAT_1007741f8;
  FUN_1001d7668(&DAT_1007741f8,&DAT_100774130,
                PTR__Foundation__Swift__Array<undefined>_>Foundation__DataProtocol_1006fdd60);
  ppuVar11 = &local_5a0;
  FUN_100285a38(ppuVar11,puVar10,puVar4);
  _swift_bridgeObjectRelease(param_4);
  _swift_bridgeObjectRelease(param_3);
  if (unaff_x21 != 0) {
    return;
  }
LAB_100347014:
  *param_1 = (long)ppuVar11;
  uVar5 = 0;
  FUN_100345ca0(0);
  _swift_storeEnumTagMultiPayload(param_1,uVar5,3);
  return;
}


// rea decompile_all
// name: FUN_1003ebd58
// address: 0x1003ebd58
// body: available
// range: 0x1003ebd58-0x1003ec663 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_1003ebd58(ulong *param_1,ulong *param_2)

{
  char cVar1;
  byte bVar2;
  long lVar3;
  code *pcVar4;
  bool bVar5;
  long lVar6;
  undefined *puVar7;
  ulong **ppuVar8;
  _StringGuts _Var9;
  char *pcVar10;
  char *pcVar11;
  _StringGuts _Var12;
  ulong *puVar13;
  long extraout_x8;
  String *pSVar14;
  ulong uVar15;
  ulong uVar16;
  long *plVar17;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  undefined8 uVar18;
  ulong *puVar19;
  ulong uVar20;
  long unaff_x21;
  void *pvVar21;
  char *pcVar22;
  ulong *puVar23;
  ulong uVar24;
  long lVar25;
  char *pcVar26;
  ulong uVar27;
  String SVar28;
  String SVar29;
  String SVar30;
  String SVar31;
  String SVar32;
  String SVar33;
  String SVar34;
  String SVar35;
  String SVar36;
  ulong uStack_1d0;
  ulong *local_1c8;
  ulong local_1c0;
  ulong local_1b8;
  long local_1b0;
  ulong *local_1a8;
  ulong *local_1a0;
  long local_198;
  long local_190;
  long local_188;
  char *local_180;
  long local_178;
  char *local_170;
  ulong *local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  ulong local_138;
  ulong *local_130;
  ulong *puStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  ulong *local_100;
  ulong *puStack_f8;
  ulong local_f0;
  ulong *puStack_e8;
  undefined8 local_d8;
  undefined8 local_c8;
  char local_c0;
  char *local_b8;
  char *pcStack_b0;
  ulong local_a8;
  ulong uStack_a0;
  long local_98;
  byte local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  
  lVar6 = 0;
  FUN_100344010();
  local_188 = *(long *)(lVar6 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_188 + 0x40));
  puVar13 = (ulong *)((long)&uStack_1d0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar6 = (long)puVar13 - extraout_x12;
  local_190 = lVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar6 = lVar6 - extraout_x12_00;
  local_198 = lVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  FUN_10008645c(param_1,param_2);
  puVar19 = param_1;
  _Var9.unknown = (undefined *)param_2;
  FUN_10025dd5c(param_1,param_2,FUN_10025e0e4,0);
  if ((ulong *)_Var9.unknown == (ulong *)0x0) {
    local_100 = param_1;
    puStack_f8 = param_2;
    FUN_10008645c(param_1,param_2);
    puVar7 = &DAT_100775a60;
    FUN_1001be828(&DAT_100775a60);
    ppuVar8 = &local_130;
    _swift_dynamicCast(ppuVar8,&local_100,PTR___type_metadata_for_Foundation_Data_1006fd778,puVar7,6
                      );
    if (((ulong)ppuVar8 & 1) == 0) {
      local_110 = 0;
      uStack_118 = 0;
      local_120 = 0;
      puStack_128 = (ulong *)0x0;
      local_130 = (ulong *)0x0;
      FUN_1003ec9a4(&local_130);
    }
    else {
      FUN_10009c110(&local_130,&local_f0);
      FUN_10003655c(&local_f0,local_d8);
      bVar5 = Swift::_HasContiguousBytes::get__providesContiguousBytesNoCopy();
      if (bVar5) {
        FUN_10003655c(&local_f0,local_d8);
        Swift::_HasContiguousBytes::_withUnsafeBytes();
        FUN_1000863a4(param_1,param_2);
        _Var9.unknown = (undefined *)puStack_128;
        puVar19 = local_130;
        FUN_100009f08(&local_f0);
        goto LAB_1003ebf74;
      }
      FUN_100009f08(&local_f0);
    }
    puVar19 = param_1;
    _Var9.unknown = (undefined *)param_2;
    FUN_1003eba4c(param_1,param_2);
  }
  FUN_1000863a4(param_1,param_2);
LAB_1003ebf74:
  FUN_10044c890(puVar19,_Var9.unknown);
  if (unaff_x21 == 0) {
    _swift_bridgeObjectRelease(_Var9.unknown);
    uVar24 = puVar19[2];
    if (uVar24 == 0) {
      _swift_bridgeObjectRelease(puVar19);
      puVar23 = (ulong *)PTR___swiftEmptyArrayStorage_1007028e8;
    }
    else {
      local_130 = (ulong *)PTR___swiftEmptyArrayStorage_1007028e8;
      FUN_10037a2e0(0,uVar24,0);
      uVar20 = 0;
      local_1a0 = puVar19 + 4;
      lVar25 = 0;
      puVar23 = local_130;
      local_1c8 = puVar19;
      local_1b8 = uVar24;
      local_1b0 = lVar6 - extraout_x12_01;
      local_1a8 = puVar13;
      do {
        pcVar22 = (char *)0x4349464954524543;
        pvVar21 = (void *)0xeb00000000455441;
        pSVar14 = (String *)(local_1a0 + uVar20 * 3);
        _Var9.unknown = pSVar14->bridgeObject;
        SVar29 = *pSVar14;
        pcVar26 = pSVar14[1].str;
        if ((pSVar14->str != (undefined *)0x4349464954524543 ||
             _Var9.unknown != (undefined *)0xeb00000000455441) &&
           (bVar5 = Swift::_stringCompareWithSmolCheck
                              ((_StringGuts)pSVar14->str,_Var9,(_StringComparisonResult)0x43),
           !bVar5)) {
          local_f0 = 0;
          puStack_e8 = (ulong *)0xe000000000000000;
          _Var12.unknown = (undefined *)0x2;
          _swift_bridgeObjectRetain_n(_Var9.unknown);
          _swift_bridgeObjectRetain(pcVar26);
          Swift::_StringGuts::grow(0x3f,_Var12);
          SVar28.bridgeObject = (void *)0x80000001005a9dc0;
          SVar28.str = (char *)0xd000000000000028;
          SVar32.bridgeObject = pvVar21;
          SVar32.str = pcVar22;
          Swift::String::append(SVar28,SVar32);
          _swift_bridgeObjectRetain(_Var9.unknown);
          SVar33.bridgeObject = pvVar21;
          SVar33.str = pcVar22;
          Swift::String::append(SVar29,SVar33);
          _swift_bridgeObjectRelease_n(_Var9.unknown,2);
          SVar29.bridgeObject = (void *)0xeb00000000206465;
          SVar29.str = (char *)0x746365707845202e;
          SVar34.bridgeObject = pvVar21;
          SVar34.str = pcVar22;
          Swift::String::append(SVar29,SVar34);
          SVar30.bridgeObject = (void *)0xeb00000000455441;
          SVar30.str = (char *)0x4349464954524543;
          SVar35.bridgeObject = pvVar21;
          SVar35.str = pcVar22;
          Swift::String::append(SVar30,SVar35);
          SVar31.bridgeObject = (void *)0xe800000000000000;
          SVar31.str = (char *)0x64616574736e6920;
          SVar36.bridgeObject = pvVar21;
          SVar36.str = pcVar22;
          Swift::String::append(SVar31,SVar36);
          param_2 = puStack_e8;
          uVar24 = local_f0;
          FUN_100457d3c(local_f0,puStack_e8,0xd00000000000001b,0x80000001005a9df0,0x58);
          puVar19 = param_2;
          _swift_bridgeObjectRelease();
          FUN_1003333f4();
          _swift_allocError(&DAT_10073b0e8,puVar19,0,0);
          *puVar19 = uVar24;
          _swift_willThrow();
          _swift_bridgeObjectRelease(local_1c8);
          _swift_release(puVar23);
          _swift_bridgeObjectRelease(pcVar26);
          goto LAB_1003ebf90;
        }
        puVar19 = (ulong *)(*(long *)(pcVar26 + 0x10) << 1 | 1);
        local_138 = uVar20;
        _swift_bridgeObjectRetain_n(pcVar26,3);
        _swift_bridgeObjectRetain_n(_Var9.unknown,2);
        pcVar22 = pcVar26 + 0x20;
        uVar24 = 0;
        pcVar10 = pcVar26;
        puVar13 = puVar19;
        FUN_10042def4();
        if (lVar25 != 0) {
          _swift_bridgeObjectRelease(local_1c8);
          _swift_release(puVar23);
          _swift_bridgeObjectRelease_n(_Var9.unknown,2);
          uVar18 = 3;
LAB_1003ec490:
          _swift_bridgeObjectRelease_n(pcVar26,uVar18);
          return puVar19;
        }
        uVar20 = (ulong)puVar13 >> 1;
        if (uVar24 == uVar20) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x1003ec630);
          (*pcVar4)();
        }
        if ((long)uVar20 <= (long)uVar24) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x1003ec634);
          (*pcVar4)();
        }
        pcVar11 = pcVar22 + uVar24 * 0x60;
        uVar18 = *(undefined8 *)pcVar11;
        cVar1 = pcVar11[8];
        bVar2 = pcVar11[0x18];
        uStack_158 = *(undefined8 *)(pcVar11 + 0x28);
        local_160 = *(undefined8 *)(pcVar11 + 0x20);
        uStack_148 = *(undefined8 *)(pcVar11 + 0x38);
        local_150 = *(undefined8 *)(pcVar11 + 0x30);
        uVar27 = uVar24 + 1;
        local_178 = lVar25;
        local_170 = _Var9.unknown;
        local_168 = puVar23;
        if ((bVar2 & 1) == 0) {
          pcVar22 = *(char **)(pcVar11 + 0x40);
          if (pcVar22 == (char *)0x0) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x1003ec664);
            (*pcVar4)();
          }
          local_180 = *(char **)(pcVar11 + 0x48);
          uVar24 = *(ulong *)(pcVar11 + 0x50);
          local_1c0 = *(ulong *)(pcVar11 + 0x58);
          _swift_unknownObjectRetain(local_160);
          _swift_unknownObjectRetain(pcVar22);
          _swift_bridgeObjectRelease(pcVar26);
          _swift_unknownObjectRelease();
          lVar6 = 0;
          pcVar11 = pcVar10;
          uStack_a0 = local_1c0;
        }
        else {
          lVar6 = *(long *)(pcVar11 + 0x10);
          uVar16 = uVar20;
          if (uVar27 != uVar20) {
            plVar17 = (long *)(pcVar22 + (uVar24 * 0xc + 0xe) * 8);
            uVar15 = uVar27;
            do {
              if ((long)uVar20 <= (long)uVar15) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1,0x1003ec62c);
                (*pcVar4)();
              }
              uVar16 = uVar15;
              if (*plVar17 <= lVar6) break;
              uVar15 = uVar15 + 1;
              plVar17 = plVar17 + 0xc;
              uVar16 = uVar20;
            } while (uVar20 != uVar15);
            if ((long)uVar16 <= (long)uVar24) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x1003ec640);
              (*pcVar4)();
            }
            if ((long)uVar16 < 0) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x1003ec644);
              (*pcVar4)();
            }
          }
          lVar25 = uVar16 - uVar27;
          if (SBORROW8(uVar16,uVar27)) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x1003ec648);
            (*pcVar4)();
          }
          if (lVar25 < 0) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x1003ec64c);
            (*pcVar4)();
          }
          if (SBORROW8(uVar20,uVar27)) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x1003ec650);
            (*pcVar4)();
          }
          if (((lVar25 == 0) || ((long)(uVar20 - uVar27) < 0)) ||
             (uVar15 = uVar20, lVar25 <= (long)(uVar20 - uVar27))) {
            uVar15 = uVar27 + lVar25;
            if (SCARRY8(uVar27,lVar25)) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x1003ec65c);
              (*pcVar4)();
            }
            if ((long)uVar20 < (long)uVar15) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x1003ec654);
              (*pcVar4)();
            }
          }
          if ((long)uVar15 <= (long)uVar24) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x1003ec658);
            (*pcVar4)();
          }
          if (uVar27 != uVar16) {
            plVar17 = (long *)(pcVar22 + (uVar24 * 0xc + 0xe) * 8);
            uVar24 = uVar27;
            do {
              if ((long)uVar16 <= (long)uVar24) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1,0x1003ec624);
                (*pcVar4)();
              }
              if (*plVar17 <= lVar6) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1,0x1003ec628);
                (*pcVar4)();
              }
              uVar24 = uVar24 + 1;
              plVar17 = plVar17 + 0xc;
            } while (uVar16 != uVar24);
            if (*(long *)(pcVar22 + (uVar27 * 0xc + 2) * 8) != lVar6 + 1) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x1003ec660);
              (*pcVar4)();
            }
          }
          local_180 = pcVar22;
          _swift_unknownObjectRetain(local_160);
          pcVar11 = pcVar26;
          _swift_bridgeObjectRelease();
          pcVar22 = pcVar10;
          uStack_a0 = (ulong)puVar13 & 1 | uVar16 << 1;
          uVar24 = uVar27;
          uVar27 = uVar15;
        }
        local_90 = bVar2 ^ 1;
        local_f0 = CONCAT71(local_f0._1_7_,bVar2) ^ 1;
        pcStack_b0 = local_180;
        uStack_80 = uStack_158;
        local_88 = local_160;
        uStack_70 = uStack_148;
        local_78 = local_150;
        local_c8 = uVar18;
        local_c0 = cVar1;
        local_b8 = pcVar22;
        local_a8 = uVar24;
        local_98 = lVar6;
        if (SBORROW8(uVar20,uVar27)) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x1003ec638);
          (*pcVar4)();
        }
        if (uVar20 != uVar27) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x1003ec63c);
          (*pcVar4)();
        }
        FUN_10043af40();
        lVar25 = local_178;
        puVar19 = local_1a8;
        FUN_100343048(local_1a8,&local_c8,*(undefined8 *)pcVar11,pcVar11[8]);
        lVar6 = local_190;
        if (lVar25 != 0) {
          _swift_bridgeObjectRelease(local_1c8);
          _swift_release(local_168);
          _swift_bridgeObjectRelease_n(pcVar26,2);
          uVar18 = 2;
          pcVar26 = local_170;
          goto LAB_1003ec490;
        }
        FUN_10023d79c(puVar19,local_190);
        lVar3 = local_198;
        FUN_10023d79c(lVar6,local_198);
        _swift_bridgeObjectRelease(pcVar26);
        pcVar22 = local_170;
        _swift_bridgeObjectRelease(local_170);
        lVar6 = local_1b0;
        FUN_10023d79c(lVar3,local_1b0);
        _swift_bridgeObjectRelease(pcVar26);
        _swift_bridgeObjectRelease(pcVar22);
        local_130 = local_168;
        uVar24 = local_168[2];
        if (local_168[3] >> 1 <= uVar24) {
          FUN_10037a2e0(1 < local_168[3],uVar24 + 1,1);
        }
        puVar23 = local_130;
        uVar20 = local_138 + 1;
        local_130[2] = uVar24 + 1;
        FUN_10023d79c(lVar6,(undefined *)
                            ((long)local_130 +
                            *(long *)(local_188 + 0x48) * uVar24 +
                            ((ulong)*(byte *)(local_188 + 0x50) + 0x20 &
                            ((ulong)*(byte *)(local_188 + 0x50) ^ 0xffffffffffffffff))));
      } while (uVar20 != local_1b8);
      _swift_bridgeObjectRelease(local_1c8);
    }
    param_2 = puVar23;
    FUN_1003ebac0(puVar23);
    _swift_bridgeObjectRelease(puVar23);
  }
  else {
LAB_1003ebf90:
    _swift_bridgeObjectRelease(_Var9.unknown);
  }
  return param_2;
}


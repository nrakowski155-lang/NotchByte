// rea decompile_all
// name: FUN_100406004
// address: 0x100406004
// body: available
// range: 0x100406004-0x100406c23 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_100406004(undefined8 param_1,undefined8 param_2)

{
  ulong uVar1;
  ulong uVar2;
  code *pcVar3;
  undefined8 *puVar4;
  ulong *puVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  undefined *puVar10;
  ulong *puVar11;
  ulong uVar12;
  ulong *puVar13;
  _StringGuts _Var14;
  _StringGuts _Var15;
  undefined8 uVar16;
  ulong *puVar17;
  _StringGuts _Var18;
  _StringGuts _Var19;
  code *pcVar20;
  long extraout_x8;
  long extraout_x8_00;
  long lVar21;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  undefined *puVar22;
  long extraout_x8_04;
  long extraout_x8_05;
  long extraout_x8_06;
  ulong *puVar23;
  undefined8 *puVar24;
  ulong *puVar25;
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
  uint uVar26;
  undefined8 uVar27;
  ulong uVar28;
  ulong *puVar29;
  ulong *puVar30;
  ulong *puVar31;
  undefined8 *puVar32;
  ulong *puVar33;
  long lVar34;
  ulong local_100 [4];
  undefined *local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  undefined *local_b8;
  undefined8 *local_b0;
  undefined8 *local_a8;
  undefined8 *local_a0;
  ulong *local_98;
  ulong *local_90;
  ulong *local_88;
  ulong *local_80;
  ulong *local_78;
  undefined8 local_70;
  
  lVar8 = 0;
  local_70 = param_1;
  FUN_1003f25e4();
  local_100[3] = lVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar8 + -8) + 0x40));
  puVar24 = (undefined8 *)((long)local_100 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  lVar8 = 0;
  local_b0 = puVar24;
  FUN_100405ff0();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar8 + -8) + 0x40));
  lVar21 = (long)puVar24 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar8 = 0;
  local_c8 = lVar21;
  FUN_1003f25d0();
  local_100[2] = lVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar8 + -8) + 0x40));
  lVar21 = lVar21 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  lVar8 = 0;
  local_c0 = lVar21;
  FUN_1003f25bc();
  local_d8 = lVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar8 + -8) + 0x40));
  lVar21 = lVar21 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  lVar8 = 0;
  local_d0 = lVar21;
  FUN_1003f25a8();
  local_100[1] = lVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar8 + -8) + 0x40));
  puVar22 = (undefined *)(lVar21 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0));
  uVar9 = 0;
  local_b8 = puVar22;
  FUN_1003f2594();
  local_100[0] = uVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(uVar9 - 8) + 0x40));
  puVar22 = puVar22 + -(extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  lVar21 = 0;
  local_e0 = puVar22;
  FUN_1003edcf0();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar21 + -8) + 0x40));
  local_a0 = (undefined8 *)(puVar22 + -(extraout_x8_05 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar23 = (ulong *)((long)(puVar22 + -(extraout_x8_05 + 0xfU & 0xfffffffffffffff0)) - extraout_x12
                     );
  local_78 = puVar23;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar23 = (ulong *)((long)puVar23 - extraout_x12_00);
  local_88 = puVar23;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar24 = (undefined8 *)((long)puVar23 - extraout_x12_01);
  local_a8 = puVar24;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar29 = (ulong *)((long)puVar24 - extraout_x12_02);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar33 = (ulong *)((long)puVar29 - extraout_x12_03);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar32 = (undefined8 *)((long)puVar33 - extraout_x12_04);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_98 = (ulong *)((long)puVar32 - extraout_x12_05);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar25 = (ulong *)(((long)puVar32 - extraout_x12_05) - extraout_x12_06);
  local_90 = puVar25;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar25 = (ulong *)((long)puVar25 - extraout_x12_07);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_80 = (ulong *)((long)puVar25 - extraout_x12_08);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar31 = (ulong *)(((long)puVar25 - extraout_x12_08) - extraout_x12_09);
  puVar22 = &DAT_100775fa8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar22 + -8) + 0x40));
  lVar34 = (long)puVar31 - (extraout_x8_06 + 0xfU & 0xfffffffffffffff0);
  puVar23 = (ulong *)(lVar34 + *(int *)(puVar22 + 0x30));
  FUN_100009368(local_70,lVar34,FUN_1003edcf0);
  FUN_100009368(param_2,puVar23,FUN_1003edcf0);
  lVar8 = lVar34;
  _swift_getEnumCaseMultiPayload(lVar34,lVar21);
  puVar17 = local_78;
  puVar5 = local_80;
  puVar30 = local_88;
  puVar11 = local_90;
  puVar13 = local_98;
  puVar4 = local_a0;
  puVar24 = local_a8;
  iVar7 = (int)lVar8;
  if (iVar7 < 6) {
    if (iVar7 < 3) {
      if (iVar7 == 0) {
        FUN_100009368(lVar34,puVar31,FUN_1003edcf0);
        puVar13 = puVar23;
        _swift_getEnumCaseMultiPayload(puVar23,lVar21);
        puVar22 = local_e0;
        if ((int)puVar13 != 0) {
          pcVar20 = FUN_1003f2594;
LAB_10040698c:
          FUN_100014e90(puVar31,pcVar20);
          goto LAB_1004069f0;
        }
        FUN_100014e4c(puVar23,local_e0,FUN_1003f2594);
        puVar23 = puVar31;
        FUN_100343e3c(puVar31,puVar22);
        puVar17 = puVar31;
        if (((ulong)puVar23 & 1) != 0) {
          uVar9 = *(ulong *)((long)puVar31 + (long)*(int *)(local_100[0] + 0x14));
          FUN_100350448(uVar9,*(undefined8 *)(puVar22 + *(int *)(local_100[0] + 0x14)));
          if ((uVar9 & 1) != 0) {
            pcVar20 = FUN_1003f2594;
            goto LAB_100406b50;
          }
        }
        pcVar20 = FUN_1003f2594;
LAB_100406b88:
        FUN_100014e90(puVar22,pcVar20);
        goto LAB_100406b94;
      }
      if (iVar7 == 1) {
        FUN_100009368(lVar34,local_80,FUN_1003edcf0);
        puVar13 = puVar23;
        _swift_getEnumCaseMultiPayload(puVar23,lVar21);
        puVar22 = local_b8;
        if ((int)puVar13 != 1) {
          pcVar20 = FUN_1003f25a8;
          puVar31 = puVar5;
          goto LAB_10040698c;
        }
        FUN_100014e4c(puVar23,local_b8,FUN_1003f25a8);
        _Var14.unknown = (undefined *)puVar5;
        _Var18.unknown = puVar22;
        FUN_100343e3c();
        puVar17 = puVar5;
        if (((ulong)_Var14.unknown & 1) != 0) {
          pcVar20 = *(code **)(puVar22 + *(int *)(local_100[1] + 0x14));
          (**(code **)((long)puVar5 + (long)*(int *)(local_100[1] + 0x14)))();
          _Var15.unknown = _Var14.unknown;
          _Var19.unknown = _Var18.unknown;
          (*pcVar20)();
          if ((_Var14.unknown == _Var15.unknown) && (_Var18.unknown == _Var19.unknown)) {
            _swift_bridgeObjectRelease(_Var18.unknown);
            _swift_bridgeObjectRelease(_Var19.unknown);
          }
          else {
            bVar6 = Swift::_stringCompareWithSmolCheck
                              (_Var14,_Var18,(_StringComparisonResult)(__int8)_Var15.unknown);
            _swift_bridgeObjectRelease(_Var18.unknown);
            _swift_bridgeObjectRelease(_Var19.unknown);
            if (!bVar6) goto LAB_100406b7c;
          }
          pcVar20 = FUN_1003f25a8;
LAB_100406b50:
          FUN_100014e90(puVar22,pcVar20);
LAB_100406b5c:
          FUN_100014e90(puVar17,pcVar20);
          goto LAB_100406b70;
        }
LAB_100406b7c:
        pcVar20 = FUN_1003f25a8;
        goto LAB_100406b88;
      }
      FUN_100009368(lVar34,puVar25,FUN_1003edcf0);
      puVar10 = (undefined *)*puVar25;
      pcVar20 = (code *)puVar25[1];
      uVar9 = puVar25[2];
      puVar13 = puVar23;
      _swift_getEnumCaseMultiPayload(puVar23,lVar21);
      if ((int)puVar13 != 2) {
        _swift_release(uVar9);
        _swift_bridgeObjectRelease(puVar10);
        goto LAB_1004069f0;
      }
      puVar22 = (undefined *)*puVar23;
      pcVar3 = (code *)puVar23[1];
      uVar28 = puVar23[2];
      _Var14.unknown = puVar10;
      _Var18.unknown = puVar22;
      FUN_10034f078();
      if (((ulong)_Var14.unknown & 1) != 0) {
        (*pcVar20)();
        _Var15.unknown = _Var14.unknown;
        _Var19.unknown = _Var18.unknown;
        (*pcVar3)();
        if ((_Var14.unknown == _Var15.unknown) && (_Var18.unknown == _Var19.unknown)) {
          _swift_release(uVar9);
          _swift_bridgeObjectRelease(puVar10);
          _swift_release(uVar28);
          _swift_bridgeObjectRelease(puVar22);
          _swift_bridgeObjectRelease(_Var18.unknown);
          _swift_bridgeObjectRelease(_Var19.unknown);
        }
        else {
          bVar6 = Swift::_stringCompareWithSmolCheck
                            (_Var14,_Var18,(_StringComparisonResult)(__int8)_Var15.unknown);
          _swift_release(uVar9);
          _swift_bridgeObjectRelease(puVar10);
          _swift_release(uVar28);
          _swift_bridgeObjectRelease(puVar22);
          _swift_bridgeObjectRelease(_Var18.unknown);
          _swift_bridgeObjectRelease(_Var19.unknown);
          if (!bVar6) goto LAB_100406ba8;
        }
        goto LAB_100406b70;
      }
      _swift_release(uVar9);
      _swift_bridgeObjectRelease(puVar10);
      _swift_release(uVar28);
LAB_100406b0c:
      _swift_bridgeObjectRelease(puVar22);
    }
    else {
      if (iVar7 == 3) {
        FUN_100009368(lVar34,local_90,FUN_1003edcf0);
        puVar13 = puVar23;
        _swift_getEnumCaseMultiPayload(puVar23,lVar21);
        lVar8 = local_d0;
        if ((int)puVar13 != 3) {
          pcVar20 = FUN_1003f25bc;
LAB_1004069b4:
          FUN_100014e90(puVar11,pcVar20);
          goto LAB_1004069f0;
        }
        FUN_100014e4c(puVar23,local_d0,FUN_1003f25bc);
        puVar23 = puVar11;
        FUN_100343e3c(puVar11,lVar8);
        puVar17 = puVar11;
        if (((ulong)puVar23 & 1) != 0) {
          uVar9 = *(ulong *)((long)puVar11 + (long)*(int *)(local_d8 + 0x14));
          FUN_10034f078(uVar9,*(undefined8 *)(lVar8 + *(int *)(local_d8 + 0x14)));
          if ((uVar9 & 1) != 0) {
            uVar9 = *(ulong *)((long)puVar11 + (long)*(int *)(local_d8 + 0x18));
            FUN_100350448(uVar9,*(undefined8 *)(lVar8 + *(int *)(local_d8 + 0x18)));
            if ((uVar9 & 1) != 0) {
              pcVar20 = FUN_1003f25bc;
              goto LAB_100406754;
            }
          }
        }
        pcVar20 = FUN_1003f25bc;
      }
      else {
        if (iVar7 != 4) {
          FUN_100009368(lVar34,puVar32,FUN_1003edcf0);
          uVar27 = *puVar32;
          puVar13 = puVar23;
          _swift_getEnumCaseMultiPayload(puVar23,lVar21);
          if ((int)puVar13 == 5) {
            uVar9 = *puVar23;
LAB_1004068dc:
            uVar16 = uVar27;
            FUN_10034f078(uVar27,uVar9);
            uVar26 = (uint)uVar16;
            _swift_bridgeObjectRelease(uVar9);
            _swift_bridgeObjectRelease(uVar27);
            goto LAB_1004068fc;
          }
LAB_100406948:
          _swift_bridgeObjectRelease(uVar27);
          goto LAB_1004069f0;
        }
        FUN_100009368(lVar34,local_98,FUN_1003edcf0);
        puVar11 = puVar23;
        _swift_getEnumCaseMultiPayload(puVar23,lVar21);
        lVar8 = local_c0;
        if ((int)puVar11 != 4) {
          pcVar20 = FUN_1003f25d0;
          puVar11 = puVar13;
          goto LAB_1004069b4;
        }
        FUN_100014e4c(puVar23,local_c0,FUN_1003f25d0);
        puVar23 = puVar13;
        FUN_100343e3c(puVar13,lVar8);
        puVar17 = puVar13;
        if (((ulong)puVar23 & 1) != 0) {
          uVar9 = *(ulong *)((long)puVar13 + (long)*(int *)(local_100[2] + 0x14));
          FUN_10034f078(uVar9,*(undefined8 *)(lVar8 + *(int *)(local_100[2] + 0x14)));
          if ((uVar9 & 1) != 0) {
            pcVar20 = FUN_1003f25d0;
LAB_100406754:
            FUN_100014e90(lVar8,pcVar20);
            goto LAB_100406b5c;
          }
        }
        pcVar20 = FUN_1003f25d0;
      }
      FUN_100014e90(lVar8,pcVar20);
LAB_100406b94:
      FUN_100014e90(puVar17,pcVar20);
    }
LAB_100406ba8:
    FUN_100014e90(lVar34,FUN_1003edcf0);
  }
  else {
    if (iVar7 < 9) {
      if (iVar7 == 6) {
        FUN_100009368(lVar34,puVar33,FUN_1003edcf0);
        uVar9 = *puVar33;
        uVar28 = puVar33[1];
        puVar13 = puVar23;
        _swift_getEnumCaseMultiPayload(puVar23,lVar21);
        if ((int)puVar13 == 6) {
          uVar1 = *puVar23;
          uVar2 = puVar23[1];
          uVar12 = uVar9;
          FUN_10034f078(uVar9,uVar1);
          if ((uVar12 & 1) == 0) {
            _swift_bridgeObjectRelease(uVar2);
            _swift_bridgeObjectRelease(uVar1);
            _swift_bridgeObjectRelease(uVar28);
            _swift_bridgeObjectRelease(uVar9);
            goto LAB_100406ba8;
          }
          uVar12 = uVar28;
          FUN_10034f078(uVar28,uVar2);
          _swift_bridgeObjectRelease(uVar2);
          _swift_bridgeObjectRelease(uVar1);
          _swift_bridgeObjectRelease(uVar28);
          _swift_bridgeObjectRelease(uVar9);
joined_r0x0001004064f4:
          if ((uVar12 & 1) == 0) goto LAB_100406ba8;
          goto LAB_100406b70;
        }
        _swift_bridgeObjectRelease(uVar28);
        _swift_bridgeObjectRelease(uVar9);
      }
      else {
        if (iVar7 != 7) {
          FUN_100009368(lVar34,local_a8,FUN_1003edcf0);
          uVar27 = *puVar24;
          puVar13 = puVar23;
          _swift_getEnumCaseMultiPayload(puVar23,lVar21);
          if ((int)puVar13 == 8) {
            uVar9 = *puVar23;
            goto LAB_1004068dc;
          }
          goto LAB_100406948;
        }
        FUN_100009368(lVar34,puVar29,FUN_1003edcf0);
        puVar22 = (undefined *)*puVar29;
        uVar9 = puVar29[1];
        puVar13 = puVar23;
        _swift_getEnumCaseMultiPayload(puVar23,lVar21);
        if ((int)puVar13 == 7) {
          uVar28 = *puVar23;
          uVar1 = puVar23[1];
          puVar10 = puVar22;
          FUN_10034f078(puVar22,uVar28);
          if (((ulong)puVar10 & 1) == 0) {
            _swift_bridgeObjectRelease(uVar1);
            _swift_bridgeObjectRelease(uVar28);
            _swift_bridgeObjectRelease(uVar9);
            goto LAB_100406b0c;
          }
          uVar12 = uVar9;
          FUN_10034f078(uVar9,uVar1);
          _swift_bridgeObjectRelease(uVar1);
          _swift_bridgeObjectRelease(uVar28);
          _swift_bridgeObjectRelease(uVar9);
          _swift_bridgeObjectRelease(puVar22);
          goto joined_r0x0001004064f4;
        }
        _swift_bridgeObjectRelease(uVar9);
        _swift_bridgeObjectRelease(puVar22);
      }
    }
    else {
      if (iVar7 == 9) {
        FUN_100009368(lVar34,local_88,FUN_1003edcf0);
        puVar13 = puVar23;
        _swift_getEnumCaseMultiPayload(puVar23,lVar21);
        lVar8 = local_c8;
        if ((int)puVar13 == 9) {
          FUN_100014e4c(puVar23,local_c8,FUN_100405ff0);
          puVar23 = puVar30;
          FUN_100343e3c(puVar30,lVar8);
          uVar26 = (uint)puVar23;
          FUN_100014e90(lVar8,FUN_100405ff0);
          FUN_100014e90(puVar30,FUN_100405ff0);
LAB_1004068fc:
          FUN_100014e90(lVar34,FUN_1003edcf0);
          goto LAB_100406bb0;
        }
        pcVar20 = FUN_100405ff0;
      }
      else {
        if (iVar7 != 10) {
          FUN_100009368(lVar34,local_a0,FUN_1003edcf0);
          uVar27 = *puVar4;
          puVar13 = puVar23;
          _swift_getEnumCaseMultiPayload(puVar23,lVar21);
          if ((int)puVar13 != 0xb) {
            _swift_errorRelease(uVar27);
            goto LAB_1004069f0;
          }
          _swift_errorRelease(*puVar23);
          _swift_errorRelease(uVar27);
LAB_100406b70:
          FUN_100014e90(lVar34,FUN_1003edcf0);
          uVar26 = 1;
          goto LAB_100406bb0;
        }
        FUN_100009368(lVar34,local_78,FUN_1003edcf0);
        puVar13 = puVar23;
        _swift_getEnumCaseMultiPayload(puVar23,lVar21);
        puVar24 = local_b0;
        if ((int)puVar13 == 10) {
          FUN_100014e4c(puVar23,local_b0,FUN_1003f25e4);
          uVar9 = *puVar17;
          FUN_10034f078(uVar9,*puVar24);
          if ((uVar9 & 1) != 0) {
            puVar22 = (undefined *)((long)puVar17 + (long)*(int *)(local_100[3] + 0x14));
            FUN_100343e3c(puVar22,(long)puVar24 + (long)*(int *)(local_100[3] + 0x14));
            if (((ulong)puVar22 & 1) != 0) {
              pcVar20 = FUN_1003f25e4;
              FUN_100014e90(puVar24,FUN_1003f25e4);
              goto LAB_100406b5c;
            }
          }
          pcVar20 = FUN_1003f25e4;
          FUN_100014e90(puVar24,FUN_1003f25e4);
          goto LAB_100406b94;
        }
        pcVar20 = FUN_1003f25e4;
        puVar30 = puVar17;
      }
      FUN_100014e90(puVar30,pcVar20);
    }
LAB_1004069f0:
    FUN_10024dacc(lVar34,&DAT_100775fa8);
  }
  uVar26 = 0;
LAB_100406bb0:
  return uVar26 & 1;
}


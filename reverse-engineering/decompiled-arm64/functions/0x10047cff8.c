// rea decompile_all
// name: FUN_10047cff8
// address: 0x10047cff8
// body: available
// range: 0x10047cff8-0x10047d83f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_10047cff8(undefined8 param_1,undefined8 param_2)

{
  byte bVar1;
  ushort uVar2;
  float fVar3;
  _StringGuts _Var4;
  bool bVar5;
  Date DVar6;
  byte *pbVar7;
  _StringComparisonResult *p_Var8;
  long lVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  Date DVar16;
  uint uVar17;
  long extraout_x8;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  uint uVar18;
  long lVar19;
  Date DVar20;
  Date DVar21;
  long lVar22;
  code *pcVar23;
  long lVar24;
  double dVar25;
  undefined1 auStack_e0 [8];
  _StringComparisonResult local_d8;
  undefined1 uStack_d7;
  undefined2 uStack_d6;
  undefined4 uStack_d4;
  undefined *puStack_d0;
  byte local_c0;
  undefined1 uStack_bf;
  undefined2 uStack_be;
  undefined4 uStack_bc;
  _StringGuts _Stack_b8;
  undefined1 auStack_b0 [32];
  undefined1 auStack_90 [32];
  
  DVar6 = Foundation::Date::typeMetadataAccessor();
  lVar24 = *(long *)(DVar6.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar24 + 0x40));
  DVar20.unknown = auStack_e0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar21.unknown = DVar20.unknown + -extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar19 = (long)DVar21.unknown - extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar22 = lVar19 - extraout_x12_01;
  FUN_10000e624(param_1,auStack_b0);
  FUN_10000e624(param_2,auStack_90);
  puVar11 = PTR___type_metadata_for_Any_1007028c8;
  pbVar7 = &local_c0;
  _swift_dynamicCast(pbVar7,auStack_b0,PTR___type_metadata_for_Any_1007028c8 + 8,
                     PTR___type_metadata_for_Foundation_Data_1006fd778,0);
  _Var4.unknown = _Stack_b8.unknown;
  if ((int)pbVar7 == 0) {
LAB_10047d15c:
    lVar9 = lVar22;
    _swift_dynamicCast(lVar22,auStack_b0,puVar11 + 8,DVar6.unknown,0);
    if ((int)lVar9 != 0) {
      lVar9 = lVar19;
      _swift_dynamicCast(lVar19,auStack_90,puVar11 + 8,DVar6.unknown,0);
      if ((int)lVar9 != 0) {
        pcVar23 = *(code **)(lVar24 + 0x20);
        (*pcVar23)(DVar21.unknown,lVar22,DVar6.unknown);
        DVar16 = DVar6;
        (*pcVar23)(DVar20.unknown,lVar19);
        bVar5 = Foundation::Date::___infix(DVar21,DVar20,DVar16);
        uVar18 = (uint)bVar5;
        pcVar23 = *(code **)(lVar24 + 8);
        (*pcVar23)(DVar20.unknown,DVar6.unknown);
        (*pcVar23)(DVar21.unknown,DVar6.unknown);
        goto LAB_10047d400;
      }
      (**(code **)(lVar24 + 8))(lVar22,DVar6.unknown);
    }
    pbVar7 = &local_c0;
    _swift_dynamicCast(pbVar7,auStack_b0,puVar11 + 8,PTR___type_metadata_for_Swift_Bool_100701758,0)
    ;
    bVar1 = local_c0;
    if ((int)pbVar7 != 0) {
      p_Var8 = &local_d8;
      _swift_dynamicCast(p_Var8,auStack_90,puVar11 + 8,PTR___type_metadata_for_Swift_Bool_100701758,
                         0);
      if ((int)p_Var8 != 0) {
        uVar18 = (byte)(bVar1 ^ local_d8.value) ^ 1;
        goto LAB_10047d400;
      }
    }
    pbVar7 = &local_c0;
    _swift_dynamicCast(pbVar7,auStack_b0,puVar11 + 8,PTR___type_metadata_for_Swift_UInt8_1007026c8,0
                      );
    bVar1 = local_c0;
    if ((int)pbVar7 == 0) {
LAB_10047d290:
      pbVar7 = &local_c0;
      _swift_dynamicCast(pbVar7,auStack_b0,puVar11 + 8,PTR___type_metadata_for_Swift_Int8_100702568,
                         0);
      bVar1 = local_c0;
      if ((int)pbVar7 != 0) {
        p_Var8 = &local_d8;
        _swift_dynamicCast(p_Var8,auStack_90,puVar11 + 8,
                           PTR___type_metadata_for_Swift_Int8_100702568,0);
        if ((int)p_Var8 != 0) goto LAB_10047d2d4;
      }
      pbVar7 = &local_c0;
      _swift_dynamicCast(pbVar7,auStack_b0,puVar11 + 8,
                         PTR___type_metadata_for_Swift_UInt16_100702768,0);
      if ((int)pbVar7 != 0) {
        uVar2 = CONCAT11(uStack_bf,local_c0);
        p_Var8 = &local_d8;
        _swift_dynamicCast(p_Var8,auStack_90,puVar11 + 8,
                           PTR___type_metadata_for_Swift_UInt16_100702768,0);
        if ((int)p_Var8 == 0) goto LAB_10047d320;
LAB_10047d364:
        uVar18 = (uint)uVar2;
        uVar17 = (uint)CONCAT11(uStack_d7,local_d8.value);
        goto LAB_10047d3f8;
      }
LAB_10047d320:
      pbVar7 = &local_c0;
      _swift_dynamicCast(pbVar7,auStack_b0,puVar11 + 8,PTR___type_metadata_for_Swift_Int16_1007025d0
                         ,0);
      if ((int)pbVar7 != 0) {
        uVar2 = CONCAT11(uStack_bf,local_c0);
        p_Var8 = &local_d8;
        _swift_dynamicCast(p_Var8,auStack_90,puVar11 + 8,
                           PTR___type_metadata_for_Swift_Int16_1007025d0,0);
        if ((int)p_Var8 != 0) goto LAB_10047d364;
      }
      pbVar7 = &local_c0;
      _swift_dynamicCast(pbVar7,auStack_b0,puVar11 + 8,
                         PTR___type_metadata_for_Swift_UInt32_100702788,0);
      if ((int)pbVar7 != 0) {
        uVar18 = CONCAT22(uStack_be,CONCAT11(uStack_bf,local_c0));
        p_Var8 = &local_d8;
        _swift_dynamicCast(p_Var8,auStack_90,puVar11 + 8,
                           PTR___type_metadata_for_Swift_UInt32_100702788,0);
        if ((int)p_Var8 == 0) goto LAB_10047d3b0;
LAB_10047d3f4:
        uVar17 = CONCAT22(uStack_d6,CONCAT11(uStack_d7,local_d8.value));
        goto LAB_10047d3f8;
      }
LAB_10047d3b0:
      pbVar7 = &local_c0;
      _swift_dynamicCast(pbVar7,auStack_b0,puVar11 + 8,PTR___type_metadata_for_Swift_Int32_1007025f0
                         ,0);
      if ((int)pbVar7 != 0) {
        uVar18 = CONCAT22(uStack_be,CONCAT11(uStack_bf,local_c0));
        p_Var8 = &local_d8;
        _swift_dynamicCast(p_Var8,auStack_90,puVar11 + 8,
                           PTR___type_metadata_for_Swift_Int32_1007025f0,0);
        if ((int)p_Var8 != 0) goto LAB_10047d3f4;
      }
      pbVar7 = &local_c0;
      _swift_dynamicCast(pbVar7,auStack_b0,puVar11 + 8,
                         PTR___type_metadata_for_Swift_UInt64_1007027b8,0);
      if ((int)pbVar7 == 0) {
LAB_10047d47c:
        pbVar7 = &local_c0;
        _swift_dynamicCast(pbVar7,auStack_b0,puVar11 + 8,
                           PTR___type_metadata_for_Swift_Int64_100702618,0);
        if ((int)pbVar7 != 0) {
          lVar19 = CONCAT44(uStack_bc,CONCAT22(uStack_be,CONCAT11(uStack_bf,local_c0)));
          p_Var8 = &local_d8;
          _swift_dynamicCast(p_Var8,auStack_90,puVar11 + 8,
                             PTR___type_metadata_for_Swift_Int64_100702618,0);
          if ((int)p_Var8 != 0) goto LAB_10047d548;
        }
        pbVar7 = &local_c0;
        _swift_dynamicCast(pbVar7,auStack_b0,puVar11 + 8,
                           PTR___type_metadata_for_Swift_UInt_100701bd8,0);
        if ((int)pbVar7 != 0) {
          lVar19 = CONCAT44(uStack_bc,CONCAT22(uStack_be,CONCAT11(uStack_bf,local_c0)));
          p_Var8 = &local_d8;
          _swift_dynamicCast(p_Var8,auStack_90,puVar11 + 8,
                             PTR___type_metadata_for_Swift_UInt_100701bd8,0);
          if ((int)p_Var8 != 0) goto LAB_10047d548;
        }
        pbVar7 = &local_c0;
        _swift_dynamicCast(pbVar7,auStack_b0,puVar11 + 8,PTR___type_metadata_for_Swift_Int_100701880
                           ,0);
        if ((int)pbVar7 != 0) {
          lVar19 = CONCAT44(uStack_bc,CONCAT22(uStack_be,CONCAT11(uStack_bf,local_c0)));
          p_Var8 = &local_d8;
          _swift_dynamicCast(p_Var8,auStack_90,puVar11 + 8,
                             PTR___type_metadata_for_Swift_Int_100701880,0);
          if ((int)p_Var8 != 0) goto LAB_10047d548;
        }
        pbVar7 = &local_c0;
        _swift_dynamicCast(pbVar7,auStack_b0,puVar11 + 8,
                           PTR___type_metadata_for_Swift_Float_1007017f0,0);
        if ((int)pbVar7 != 0) {
          fVar3 = (float)CONCAT22(uStack_be,CONCAT11(uStack_bf,local_c0));
          p_Var8 = &local_d8;
          _swift_dynamicCast(p_Var8,auStack_90,puVar11 + 8,
                             PTR___type_metadata_for_Swift_Float_1007017f0,0);
          if ((int)p_Var8 != 0) {
            bVar5 = fVar3 == (float)CONCAT22(uStack_d6,CONCAT11(uStack_d7,local_d8.value));
            goto LAB_10047d3fc;
          }
        }
        pbVar7 = &local_c0;
        _swift_dynamicCast(pbVar7,auStack_b0,puVar11 + 8,
                           PTR___type_metadata_for_Swift_Double_100701798,0);
        if ((int)pbVar7 == 0) {
LAB_10047d5e8:
          pbVar7 = &local_c0;
          _swift_dynamicCast(pbVar7,auStack_b0,puVar11 + 8,
                             PTR___type_metadata_for_CoreGraphics_CGFloat_100702c48,0);
          if ((int)pbVar7 != 0) {
            dVar25 = (double)CONCAT44(uStack_bc,CONCAT22(uStack_be,CONCAT11(uStack_bf,local_c0)));
            p_Var8 = &local_d8;
            _swift_dynamicCast(p_Var8,auStack_90,puVar11 + 8,
                               PTR___type_metadata_for_CoreGraphics_CGFloat_100702c48,0);
            if ((int)p_Var8 != 0) goto LAB_10047d62c;
          }
          pbVar7 = &local_c0;
          _swift_dynamicCast(pbVar7,auStack_b0,puVar11 + 8,
                             PTR___type_metadata_for_Swift_String_100701480,0);
          if ((int)pbVar7 != 0) {
            _Var4.unknown._1_1_ = uStack_bf;
            _Var4.unknown._0_1_ = local_c0;
            _Var4.unknown._2_2_ = uStack_be;
            _Var4.unknown._4_4_ = uStack_bc;
            p_Var8 = &local_d8;
            _swift_dynamicCast(p_Var8,auStack_90,puVar11 + 8,
                               PTR___type_metadata_for_Swift_String_100701480,0);
            if ((int)p_Var8 != 0) {
              if ((_Var4.unknown ==
                   (undefined *)
                   CONCAT44(uStack_d4,CONCAT22(uStack_d6,CONCAT11(uStack_d7,local_d8.value)))) &&
                 (_Stack_b8.unknown == puStack_d0)) {
                uVar18 = 1;
              }
              else {
                bVar5 = Swift::_stringCompareWithSmolCheck(_Var4,_Stack_b8,local_d8);
                uVar18 = (uint)bVar5;
              }
              _swift_bridgeObjectRelease(puStack_d0);
              _swift_bridgeObjectRelease(_Stack_b8.unknown);
              goto LAB_10047d400;
            }
            _swift_bridgeObjectRelease(_Stack_b8.unknown);
          }
          puVar10 = &DAT_100777c30;
          FUN_1001be828(&DAT_100777c30);
          pbVar7 = &local_c0;
          _swift_dynamicCast(pbVar7,auStack_b0,puVar11 + 8,puVar10,0);
          if ((int)pbVar7 != 0) {
            uVar14 = CONCAT44(uStack_bc,CONCAT22(uStack_be,CONCAT11(uStack_bf,local_c0)));
            p_Var8 = &local_d8;
            _swift_dynamicCast(p_Var8,auStack_90,puVar11 + 8,puVar10,0);
            puVar10 = PTR___swiftEmptyDictionarySingleton_1007028f0;
            if ((int)p_Var8 != 0) {
              uVar15 = CONCAT44(uStack_d4,CONCAT22(uStack_d6,CONCAT11(uStack_d7,local_d8.value)));
              puVar11 = PTR___swiftEmptyDictionarySingleton_1007028f0;
              FUN_10047bb28(PTR___swiftEmptyDictionarySingleton_1007028f0,uVar14);
              _swift_bridgeObjectRelease(uVar14);
              FUN_10047bb28(puVar10,uVar15);
              _swift_bridgeObjectRelease(uVar15);
              puVar12 = puVar11;
              FUN_10047b33c(puVar11,puVar10);
              uVar18 = (uint)puVar12;
              _swift_bridgeObjectRelease(puVar11);
              _swift_bridgeObjectRelease(puVar10);
              goto LAB_10047d400;
            }
            _swift_bridgeObjectRelease(uVar14);
          }
          puVar10 = &DAT_100777c20;
          FUN_1001be828(&DAT_100777c20);
          pbVar7 = &local_c0;
          _swift_dynamicCast(pbVar7,auStack_b0,puVar11 + 8,puVar10,0);
          if ((int)pbVar7 != 0) {
            uVar14 = CONCAT44(uStack_bc,CONCAT22(uStack_be,CONCAT11(uStack_bf,local_c0)));
            p_Var8 = &local_d8;
            _swift_dynamicCast(p_Var8,auStack_90,puVar11 + 8,puVar10,0);
            if ((int)p_Var8 != 0) {
              uVar15 = CONCAT44(uStack_d4,CONCAT22(uStack_d6,CONCAT11(uStack_d7,local_d8.value)));
              uVar13 = uVar14;
              FUN_10047b5c4(uVar14);
              _swift_bridgeObjectRelease(uVar14);
              uVar14 = uVar15;
              FUN_10047b5c4(uVar15);
              _swift_bridgeObjectRelease(uVar15);
              uVar15 = uVar13;
              FUN_10047b778(uVar13,uVar14);
              uVar18 = (uint)uVar15;
              _swift_bridgeObjectRelease(uVar13);
              _swift_bridgeObjectRelease(uVar14);
              goto LAB_10047d400;
            }
            _swift_bridgeObjectRelease(uVar14);
          }
          FUN_10024dacc(auStack_b0,&DAT_100777c90);
          uVar18 = 0;
          goto LAB_10047d410;
        }
        dVar25 = (double)CONCAT44(uStack_bc,CONCAT22(uStack_be,CONCAT11(uStack_bf,local_c0)));
        p_Var8 = &local_d8;
        _swift_dynamicCast(p_Var8,auStack_90,puVar11 + 8,
                           PTR___type_metadata_for_Swift_Double_100701798,0);
        if ((int)p_Var8 == 0) goto LAB_10047d5e8;
LAB_10047d62c:
        bVar5 = dVar25 == (double)CONCAT44(uStack_d4,
                                           CONCAT22(uStack_d6,CONCAT11(uStack_d7,local_d8.value)));
      }
      else {
        lVar19 = CONCAT44(uStack_bc,CONCAT22(uStack_be,CONCAT11(uStack_bf,local_c0)));
        p_Var8 = &local_d8;
        _swift_dynamicCast(p_Var8,auStack_90,puVar11 + 8,
                           PTR___type_metadata_for_Swift_UInt64_1007027b8,0);
        if ((int)p_Var8 == 0) goto LAB_10047d47c;
LAB_10047d548:
        bVar5 = lVar19 == CONCAT44(uStack_d4,CONCAT22(uStack_d6,CONCAT11(uStack_d7,local_d8.value)))
        ;
      }
    }
    else {
      p_Var8 = &local_d8;
      _swift_dynamicCast(p_Var8,auStack_90,puVar11 + 8,PTR___type_metadata_for_Swift_UInt8_1007026c8
                         ,0);
      if ((int)p_Var8 == 0) goto LAB_10047d290;
LAB_10047d2d4:
      uVar18 = (uint)bVar1;
      uVar17 = (uint)(byte)local_d8.value;
LAB_10047d3f8:
      bVar5 = uVar18 == uVar17;
    }
LAB_10047d3fc:
    uVar18 = (uint)bVar5;
  }
  else {
    uVar14 = CONCAT44(uStack_bc,CONCAT22(uStack_be,CONCAT11(uStack_bf,local_c0)));
    p_Var8 = &local_d8;
    _swift_dynamicCast(p_Var8,auStack_90,puVar11 + 8,
                       PTR___type_metadata_for_Foundation_Data_1006fd778,0);
    if ((int)p_Var8 == 0) {
      FUN_1000863a4(uVar14,_Var4.unknown);
      goto LAB_10047d15c;
    }
    uVar15 = CONCAT44(uStack_d4,CONCAT22(uStack_d6,CONCAT11(uStack_d7,local_d8.value)));
    uVar13 = uVar14;
    FUN_10028f274(uVar14,_Var4.unknown,uVar15,puStack_d0);
    uVar18 = (uint)uVar13;
    FUN_1000863a4(uVar15,puStack_d0);
    FUN_1000863a4(uVar14,_Var4.unknown);
  }
LAB_10047d400:
  FUN_100009f08(auStack_90);
  FUN_100009f08(auStack_b0);
LAB_10047d410:
  return uVar18 & 1;
}


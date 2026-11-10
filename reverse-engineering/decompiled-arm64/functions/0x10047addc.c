// rea decompile_all
// name: FUN_10047addc
// address: 0x10047addc
// body: available
// range: 0x10047addc-0x10047b24f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10047addc(Hasher param_1)

{
  float fVar1;
  Data DVar2;
  double dVar3;
  String SVar4;
  undefined *puVar5;
  float fVar6;
  Date DVar7;
  __uint8 *p_Var8;
  long lVar9;
  double dVar10;
  undefined *puVar11;
  long *plVar12;
  Hasher HVar13;
  AnyHashable AVar14;
  long extraout_x8;
  long extraout_x12;
  __uint8 *p_Var15;
  void *pvVar16;
  long lVar17;
  long lVar18;
  __uint8 local_90 [2];
  undefined2 uStack_8e;
  undefined4 uStack_8c;
  void *pvStack_88;
  long local_68;
  undefined1 auStack_60 [32];
  
  DVar7 = Foundation::Date::typeMetadataAccessor();
  lVar18 = *(long *)(DVar7.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar18 + 0x40));
  p_Var15 = local_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar17 = (long)p_Var15 - extraout_x12;
  FUN_10000e624();
  puVar5 = PTR___type_metadata_for_Any_1007028c8;
  p_Var8 = local_90;
  _swift_dynamicCast(p_Var8,auStack_60,PTR___type_metadata_for_Any_1007028c8 + 8,
                     PTR___type_metadata_for_Foundation_Data_1006fd778,0);
  if ((int)p_Var8 != 0) {
    DVar2.unknown._1_1_ = local_90[1];
    DVar2.unknown._0_1_ = local_90[0];
    DVar2.unknown._2_2_ = uStack_8e;
    DVar2.unknown._4_4_ = uStack_8c;
    Foundation::Data::hash(param_1,DVar2);
    FUN_1000863a4(DVar2.unknown,pvStack_88);
    goto LAB_10047af6c;
  }
  lVar9 = lVar17;
  _swift_dynamicCast(lVar17,auStack_60,puVar5 + 8,DVar7.unknown,0);
  if ((int)lVar9 != 0) {
    (**(code **)(lVar18 + 0x20))(p_Var15,lVar17,DVar7.unknown);
    FUN_10047cfb4();
    Swift::Hashable::hash(param_1);
    (**(code **)(lVar18 + 8))(p_Var15,DVar7.unknown);
    goto LAB_10047af6c;
  }
  p_Var8 = local_90;
  HVar13.unknown = auStack_60;
  _swift_dynamicCast(p_Var8,HVar13.unknown,puVar5 + 8,PTR___type_metadata_for_Swift_Bool_100701758,0
                    );
  if ((int)p_Var8 == 0) {
    p_Var8 = local_90;
    HVar13.unknown = auStack_60;
    _swift_dynamicCast(p_Var8,HVar13.unknown,puVar5 + 8,
                       PTR___type_metadata_for_Swift_UInt8_1007026c8,0);
    if ((int)p_Var8 == 0) {
      p_Var8 = local_90;
      HVar13.unknown = auStack_60;
      _swift_dynamicCast(p_Var8,HVar13.unknown,puVar5 + 8,
                         PTR___type_metadata_for_Swift_Int8_100702568,0);
      if ((int)p_Var8 == 0) {
        p_Var8 = local_90;
        HVar13.unknown = auStack_60;
        _swift_dynamicCast(p_Var8,HVar13.unknown,puVar5 + 8,
                           PTR___type_metadata_for_Swift_UInt16_100702768,0);
        if ((int)p_Var8 == 0) {
          p_Var8 = local_90;
          HVar13.unknown = auStack_60;
          _swift_dynamicCast(p_Var8,HVar13.unknown,puVar5 + 8,
                             PTR___type_metadata_for_Swift_Int16_1007025d0,0);
          if ((int)p_Var8 == 0) {
            p_Var8 = local_90;
            HVar13.unknown = auStack_60;
            _swift_dynamicCast(p_Var8,HVar13.unknown,puVar5 + 8,
                               PTR___type_metadata_for_Swift_UInt32_100702788,0);
            if ((int)p_Var8 == 0) {
              p_Var8 = local_90;
              HVar13.unknown = auStack_60;
              _swift_dynamicCast(p_Var8,HVar13.unknown,puVar5 + 8,
                                 PTR___type_metadata_for_Swift_Int32_1007025f0,0);
              if ((int)p_Var8 != 0) goto LAB_10047b01c;
              p_Var8 = local_90;
              HVar13.unknown = auStack_60;
              _swift_dynamicCast(p_Var8,HVar13.unknown,puVar5 + 8,
                                 PTR___type_metadata_for_Swift_UInt64_1007027b8,0);
              if ((int)p_Var8 != 0) {
LAB_10047b06c:
                dVar10 = (double)CONCAT44(uStack_8c,
                                          CONCAT22(uStack_8e,CONCAT11(local_90[1],local_90[0])));
LAB_10047b070:
                Swift::Hasher::_combine((__uint64)dVar10,HVar13);
                goto LAB_10047af6c;
              }
              p_Var8 = local_90;
              HVar13.unknown = auStack_60;
              _swift_dynamicCast(p_Var8,HVar13.unknown,puVar5 + 8,
                                 PTR___type_metadata_for_Swift_Int64_100702618,0);
              if ((int)p_Var8 != 0) goto LAB_10047b06c;
              p_Var8 = local_90;
              HVar13.unknown = auStack_60;
              _swift_dynamicCast(p_Var8,HVar13.unknown,puVar5 + 8,
                                 PTR___type_metadata_for_Swift_UInt_100701bd8,0);
              if ((int)p_Var8 != 0) {
LAB_10047b0bc:
                Swift::Hasher::_combine
                          (CONCAT44(uStack_8c,CONCAT22(uStack_8e,CONCAT11(local_90[1],local_90[0])))
                           ,HVar13);
                goto LAB_10047af6c;
              }
              p_Var8 = local_90;
              HVar13.unknown = auStack_60;
              _swift_dynamicCast(p_Var8,HVar13.unknown,puVar5 + 8,
                                 PTR___type_metadata_for_Swift_Int_100701880,0);
              if ((int)p_Var8 != 0) goto LAB_10047b0bc;
              p_Var8 = local_90;
              HVar13.unknown = auStack_60;
              _swift_dynamicCast(p_Var8,HVar13.unknown,puVar5 + 8,
                                 PTR___type_metadata_for_Swift_Float_1007017f0,0);
              if ((int)p_Var8 == 0) {
                p_Var8 = local_90;
                HVar13.unknown = auStack_60;
                _swift_dynamicCast(p_Var8,HVar13.unknown,puVar5 + 8,
                                   PTR___type_metadata_for_Swift_Double_100701798,0);
                if ((int)p_Var8 == 0) {
                  p_Var8 = local_90;
                  HVar13.unknown = auStack_60;
                  _swift_dynamicCast(p_Var8,HVar13.unknown,puVar5 + 8,
                                     PTR___type_metadata_for_CoreGraphics_CGFloat_100702c48,0);
                  if ((int)p_Var8 == 0) {
                    p_Var8 = local_90;
                    _swift_dynamicCast(p_Var8,auStack_60,puVar5 + 8,
                                       PTR___type_metadata_for_Swift_String_100701480,0);
                    if ((int)p_Var8 == 0) {
                      puVar11 = &DAT_100777c08;
                      FUN_1001be828(&DAT_100777c08);
                      p_Var8 = local_90;
                      _swift_dynamicCast(p_Var8,auStack_60,puVar5 + 8,puVar11,0);
                      if ((int)p_Var8 == 0) {
                        puVar11 = &DAT_100777c10;
                        FUN_1001be828(&DAT_100777c10);
                        plVar12 = &local_68;
                        HVar13.unknown = auStack_60;
                        _swift_dynamicCast(plVar12,HVar13.unknown,puVar5 + 8,puVar11,0);
                        if ((int)plVar12 != 0) {
                          Swift::Hasher::_combine(*(__uint64 *)(local_68 + 0x10),HVar13);
                          lVar17 = *(long *)(local_68 + 0x10);
                          if (lVar17 != 0) {
                            lVar18 = local_68 + 0x20;
                            do {
                              AVar14.unknown = local_90;
                              FUN_10047b250(lVar18);
                              Swift::AnyHashable::hash(param_1,AVar14);
                              FUN_10047b28c(local_90);
                              lVar18 = lVar18 + 0x28;
                              lVar17 = lVar17 + -1;
                            } while (lVar17 != 0);
                          }
                          _swift_bridgeObjectRelease(local_68);
                        }
                        goto LAB_10047af6c;
                      }
                      pvVar16 = (void *)CONCAT44(uStack_8c,
                                                 CONCAT22(uStack_8e,
                                                          CONCAT11(local_90[1],local_90[0])));
                      FUN_10047cd94(param_1.unknown,pvVar16);
                    }
                    else {
                      SVar4.str._1_1_ = local_90[1];
                      SVar4.str._0_1_ = local_90[0];
                      SVar4.str._2_2_ = uStack_8e;
                      SVar4.str._4_4_ = uStack_8c;
                      SVar4.bridgeObject = pvStack_88;
                      Swift::String::hash(param_1,SVar4);
                      pvVar16 = pvStack_88;
                    }
                    _swift_bridgeObjectRelease(pvVar16);
                    goto LAB_10047af6c;
                  }
                }
                dVar3 = (double)CONCAT44(uStack_8c,
                                         CONCAT22(uStack_8e,CONCAT11(local_90[1],local_90[0])));
                dVar10 = 0.0;
                if (dVar3 != 0.0) {
                  dVar10 = dVar3;
                }
                goto LAB_10047b070;
              }
              fVar1 = (float)CONCAT22(uStack_8e,CONCAT11(local_90[1],local_90[0]));
              fVar6 = 0.0;
              if (fVar1 != 0.0) {
                fVar6 = fVar1;
              }
            }
            else {
LAB_10047b01c:
              fVar6 = (float)CONCAT22(uStack_8e,CONCAT11(local_90[1],local_90[0]));
            }
            Swift::Hasher::_combine((__uint32)fVar6,HVar13);
            goto LAB_10047af6c;
          }
        }
        Swift::Hasher::_combine(CONCAT11(local_90[1],local_90[0]),HVar13);
        goto LAB_10047af6c;
      }
    }
  }
  Swift::Hasher::_combine(local_90[0],HVar13);
LAB_10047af6c:
  FUN_100009f08(auStack_60);
  return;
}


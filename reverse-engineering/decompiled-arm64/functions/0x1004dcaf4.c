// rea decompile_all
// name: FUN_1004dcaf4
// address: 0x1004dcaf4
// body: available
// range: 0x1004dcaf4-0x1004dd36f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1004dcaf4(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  ulong param_5,ulong param_6,byte param_7)

{
  ulong uVar1;
  undefined *puVar2;
  long lVar3;
  ID self;
  NSString *pNVar4;
  Date DVar5;
  long lVar6;
  Locale LVar7;
  Calendar CVar8;
  undefined8 uVar9;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  char *pcVar10;
  long lVar11;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  code *pcVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ID IVar16;
  long local_130;
  long local_128;
  long local_120;
  long local_118;
  long local_110;
  undefined *puStack_108;
  undefined8 local_100;
  undefined8 local_f8;
  long local_f0;
  undefined1 auStack_e8 [24];
  undefined *local_d0;
  undefined **ppuStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined *local_78;
  undefined8 local_70;
  
  local_100 = param_2;
  local_f8 = param_3;
  local_f0 = param_1;
  puStack_108 = (undefined *)Foundation::Date::typeMetadataAccessor();
  local_110 = *(long *)(puStack_108 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_110 + 0x40));
  lVar6 = (long)&local_130 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = lVar6 - extraout_x12;
  puVar2 = &DAT_10077a8b8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar11 = lVar15 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_128 = lVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = lVar11 - extraout_x12_00;
  puVar2 = &DAT_10077a800;
  local_130 = lVar11;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar11 = lVar11 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_118 = lVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = lVar11 - extraout_x12_01;
  lVar3 = 0;
  local_120 = lVar11;
  FUN_1004cc158();
  lVar14 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  lVar11 = lVar11 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_10077a888;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  uVar9 = local_f8;
  IVar16 = lVar11 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  if (param_7 < 2) {
    if (param_7 == 0) {
      FUN_1004df718(0);
      FUN_1004ad154(param_4,IVar16);
      (**(code **)(lVar14 + 0x38))(IVar16,0,1,lVar3);
      local_78 = &DAT_10073f618;
      local_90 = CONCAT35(local_90._5_3_,(int5)param_5) & 0xffffff01ffffffff;
      FUN_1004dec90(local_f0,local_100,local_f8,IVar16,&local_90);
      FUN_10024dacc(IVar16,&DAT_10077a888);
      FUN_10024dacc(&local_90,&DAT_10077a890);
      return;
    }
    FUN_1004ad154(param_4,IVar16);
    (**(code **)(lVar14 + 0x38))(IVar16,0,1,lVar3);
    self = IVar16;
    FUN_1004ed14c(IVar16,param_5,param_6);
    FUN_10024dacc(IVar16,&DAT_10077a888);
    _objc_msgSend(self,"setLenient:",0);
    pNVar4 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    DVar5.unknown = (undefined *)_objc_msgSend(self,"dateFromString:",pNVar4);
    if (DVar5.unknown != (undefined *)0x0) {
      Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar5);
      puVar2 = puStack_108;
      pcVar12 = *(code **)(local_110 + 0x20);
      (*pcVar12)(lVar15,lVar6,puStack_108);
      lVar11 = local_f0;
      (*pcVar12)(local_f0,lVar15,puVar2);
      lVar6 = 0;
      FUN_1004c74cc();
      FUN_1004ad154(param_4,lVar11 + *(int *)(lVar6 + 0x14));
      *(undefined8 *)(lVar11 + *(int *)(lVar6 + 0x18)) = 0;
      pcVar12 = *(code **)(*(long *)(lVar6 + -8) + 0x38);
      goto LAB_1004dce9c;
    }
    lVar6 = 0;
    FUN_1004c74cc();
    pcVar12 = *(code **)(*(long *)(lVar6 + -8) + 0x38);
    uVar9 = 1;
    lVar11 = local_f0;
LAB_1004dd014:
    (*pcVar12)(lVar11,uVar9,1,lVar6);
  }
  else {
    if (param_7 == 2) {
      FUN_1004ad154(param_4,lVar11);
      FUN_1004ddd58(param_5,param_6,2);
      uVar9 = local_f8;
      _swift_bridgeObjectRetain(local_f8);
    }
    else {
      uVar1 = param_6 + (param_5 >= 3);
      if ((long)-uVar1 < 0 == SCARRY8(~uVar1,(ulong)(param_5 < 3))) {
        if (param_5 != 0 || param_6 != 0) {
          if (param_5 == 1 && param_6 == 0) {
            _swift_bridgeObjectRetain(local_f8);
            FUN_1004caea8(lVar11);
            lVar3 = local_120;
            FUN_1004c7548(local_120,local_100,uVar9,0xd00000000000001c,0x80000001005c3cf0,lVar11);
            lVar6 = 0;
            FUN_1004c74cc();
            lVar14 = *(long *)(lVar6 + -8);
            lVar11 = lVar3;
            (**(code **)(lVar14 + 0x30))(lVar3,1,lVar6);
            if ((int)lVar11 == 1) {
              FUN_10024dacc(lVar3,&DAT_10077a800);
              pcVar12 = *(code **)(lVar14 + 0x38);
LAB_1004dd130:
              uVar9 = 1;
              lVar11 = local_f0;
              goto LAB_1004dd014;
            }
            local_70 = 0;
            uStack_88 = 0;
            local_90 = 0;
            local_78 = (undefined *)0x0;
            uStack_80 = 0;
            local_a0 = 0;
            uStack_b8 = 0;
            local_c0 = 0;
            uStack_a8 = 0;
            uStack_b0 = 0;
            LVar7 = Foundation::Locale::typeMetadataAccessor();
            ppuStack_c8 = &PTR_PTR_10073fa38;
            CVar8.unknown = auStack_e8;
            local_d0 = LVar7.unknown;
            FUN_10003c408();
            lVar11 = local_130;
            Foundation::Calendar::_get_locale(CVar8);
            lVar13 = *(long *)(LVar7.unknown + -8);
            lVar15 = lVar11;
            (**(code **)(lVar13 + 0x30))(lVar11,1,LVar7.unknown);
            if ((int)lVar15 == 1) {
                    /* WARNING: Does not return */
              pcVar12 = (code *)SoftwareBreakpoint(1,0x1004dd36c);
              (*pcVar12)();
            }
            (**(code **)(lVar13 + 0x20))(CVar8.unknown,lVar11,LVar7.unknown);
            lVar11 = local_f0;
            FUN_1004c1da4(local_f0,&local_90,&local_c0,auStack_e8);
            FUN_10024dacc(&local_c0,&DAT_10077a8c8);
            FUN_10024dacc(&local_90,&DAT_10077a8c0);
            FUN_10024dacc(auStack_e8,&DAT_10077a8d0);
            FUN_1004ad198(lVar3);
            pcVar12 = *(code **)(lVar14 + 0x38);
          }
          else {
            _swift_bridgeObjectRetain(local_f8);
            FUN_1004caea8(lVar11);
            lVar3 = local_118;
            FUN_1004c7548(local_118,local_100,uVar9,0xd000000000000017,0x80000001005c3d10,lVar11);
            lVar6 = 0;
            FUN_1004c74cc();
            lVar14 = *(long *)(lVar6 + -8);
            lVar11 = lVar3;
            (**(code **)(lVar14 + 0x30))(lVar3,1,lVar6);
            if ((int)lVar11 == 1) {
              FUN_10024dacc(lVar3,&DAT_10077a800);
              pcVar12 = *(code **)(lVar14 + 0x38);
              goto LAB_1004dd130;
            }
            local_70 = 0;
            uStack_88 = 0;
            local_90 = 0;
            local_78 = (undefined *)0x0;
            uStack_80 = 0;
            local_a0 = 0;
            uStack_b8 = 0;
            local_c0 = 0;
            uStack_a8 = 0;
            uStack_b0 = 0;
            LVar7 = Foundation::Locale::typeMetadataAccessor();
            ppuStack_c8 = &PTR_PTR_10073fa38;
            CVar8.unknown = auStack_e8;
            local_d0 = LVar7.unknown;
            FUN_10003c408();
            lVar11 = local_128;
            Foundation::Calendar::_get_locale(CVar8);
            lVar13 = *(long *)(LVar7.unknown + -8);
            lVar15 = lVar11;
            (**(code **)(lVar13 + 0x30))(lVar11,1,LVar7.unknown);
            if ((int)lVar15 == 1) {
                    /* WARNING: Does not return */
              pcVar12 = (code *)SoftwareBreakpoint(1,0x1004dd370);
              (*pcVar12)();
            }
            (**(code **)(lVar13 + 0x20))(CVar8.unknown,lVar11,LVar7.unknown);
            lVar11 = local_f0;
            FUN_1004c1da4(local_f0,&local_90,&local_c0,auStack_e8);
            FUN_10024dacc(&local_c0,&DAT_10077a8c8);
            FUN_10024dacc(&local_90,&DAT_10077a8c0);
            FUN_10024dacc(auStack_e8,&DAT_10077a8d0);
            FUN_1004ad198(lVar3);
            pcVar12 = *(code **)(lVar14 + 0x38);
          }
LAB_1004dce9c:
          uVar9 = 0;
          goto LAB_1004dd014;
        }
        pcVar10 = "eee dd-MMM-yyyy GG HH:mm:ss.SSS zzz";
        FUN_1004ad154(param_4,lVar11);
        uVar9 = local_f8;
        _swift_bridgeObjectRetain(local_f8);
        param_5 = 0xd000000000000023;
LAB_1004dd090:
        param_6 = (ulong)(pcVar10 + -0x20) | 0x8000000000000000;
      }
      else {
        uVar1 = param_6 + (param_5 >= 5);
        if ((long)-uVar1 < 0 == SCARRY8(~uVar1,(ulong)(param_5 < 5))) {
          if (param_5 == 3 && param_6 == 0) {
            FUN_1004dca18(0);
            FUN_1004ad154(param_4,IVar16);
            (**(code **)(lVar14 + 0x38))(IVar16,0,1,lVar3);
            uStack_88 = 0;
            local_90 = 0;
            local_78 = (undefined *)0x0;
            uStack_80 = 0;
            FUN_1004dc050(local_f0,local_100,local_f8,IVar16,&local_90);
            FUN_10024dacc(&local_90,&DAT_10077a890);
            FUN_10024dacc(IVar16,&DAT_10077a888);
            return;
          }
          pcVar10 = "yyyy-MM-dd\'T\'HH:mm:ss.SSSX";
        }
        else {
          if (param_5 == 5 && param_6 == 0) {
            pcVar10 = "EEE, dd MMM yyyy HH:mm:ss zzz";
            FUN_1004ad154(param_4,lVar11);
            uVar9 = local_f8;
            _swift_bridgeObjectRetain(local_f8);
            param_5 = 0xd00000000000001d;
            goto LAB_1004dd090;
          }
          pcVar10 = "EEE MMM dd HH:mm:ss Z yyyy";
        }
        FUN_1004ad154(param_4,lVar11);
        uVar9 = local_f8;
        _swift_bridgeObjectRetain(local_f8);
        param_6 = (ulong)(pcVar10 + -0x20) | 0x8000000000000000;
        param_5 = 0xd00000000000001a;
      }
    }
    FUN_1004c7548(local_f0,local_100,uVar9,param_5,param_6,lVar11);
  }
  return;
}


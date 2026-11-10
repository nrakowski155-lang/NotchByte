// rea decompile_all
// name: FUN_1004d9e70
// address: 0x1004d9e70
// body: available
// range: 0x1004d9e70-0x1004da94f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

String FUN_1004d9e70(undefined8 param_1,undefined *param_2,long param_3,byte param_4)

{
  ulong uVar1;
  long lVar2;
  char *pcVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined **ppuVar6;
  undefined *puVar7;
  Date DVar8;
  long lVar9;
  NSString *pNVar10;
  NSDate *pNVar11;
  undefined **ppuVar12;
  long extraout_x8;
  long extraout_x8_00;
  undefined *puVar13;
  long extraout_x8_01;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  String SVar19;
  undefined *local_f0;
  long local_e8;
  undefined *local_e0;
  undefined8 local_d8;
  undefined *local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  long local_b8;
  undefined *local_a8 [3];
  undefined *local_90;
  char acStack_88 [24];
  long local_70;
  undefined **ppuStack_68;
  
  puVar13 = &DAT_10077a800;
  local_e8 = param_3;
  local_e0 = param_2;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar13 + -8) + 0x40));
  ppuVar12 = (undefined **)((long)&local_f0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puVar13 = &DAT_10077a888;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar13 + -8) + 0x40));
  puVar13 = (undefined *)((long)ppuVar12 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  lVar2 = 0;
  local_f0 = puVar13;
  FUN_1004c74cc();
  lVar14 = *(long *)(lVar2 + -8);
  lVar9 = lVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  lVar15 = (long)puVar13 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar16 = lVar15 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar17 = lVar16 - extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = lVar17 - extraout_x12_01;
  ppuStack_68 = &PTR_PTR_10073e9b0;
  pcVar3 = acStack_88;
  local_70 = lVar9;
  FUN_10003c408();
  FUN_100009368(param_1,pcVar3,FUN_1004c74cc);
  if (param_4 < 4) {
    if (param_4 < 2) {
      if (param_4 == 0) {
        local_90 = &DAT_10073f3b0;
        local_a8[0] = local_e0;
        FUN_10023643c(local_a8,&local_d0,&DAT_10077a890);
        if (local_b8 == 0) {
          ppuVar12 = (undefined **)&DAT_10077a890;
          FUN_10024dacc(&local_d0,&DAT_10077a890);
LAB_1004da29c:
          local_d8 = 0x400;
        }
        else {
          puVar4 = &local_d8;
          ppuVar12 = &local_d0;
          _swift_dynamicCast(puVar4,ppuVar12,PTR___type_metadata_for_Any_1007028c8 + 8,
                             &DAT_10073f3b0,6);
          if (((ulong)puVar4 & 1) == 0) goto LAB_1004da29c;
        }
        FUN_1004de334(local_d8);
        FUN_10009c0cc(acStack_88,&local_d0);
        puVar13 = local_f0;
        puVar7 = *(undefined **)(pcVar3 + *(int *)(lVar2 + 0x18));
        if (puVar7 == (undefined *)0x0) {
          FUN_100009368(pcVar3 + *(int *)(lVar2 + 0x14),local_f0,FUN_1004cc158);
          lVar9 = 0;
          FUN_1004cc158();
          (**(code **)(*(long *)(lVar9 + -8) + 0x38))(puVar13,0,1,lVar9);
          puVar7 = puVar13;
          FUN_1004ed14c(puVar13,0,0);
          FUN_10024dacc(puVar13,&DAT_10077a888);
        }
        pNVar10 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
        _objc_msgSend((ID)puVar7,"setDateFormat:",pNVar10);
        ppuVar6 = &local_d0;
        FUN_10003655c(ppuVar6,local_b8);
        FUN_1004daeac(puVar7,ppuVar6);
        _swift_bridgeObjectRelease(ppuVar12);
        DVar8.unknown = (undefined *)&local_d0;
        FUN_100009f08();
        pNVar11 = Foundation::Date::_bridgeToObjectiveC(DVar8);
        _objc_msgSend((ID)puVar7,"stringFromDate:",pNVar11);
        SVar19 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
        puVar13 = &DAT_10077a890;
        ppuVar12 = local_a8;
LAB_1004da76c:
        FUN_10024dacc(ppuVar12,puVar13);
        goto LAB_1004da770;
      }
      FUN_100009368(pcVar3,lVar18,FUN_1004c74cc);
      puVar13 = local_f0;
      puVar7 = *(undefined **)(pcVar3 + *(int *)(lVar2 + 0x18));
      if (puVar7 == (undefined *)0x0) {
        FUN_100009368(pcVar3 + *(int *)(lVar2 + 0x14),local_f0,FUN_1004cc158);
        lVar9 = 0;
        FUN_1004cc158();
        (**(code **)(*(long *)(lVar9 + -8) + 0x38))(puVar13,0,1,lVar9);
        puVar7 = puVar13;
        FUN_1004ed14c(puVar13,0,0);
        FUN_10024dacc(puVar13,&DAT_10077a888);
      }
      FUN_1004d825c(puVar7,lVar18);
      FUN_100014e90(lVar18,FUN_1004c74cc);
      _objc_msgSend((ID)puVar7,"setDateStyle:",local_e0);
      DVar8.unknown = (undefined *)_objc_msgSend(puVar7,"setTimeStyle:",0);
      pNVar11 = Foundation::Date::_bridgeToObjectiveC(DVar8);
      _objc_msgSend((ID)puVar7,"stringFromDate:",pNVar11);
    }
    else if (param_4 == 2) {
      FUN_100009368(pcVar3,lVar17,FUN_1004c74cc);
      puVar13 = local_f0;
      puVar7 = *(undefined **)(pcVar3 + *(int *)(lVar2 + 0x18));
      if (puVar7 == (undefined *)0x0) {
        FUN_100009368(pcVar3 + *(int *)(lVar2 + 0x14),local_f0,FUN_1004cc158);
        lVar9 = 0;
        FUN_1004cc158();
        (**(code **)(*(long *)(lVar9 + -8) + 0x38))(puVar13,0,1,lVar9);
        puVar7 = puVar13;
        FUN_1004ed14c(puVar13,0,0);
        FUN_10024dacc(puVar13,&DAT_10077a888);
      }
      FUN_1004d825c(puVar7,lVar17);
      FUN_100014e90(lVar17,FUN_1004c74cc);
      _objc_msgSend((ID)puVar7,"setDateStyle:",0);
      DVar8.unknown = (undefined *)_objc_msgSend(puVar7,"setTimeStyle:",local_e0);
      pNVar11 = Foundation::Date::_bridgeToObjectiveC(DVar8);
      _objc_msgSend((ID)puVar7,"stringFromDate:",pNVar11);
    }
    else {
      FUN_100009368(pcVar3,lVar16,FUN_1004c74cc);
      puVar13 = local_f0;
      puVar7 = *(undefined **)(pcVar3 + *(int *)(lVar2 + 0x18));
      if (puVar7 == (undefined *)0x0) {
        FUN_100009368(pcVar3 + *(int *)(lVar2 + 0x14),local_f0,FUN_1004cc158);
        lVar9 = 0;
        FUN_1004cc158();
        (**(code **)(*(long *)(lVar9 + -8) + 0x38))(puVar13,0,1,lVar9);
        puVar7 = puVar13;
        FUN_1004ed14c(puVar13,0,0);
        FUN_10024dacc(puVar13,&DAT_10077a888);
      }
      FUN_1004d825c(puVar7,lVar16);
      FUN_100014e90(lVar16,FUN_1004c74cc);
      puVar13 = local_e0;
      _objc_msgSend((ID)puVar7,"setDateStyle:",local_e0);
      DVar8.unknown = (undefined *)_objc_msgSend(puVar7,"setTimeStyle:",puVar13);
      pNVar11 = Foundation::Date::_bridgeToObjectiveC(DVar8);
      _objc_msgSend((ID)puVar7,"stringFromDate:",pNVar11);
    }
  }
  else if (param_4 < 6) {
    if (param_4 == 4) {
      FUN_100009368(pcVar3,lVar15,FUN_1004c74cc);
      puVar13 = local_f0;
      puVar7 = *(undefined **)(pcVar3 + *(int *)(lVar2 + 0x18));
      if (puVar7 == (undefined *)0x0) {
        FUN_100009368(pcVar3 + *(int *)(lVar2 + 0x14),local_f0,FUN_1004cc158);
        lVar9 = 0;
        FUN_1004cc158();
        (**(code **)(*(long *)(lVar9 + -8) + 0x38))(puVar13,0,1,lVar9);
        puVar7 = puVar13;
        FUN_1004ed14c(puVar13,0,0);
        FUN_10024dacc(puVar13,&DAT_10077a888);
      }
      FUN_1004d825c(puVar7,lVar15);
      FUN_100014e90(lVar15,FUN_1004c74cc);
      _objc_msgSend((ID)puVar7,"setDateStyle:",local_e0);
      DVar8.unknown = (undefined *)_objc_msgSend(puVar7,"setTimeStyle:",local_e8);
      pNVar11 = Foundation::Date::_bridgeToObjectiveC(DVar8);
      _objc_msgSend((ID)puVar7,"stringFromDate:",pNVar11);
    }
    else {
      DVar8.unknown = local_e0;
      FUN_1004d3e30(local_e0,local_e8,0,0);
      pNVar11 = Foundation::Date::_bridgeToObjectiveC(DVar8);
      _objc_msgSend((ID)DVar8.unknown,"stringFromDate:",pNVar11);
    }
  }
  else {
    if (param_4 == 6) {
      Foundation::Date::init();
      if (DAT_10077a4f8 != -1) {
        _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
      }
      uVar5 = 0;
      FUN_1004cc158(0);
      FUN_100009074();
      _swift_beginAccess();
      FUN_100009368(uVar5,(long)ppuVar12 + (long)*(int *)(lVar2 + 0x14),FUN_1004cc158);
      *(undefined8 *)((long)ppuVar12 + (long)*(int *)(lVar2 + 0x18)) = 0;
      (**(code **)(lVar14 + 0x38))(ppuVar12,0,1,lVar2);
      ppuVar6 = ppuVar12;
      puVar13 = local_e0;
      FUN_1004d56e8(ppuVar12,local_e0,local_e8);
      SVar19.bridgeObject = puVar13;
      SVar19.str = (char *)ppuVar6;
      puVar13 = &DAT_10077a800;
      goto LAB_1004da76c;
    }
    uVar1 = local_e8 + (ulong)(local_e0 >= (undefined *)0x3);
    if ((long)-uVar1 < 0 == SCARRY8(~uVar1,(ulong)(local_e0 < (undefined *)0x3))) {
      if (local_e0 == (undefined *)0x0 && local_e8 == 0) {
        DVar8.unknown = (undefined *)0xd000000000000023;
        FUN_1004d3e30(0xd000000000000023,0x80000001005c3db0,0,0);
        pNVar11 = Foundation::Date::_bridgeToObjectiveC(DVar8);
        _objc_msgSend((ID)DVar8.unknown,"stringFromDate:",pNVar11);
      }
      else if (local_e0 == (undefined *)0x1 && local_e8 == 0) {
        DVar8.unknown = (undefined *)0xd00000000000001c;
        FUN_1004d3e30(0xd00000000000001c,0x80000001005c3cf0,0,0);
        pNVar11 = Foundation::Date::_bridgeToObjectiveC(DVar8);
        _objc_msgSend((ID)DVar8.unknown,"stringFromDate:",pNVar11);
      }
      else {
        DVar8.unknown = (undefined *)0xd000000000000017;
        FUN_1004d3e30(0xd000000000000017,0x80000001005c3d10,0,0);
        pNVar11 = Foundation::Date::_bridgeToObjectiveC(DVar8);
        _objc_msgSend((ID)DVar8.unknown,"stringFromDate:",pNVar11);
      }
    }
    else {
      uVar1 = local_e8 + (ulong)(local_e0 >= (undefined *)0x5);
      if ((long)-uVar1 < 0 == SCARRY8(~uVar1,(ulong)(local_e0 < (undefined *)0x5))) {
        if (local_e0 == (undefined *)0x3 && local_e8 == 0) {
          uStack_c8 = 0;
          local_d0 = (undefined *)0x0;
          local_b8 = 0;
          uStack_c0 = 0;
          ppuVar12 = &local_d0;
          FUN_1004dac18(pcVar3,ppuVar12);
          SVar19.bridgeObject = ppuVar12;
          SVar19.str = pcVar3;
          puVar13 = &DAT_10077a890;
          ppuVar12 = &local_d0;
          goto LAB_1004da76c;
        }
        DVar8.unknown = (undefined *)0xd00000000000001d;
        FUN_1004d3e30(0xd00000000000001d,0x80000001005c3d90,0,0);
        pNVar11 = Foundation::Date::_bridgeToObjectiveC(DVar8);
        _objc_msgSend((ID)DVar8.unknown,"stringFromDate:",pNVar11);
      }
      else if (local_e0 == (undefined *)0x5 && local_e8 == 0) {
        DVar8.unknown = (undefined *)0xd00000000000001a;
        FUN_1004d3e30(0xd00000000000001a,0x80000001005c3d30,0,0);
        pNVar11 = Foundation::Date::_bridgeToObjectiveC(DVar8);
        _objc_msgSend((ID)DVar8.unknown,"stringFromDate:",pNVar11);
      }
      else {
        DVar8.unknown = (undefined *)0xd00000000000001a;
        FUN_1004d3e30(0xd00000000000001a,0x80000001005c3d70,0,0);
        pNVar11 = Foundation::Date::_bridgeToObjectiveC(DVar8);
        _objc_msgSend((ID)DVar8.unknown,"stringFromDate:",pNVar11);
      }
    }
  }
  SVar19 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
LAB_1004da770:
  FUN_100009f08(acStack_88);
  return SVar19;
}


// rea decompile_all
// name: FUN_1004d8ee0
// address: 0x1004d8ee0
// body: available
// range: 0x1004d8ee0-0x1004d9e6f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

String FUN_1004d8ee0(undefined8 param_1,void *param_2,long param_3,byte param_4)

{
  ID IVar1;
  long lVar2;
  Date DVar3;
  char *pcVar4;
  ID *pIVar5;
  undefined8 uVar6;
  void **ppvVar7;
  Date DVar8;
  void *pvVar9;
  NSDate *pNVar10;
  void **ppvVar11;
  long extraout_x8;
  long extraout_x8_00;
  ID IVar12;
  ulong uVar13;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  undefined *puVar14;
  ulong uVar15;
  long lVar16;
  code *pcVar17;
  undefined *puVar18;
  long lVar19;
  undefined *puVar20;
  undefined *puVar21;
  String SVar22;
  void *pvStack_120;
  ID local_118;
  long local_110;
  long local_108;
  long local_100;
  void *local_f8;
  char *local_f0;
  ID local_e8;
  void *local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  long local_c8;
  void *local_b0 [3];
  undefined *local_98;
  char acStack_90 [24];
  undefined *local_78;
  undefined **ppuStack_70;
  
  puVar14 = &DAT_10077a800;
  local_108 = param_3;
  local_f8 = param_2;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar14 + -8) + 0x40));
  ppvVar11 = (void **)((long)&pvStack_120 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puVar14 = &DAT_10077a888;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar14 + -8) + 0x40));
  IVar12 = (long)ppvVar11 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_118 = IVar12;
  DVar3 = Foundation::Date::typeMetadataAccessor();
  lVar16 = *(long *)(DVar3.unknown + -8);
  lVar19 = *(long *)(lVar16 + 0x40);
  DVar8 = DVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar20 = (undefined *)(IVar12 - (lVar19 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar21 = puVar20 + -extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar14 = puVar21 + -extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar18 = puVar14 + -extraout_x12_01;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_110 = (long)puVar18 - extraout_x12_02;
  ppuStack_70 = &PTR_PTR_10073e740;
  pcVar4 = acStack_90;
  local_78 = DVar8.unknown;
  FUN_10003c408();
  pcVar17 = *(code **)(lVar16 + 0x10);
  local_100 = lVar16;
  local_f0 = pcVar4;
  (*pcVar17)();
  lVar16 = local_110;
  if (param_4 < 4) {
    if (param_4 < 2) {
      if (param_4 == 0) {
        local_98 = &DAT_10073f3b0;
        local_b0[0] = local_f8;
        FUN_10023643c(local_b0,&local_e0,&DAT_10077a890);
        if (local_c8 == 0) {
          DVar8.unknown = &DAT_10077a890;
          FUN_10024dacc(&local_e0);
LAB_1004d996c:
          local_e8 = 0x400;
        }
        else {
          pIVar5 = &local_e8;
          DVar8.unknown = (undefined *)&local_e0;
          _swift_dynamicCast(pIVar5,DVar8.unknown,PTR___type_metadata_for_Any_1007028c8 + 8,
                             &DAT_10073f3b0,6);
          if (((ulong)pIVar5 & 1) == 0) goto LAB_1004d996c;
        }
        FUN_1004de334();
        FUN_10009c0cc(acStack_90,&local_e0);
        puVar14 = &DAT_10073f098;
        _swift_allocObject(&DAT_10073f098,0x38,7);
        FUN_10009c110(&local_e0,puVar14 + 0x10);
        FUN_1004d3974(local_e8,DVar8.unknown,FUN_1004db288,puVar14);
        _swift_release(puVar14);
        _swift_bridgeObjectRelease();
        pNVar10 = Foundation::Date::_bridgeToObjectiveC(DVar8);
        _objc_msgSend(local_e8,"stringFromDate:",pNVar10);
        SVar22 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
        puVar14 = &DAT_10077a890;
        ppvVar11 = local_b0;
LAB_1004d9a34:
        FUN_10024dacc(ppvVar11,puVar14);
        goto LAB_1004d9a38;
      }
      DVar8.unknown = puVar18;
      (*pcVar17)(puVar18,local_f0,DVar3.unknown);
      pNVar10 = Foundation::Date::_bridgeToObjectiveC(DVar8);
      IVar12 = 0xd00000000000001d;
      FUN_1004b2f2c(0xd00000000000001d,0x80000001005c3bc0,pNVar10);
      if (IVar12 == 0) {
        if (DAT_10077a4f8 != -1) {
          _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
        }
        lVar19 = 0;
        FUN_1004cc158();
        lVar16 = lVar19;
        FUN_100009074();
        _swift_beginAccess();
        IVar1 = local_118;
        FUN_100009368(lVar16,local_118,FUN_1004cc158);
        (**(code **)(*(long *)(lVar19 + -8) + 0x38))(IVar1,0,1,lVar19);
        IVar12 = IVar1;
        FUN_1004ed14c(IVar1,0,0);
        FUN_10024dacc(IVar1,&DAT_10077a888);
      }
      FUN_1004d8570(IVar12,puVar18);
      (**(code **)(local_100 + 8))(puVar18,DVar3.unknown);
      _objc_msgSend(IVar12,"setDateStyle:",local_f8);
      DVar8.unknown = (undefined *)_objc_msgSend(IVar12,"setTimeStyle:",0);
      pNVar10 = Foundation::Date::_bridgeToObjectiveC(DVar8);
      _objc_msgSend(IVar12,"stringFromDate:",pNVar10);
    }
    else if (param_4 == 2) {
      DVar8.unknown = puVar14;
      (*pcVar17)(puVar14,local_f0,DVar3.unknown);
      pNVar10 = Foundation::Date::_bridgeToObjectiveC(DVar8);
      IVar12 = 0xd00000000000001d;
      FUN_1004b2f2c(0xd00000000000001d,0x80000001005c3bc0,pNVar10);
      if (IVar12 == 0) {
        if (DAT_10077a4f8 != -1) {
          _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
        }
        lVar19 = 0;
        FUN_1004cc158();
        lVar16 = lVar19;
        FUN_100009074();
        _swift_beginAccess();
        IVar1 = local_118;
        FUN_100009368(lVar16,local_118,FUN_1004cc158);
        (**(code **)(*(long *)(lVar19 + -8) + 0x38))(IVar1,0,1,lVar19);
        IVar12 = IVar1;
        FUN_1004ed14c(IVar1,0,0);
        FUN_10024dacc(IVar1,&DAT_10077a888);
      }
      FUN_1004d8570(IVar12,puVar14);
      (**(code **)(local_100 + 8))(puVar14,DVar3.unknown);
      _objc_msgSend(IVar12,"setDateStyle:",0);
      DVar8.unknown = (undefined *)_objc_msgSend(IVar12,"setTimeStyle:",local_f8);
      pNVar10 = Foundation::Date::_bridgeToObjectiveC(DVar8);
      _objc_msgSend(IVar12,"stringFromDate:",pNVar10);
    }
    else {
      DVar8.unknown = puVar21;
      (*pcVar17)(puVar21,local_f0,DVar3.unknown);
      pNVar10 = Foundation::Date::_bridgeToObjectiveC(DVar8);
      IVar12 = 0xd00000000000001d;
      FUN_1004b2f2c(0xd00000000000001d,0x80000001005c3bc0,pNVar10);
      if (IVar12 == 0) {
        if (DAT_10077a4f8 != -1) {
          _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
        }
        lVar19 = 0;
        FUN_1004cc158();
        lVar16 = lVar19;
        FUN_100009074();
        _swift_beginAccess();
        IVar1 = local_118;
        FUN_100009368(lVar16,local_118,FUN_1004cc158);
        (**(code **)(*(long *)(lVar19 + -8) + 0x38))(IVar1,0,1,lVar19);
        IVar12 = IVar1;
        FUN_1004ed14c(IVar1,0,0);
        FUN_10024dacc(IVar1,&DAT_10077a888);
      }
      FUN_1004d8570(IVar12,puVar21);
      (**(code **)(local_100 + 8))(puVar21,DVar3.unknown);
      pvVar9 = local_f8;
      _objc_msgSend(IVar12,"setDateStyle:",local_f8);
      DVar8.unknown = (undefined *)_objc_msgSend(IVar12,"setTimeStyle:",pvVar9);
      pNVar10 = Foundation::Date::_bridgeToObjectiveC(DVar8);
      _objc_msgSend(IVar12,"stringFromDate:",pNVar10);
    }
LAB_1004d9814:
    SVar22 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  }
  else {
    if (param_4 < 6) {
      if (param_4 == 4) {
        DVar8.unknown = puVar20;
        (*pcVar17)(puVar20,local_f0,DVar3.unknown);
        pNVar10 = Foundation::Date::_bridgeToObjectiveC(DVar8);
        IVar12 = 0xd00000000000001d;
        FUN_1004b2f2c(0xd00000000000001d,0x80000001005c3bc0,pNVar10);
        if (IVar12 == 0) {
          if (DAT_10077a4f8 != -1) {
            _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
          }
          lVar19 = 0;
          FUN_1004cc158();
          lVar16 = lVar19;
          FUN_100009074();
          _swift_beginAccess();
          IVar1 = local_118;
          FUN_100009368(lVar16,local_118,FUN_1004cc158);
          (**(code **)(*(long *)(lVar19 + -8) + 0x38))(IVar1,0,1,lVar19);
          IVar12 = IVar1;
          FUN_1004ed14c(IVar1,0,0);
          FUN_10024dacc(IVar1,&DAT_10077a888);
        }
        FUN_1004d8570(IVar12,puVar20);
        (**(code **)(local_100 + 8))(puVar20,DVar3.unknown);
        _objc_msgSend(IVar12,"setDateStyle:",local_f8);
        DVar8.unknown = (undefined *)_objc_msgSend(IVar12,"setTimeStyle:",local_108);
        pNVar10 = Foundation::Date::_bridgeToObjectiveC(DVar8);
        _objc_msgSend(IVar12,"stringFromDate:",pNVar10);
        goto LAB_1004d9814;
      }
      (*pcVar17)(local_110,local_f0,DVar3.unknown);
      lVar2 = local_100;
      uVar13 = (ulong)*(byte *)(local_100 + 0x50);
      uVar15 = uVar13 + 0x10 & (uVar13 ^ 0xffffffffffffffff);
      DVar8.unknown = &DAT_10073efa8;
      _swift_allocObject(&DAT_10073efa8,uVar15 + lVar19,uVar13 | 7);
      (**(code **)(lVar2 + 0x20))(DVar8.unknown + uVar15,lVar16,DVar3.unknown);
      pvVar9 = local_f8;
      FUN_1004d3974(local_f8,local_108,thunk_FUN_1004db2e8,DVar8.unknown);
      _swift_release();
      pNVar10 = Foundation::Date::_bridgeToObjectiveC(DVar8);
      _objc_msgSend((ID)pvVar9,"stringFromDate:",pNVar10);
    }
    else {
      if (param_4 == 6) {
        Foundation::Date::init();
        if (DAT_10077a4f8 != -1) {
          _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
        }
        uVar6 = 0;
        FUN_1004cc158(0);
        FUN_100009074();
        _swift_beginAccess();
        lVar16 = 0;
        FUN_1004c74cc();
        FUN_100009368(uVar6,(long)ppvVar11 + (long)*(int *)(lVar16 + 0x14),FUN_1004cc158);
        *(undefined8 *)((long)ppvVar11 + (long)*(int *)(lVar16 + 0x18)) = 0;
        (**(code **)(*(long *)(lVar16 + -8) + 0x38))(ppvVar11,0,1,lVar16);
        ppvVar7 = ppvVar11;
        pvVar9 = local_f8;
        FUN_1004d56e8(ppvVar11,local_f8,local_108);
        SVar22.bridgeObject = pvVar9;
        SVar22.str = (char *)ppvVar7;
        puVar14 = &DAT_10077a800;
        goto LAB_1004d9a34;
      }
      uVar13 = local_108 + (ulong)(local_f8 >= (void *)0x3);
      if ((long)-uVar13 < 0 == SCARRY8(~uVar13,(ulong)(local_f8 < (void *)0x3))) {
        if (local_f8 == (void *)0x0 && local_108 == 0) {
          (*pcVar17)(local_110,local_f0,DVar3.unknown);
          lVar2 = local_100;
          uVar13 = (ulong)*(byte *)(local_100 + 0x50);
          uVar15 = uVar13 + 0x10 & (uVar13 ^ 0xffffffffffffffff);
          DVar8.unknown = &DAT_10073f070;
          _swift_allocObject(&DAT_10073f070,uVar15 + lVar19,uVar13 | 7);
          (**(code **)(lVar2 + 0x20))(DVar8.unknown + uVar15,lVar16,DVar3.unknown);
          IVar12 = 0xd000000000000023;
          FUN_1004d3974(0xd000000000000023,0x80000001005c3db0,thunk_FUN_1004db2e8,DVar8.unknown);
          _swift_release();
          pNVar10 = Foundation::Date::_bridgeToObjectiveC(DVar8);
          _objc_msgSend(IVar12,"stringFromDate:",pNVar10);
        }
        else if (local_f8 == (void *)0x1 && local_108 == 0) {
          (*pcVar17)(local_110,local_f0,DVar3.unknown);
          lVar2 = local_100;
          uVar13 = (ulong)*(byte *)(local_100 + 0x50);
          uVar15 = uVar13 + 0x10 & (uVar13 ^ 0xffffffffffffffff);
          DVar8.unknown = &DAT_10073f048;
          _swift_allocObject(&DAT_10073f048,uVar15 + lVar19,uVar13 | 7);
          (**(code **)(lVar2 + 0x20))(DVar8.unknown + uVar15,lVar16,DVar3.unknown);
          IVar12 = 0xd00000000000001c;
          FUN_1004d3974(0xd00000000000001c,0x80000001005c3cf0,thunk_FUN_1004db2e8,DVar8.unknown);
          _swift_release();
          pNVar10 = Foundation::Date::_bridgeToObjectiveC(DVar8);
          _objc_msgSend(IVar12,"stringFromDate:",pNVar10);
        }
        else {
          (*pcVar17)(local_110,local_f0,DVar3.unknown);
          lVar2 = local_100;
          uVar13 = (ulong)*(byte *)(local_100 + 0x50);
          uVar15 = uVar13 + 0x10 & (uVar13 ^ 0xffffffffffffffff);
          DVar8.unknown = &DAT_10073f020;
          _swift_allocObject(&DAT_10073f020,uVar15 + lVar19,uVar13 | 7);
          (**(code **)(lVar2 + 0x20))(DVar8.unknown + uVar15,lVar16,DVar3.unknown);
          IVar12 = 0xd000000000000017;
          FUN_1004d3974(0xd000000000000017,0x80000001005c3d10,thunk_FUN_1004db2e8,DVar8.unknown);
          _swift_release();
          pNVar10 = Foundation::Date::_bridgeToObjectiveC(DVar8);
          _objc_msgSend(IVar12,"stringFromDate:",pNVar10);
        }
      }
      else {
        uVar13 = local_108 + (ulong)(local_f8 >= (void *)0x5);
        if ((long)-uVar13 < 0 == SCARRY8(~uVar13,(ulong)(local_f8 < (void *)0x5))) {
          if (local_f8 == (void *)0x3 && local_108 == 0) {
            uStack_d8 = 0;
            local_e0 = (void *)0x0;
            local_c8 = 0;
            uStack_d0 = 0;
            ppvVar11 = &local_e0;
            pcVar4 = local_f0;
            FUN_1004da950(local_f0,ppvVar11);
            SVar22.bridgeObject = ppvVar11;
            SVar22.str = pcVar4;
            puVar14 = &DAT_10077a890;
            ppvVar11 = &local_e0;
            goto LAB_1004d9a34;
          }
          (*pcVar17)(local_110,local_f0,DVar3.unknown);
          lVar2 = local_100;
          uVar13 = (ulong)*(byte *)(local_100 + 0x50);
          uVar15 = uVar13 + 0x10 & (uVar13 ^ 0xffffffffffffffff);
          DVar8.unknown = &DAT_10073efd0;
          _swift_allocObject(&DAT_10073efd0,uVar15 + lVar19,uVar13 | 7);
          (**(code **)(lVar2 + 0x20))(DVar8.unknown + uVar15,lVar16,DVar3.unknown);
          IVar12 = 0xd00000000000001d;
          FUN_1004d3974(0xd00000000000001d,0x80000001005c3d90,thunk_FUN_1004db2e8,DVar8.unknown);
          _swift_release();
          pNVar10 = Foundation::Date::_bridgeToObjectiveC(DVar8);
          _objc_msgSend(IVar12,"stringFromDate:",pNVar10);
        }
        else if (local_f8 == (void *)0x5 && local_108 == 0) {
          (*pcVar17)(local_110,local_f0,DVar3.unknown);
          lVar2 = local_100;
          uVar13 = (ulong)*(byte *)(local_100 + 0x50);
          uVar15 = uVar13 + 0x10 & (uVar13 ^ 0xffffffffffffffff);
          DVar8.unknown = &DAT_10073eff8;
          _swift_allocObject(&DAT_10073eff8,uVar15 + lVar19,uVar13 | 7);
          (**(code **)(lVar2 + 0x20))(DVar8.unknown + uVar15,lVar16,DVar3.unknown);
          IVar12 = 0xd00000000000001a;
          FUN_1004d3974(0xd00000000000001a,0x80000001005c3d30,thunk_FUN_1004db2e8,DVar8.unknown);
          _swift_release();
          pNVar10 = Foundation::Date::_bridgeToObjectiveC(DVar8);
          _objc_msgSend(IVar12,"stringFromDate:",pNVar10);
        }
        else {
          (*pcVar17)(local_110,local_f0,DVar3.unknown);
          lVar2 = local_100;
          uVar13 = (ulong)*(byte *)(local_100 + 0x50);
          uVar15 = uVar13 + 0x10 & (uVar13 ^ 0xffffffffffffffff);
          DVar8.unknown = &DAT_10073ef80;
          _swift_allocObject(&DAT_10073ef80,uVar15 + lVar19,uVar13 | 7);
          (**(code **)(lVar2 + 0x20))(DVar8.unknown + uVar15,lVar16,DVar3.unknown);
          IVar12 = 0xd00000000000001a;
          FUN_1004d3974(0xd00000000000001a,0x80000001005c3d70,thunk_FUN_1004db2e8,DVar8.unknown);
          _swift_release();
          pNVar10 = Foundation::Date::_bridgeToObjectiveC(DVar8);
          _objc_msgSend(IVar12,"stringFromDate:",pNVar10);
        }
      }
    }
    SVar22 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  }
LAB_1004d9a38:
  FUN_100009f08(acStack_90);
  return SVar22;
}


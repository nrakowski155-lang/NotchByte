// rea decompile_all
// name: FUN_1004dd370
// address: 0x1004dd370
// body: available
// range: 0x1004dd370-0x1004ddd57 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

String FUN_1004dd370(undefined8 param_1,void *param_2,long param_3,byte param_4,Date param_5,
                    long param_6)

{
  ulong uVar1;
  char *pcVar2;
  ID *pIVar3;
  undefined8 uVar4;
  void **ppvVar5;
  ID IVar6;
  NSDate *pNVar7;
  void **ppvVar8;
  undefined *puVar9;
  long extraout_x8;
  long extraout_x8_00;
  long lVar10;
  long lVar11;
  String SVar12;
  undefined *local_e0;
  ID local_d8;
  void *local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  long local_b8;
  void *local_a8 [3];
  undefined *local_90;
  char acStack_88 [24];
  undefined *local_70;
  long lStack_68;
  
  puVar9 = &DAT_10077a800;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  ppvVar8 = (void **)((long)&local_e0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  local_e0 = (undefined *)Foundation::Date::typeMetadataAccessor();
  lVar10 = *(long *)(local_e0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  lVar11 = (long)ppvVar8 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  pcVar2 = acStack_88;
  local_70 = param_5.unknown;
  lStack_68 = param_6;
  FUN_10003c408(pcVar2);
  (**(code **)(*(long *)(param_5.unknown + -8) + 0x10))();
  if (param_4 < 4) {
    if (param_4 < 2) {
      if (param_4 == 0) {
        local_90 = &DAT_10073f3b0;
        local_a8[0] = param_2;
        FUN_1004de1f8(local_a8,&local_d0);
        if (local_b8 == 0) {
          ppvVar8 = (void **)&DAT_10077a890;
          FUN_10024dacc(&local_d0,&DAT_10077a890);
LAB_1004dd988:
          local_d8 = 0x400;
        }
        else {
          pIVar3 = &local_d8;
          ppvVar8 = &local_d0;
          _swift_dynamicCast(pIVar3,ppvVar8,PTR___type_metadata_for_Any_1007028c8 + 8,&DAT_10073f3b0
                             ,6);
          if (((ulong)pIVar3 & 1) == 0) goto LAB_1004dd988;
        }
        FUN_1004de334();
        FUN_10009c0cc(acStack_88,&local_d0);
        puVar9 = &DAT_10073f378;
        _swift_allocObject(&DAT_10073f378,0x38,7);
        FUN_10009c110(&local_d0,puVar9 + 0x10);
        (**(code **)(param_6 + 0x128))
                  (local_d8,ppvVar8,FUN_1004db288,puVar9,param_5.unknown,param_6);
        _swift_release(puVar9);
        _swift_bridgeObjectRelease(ppvVar8);
        (**(code **)(param_6 + 0xd8))(lVar11,param_5.unknown,param_6);
        pNVar7 = Foundation::Date::_bridgeToObjectiveC(param_5);
        (**(code **)(lVar10 + 8))(lVar11,local_e0);
        _objc_msgSend(local_d8,"stringFromDate:",pNVar7);
        SVar12 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
        puVar9 = &DAT_10077a890;
        ppvVar8 = local_a8;
LAB_1004dda84:
        FUN_10024dacc(ppvVar8,puVar9);
        goto LAB_1004dda88;
      }
      puVar9 = &DAT_10073f350;
      _swift_allocObject(&DAT_10073f350,0x18,7);
      *(void **)(puVar9 + 0x10) = param_2;
      IVar6 = 0;
      (**(code **)(param_6 + 0x130))(0,0,FUN_1004de1b8,puVar9,param_5.unknown,param_6);
      _swift_release(puVar9);
      (**(code **)(param_6 + 0xd8))(lVar11,param_5.unknown,param_6);
      pNVar7 = Foundation::Date::_bridgeToObjectiveC(param_5);
      (**(code **)(lVar10 + 8))(lVar11,local_e0);
      _objc_msgSend(IVar6,"stringFromDate:",pNVar7);
    }
    else if (param_4 == 2) {
      puVar9 = &DAT_10073f328;
      _swift_allocObject(&DAT_10073f328,0x18,7);
      *(void **)(puVar9 + 0x10) = param_2;
      IVar6 = 0;
      (**(code **)(param_6 + 0x130))(0,0,FUN_1004de164,puVar9,param_5.unknown,param_6);
      _swift_release(puVar9);
      (**(code **)(param_6 + 0xd8))(lVar11,param_5.unknown,param_6);
      pNVar7 = Foundation::Date::_bridgeToObjectiveC(param_5);
      (**(code **)(lVar10 + 8))(lVar11,local_e0);
      _objc_msgSend(IVar6,"stringFromDate:",pNVar7);
    }
    else {
      puVar9 = &DAT_10073f300;
      _swift_allocObject(&DAT_10073f300,0x18,7);
      *(void **)(puVar9 + 0x10) = param_2;
      IVar6 = 0;
      (**(code **)(param_6 + 0x130))(0,0,FUN_1004de120,puVar9,param_5.unknown,param_6);
      _swift_release(puVar9);
      (**(code **)(param_6 + 0xd8))(lVar11,param_5.unknown,param_6);
      pNVar7 = Foundation::Date::_bridgeToObjectiveC(param_5);
      (**(code **)(lVar10 + 8))(lVar11,local_e0);
      _objc_msgSend(IVar6,"stringFromDate:",pNVar7);
    }
  }
  else if (param_4 < 6) {
    if (param_4 == 4) {
      puVar9 = &DAT_10073f2d8;
      _swift_allocObject(&DAT_10073f2d8,0x20,7);
      *(void **)(puVar9 + 0x10) = param_2;
      *(long *)(puVar9 + 0x18) = param_3;
      IVar6 = 0;
      (**(code **)(param_6 + 0x130))(0,0,FUN_1004de0e0,puVar9,param_5.unknown,param_6);
      _swift_release(puVar9);
      (**(code **)(param_6 + 0xd8))(lVar11,param_5.unknown,param_6);
      pNVar7 = Foundation::Date::_bridgeToObjectiveC(param_5);
      (**(code **)(lVar10 + 8))(lVar11,local_e0);
      _objc_msgSend(IVar6,"stringFromDate:",pNVar7);
    }
    else {
      FUN_1004d3ff4(param_2,param_3,0,0,param_5.unknown,param_6);
      (**(code **)(param_6 + 0xd8))(lVar11,param_5.unknown,param_6);
      pNVar7 = Foundation::Date::_bridgeToObjectiveC(param_5);
      (**(code **)(lVar10 + 8))(lVar11,local_e0);
      _objc_msgSend((ID)param_2,"stringFromDate:",pNVar7);
    }
  }
  else {
    if (param_4 == 6) {
      Foundation::Date::init();
      if (DAT_10077a4f8 != -1) {
        _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
      }
      uVar4 = 0;
      FUN_1004cc158(0);
      FUN_100009074();
      _swift_beginAccess();
      lVar10 = 0;
      FUN_1004c74cc();
      FUN_1004ad154(uVar4,(long)ppvVar8 + (long)*(int *)(lVar10 + 0x14));
      *(undefined8 *)((long)ppvVar8 + (long)*(int *)(lVar10 + 0x18)) = 0;
      (**(code **)(*(long *)(lVar10 + -8) + 0x38))(ppvVar8,0,1,lVar10);
      ppvVar5 = ppvVar8;
      (**(code **)(param_6 + 0x1a0))(ppvVar8,param_2,param_3,param_5.unknown,param_6);
      SVar12.bridgeObject = param_2;
      SVar12.str = (char *)ppvVar5;
      puVar9 = &DAT_10077a800;
      goto LAB_1004dda84;
    }
    uVar1 = param_3 + (ulong)(param_2 >= (void *)0x3);
    if ((long)-uVar1 < 0 == SCARRY8(~uVar1,(ulong)(param_2 < (void *)0x3))) {
      if (param_2 == (void *)0x0 && param_3 == 0) {
        IVar6 = 0xd000000000000023;
        FUN_1004d3ff4(0xd000000000000023,0x80000001005c3db0,0,0,param_5.unknown,param_6);
        (**(code **)(param_6 + 0xd8))(lVar11,param_5.unknown,param_6);
        pNVar7 = Foundation::Date::_bridgeToObjectiveC(param_5);
        (**(code **)(lVar10 + 8))(lVar11,local_e0);
        _objc_msgSend(IVar6,"stringFromDate:",pNVar7);
      }
      else if (param_2 == (void *)0x1 && param_3 == 0) {
        IVar6 = 0xd00000000000001c;
        FUN_1004d3ff4(0xd00000000000001c,0x80000001005c3cf0,0,0,param_5.unknown,param_6);
        (**(code **)(param_6 + 0xd8))(lVar11,param_5.unknown,param_6);
        pNVar7 = Foundation::Date::_bridgeToObjectiveC(param_5);
        (**(code **)(lVar10 + 8))(lVar11,local_e0);
        _objc_msgSend(IVar6,"stringFromDate:",pNVar7);
      }
      else {
        IVar6 = 0xd000000000000017;
        FUN_1004d3ff4(0xd000000000000017,0x80000001005c3d10,0,0,param_5.unknown,param_6);
        (**(code **)(param_6 + 0xd8))(lVar11,param_5.unknown,param_6);
        pNVar7 = Foundation::Date::_bridgeToObjectiveC(param_5);
        (**(code **)(lVar10 + 8))(lVar11,local_e0);
        _objc_msgSend(IVar6,"stringFromDate:",pNVar7);
      }
    }
    else {
      uVar1 = param_3 + (ulong)(param_2 >= (void *)0x5);
      if ((long)-uVar1 < 0 == SCARRY8(~uVar1,(ulong)(param_2 < (void *)0x5))) {
        if (param_2 == (void *)0x3 && param_3 == 0) {
          uVar4 = 0;
          FUN_1004dca80(0);
          uStack_c8 = 0;
          local_d0 = (void *)0x0;
          local_b8 = 0;
          uStack_c0 = 0;
          ppvVar8 = &local_d0;
          FUN_1004dc788(pcVar2,ppvVar8,uVar4,param_5.unknown,param_6);
          SVar12.bridgeObject = ppvVar8;
          SVar12.str = pcVar2;
          puVar9 = &DAT_10077a890;
          ppvVar8 = &local_d0;
          goto LAB_1004dda84;
        }
        IVar6 = 0xd00000000000001d;
        FUN_1004d3ff4(0xd00000000000001d,0x80000001005c3d90,0,0,param_5.unknown,param_6);
        (**(code **)(param_6 + 0xd8))(lVar11,param_5.unknown,param_6);
        pNVar7 = Foundation::Date::_bridgeToObjectiveC(param_5);
        (**(code **)(lVar10 + 8))(lVar11,local_e0);
        _objc_msgSend(IVar6,"stringFromDate:",pNVar7);
      }
      else if (param_2 == (void *)0x5 && param_3 == 0) {
        IVar6 = 0xd00000000000001a;
        FUN_1004d3ff4(0xd00000000000001a,0x80000001005c3d30,0,0,param_5.unknown,param_6);
        (**(code **)(param_6 + 0xd8))(lVar11,param_5.unknown,param_6);
        pNVar7 = Foundation::Date::_bridgeToObjectiveC(param_5);
        (**(code **)(lVar10 + 8))(lVar11,local_e0);
        _objc_msgSend(IVar6,"stringFromDate:",pNVar7);
      }
      else {
        IVar6 = 0xd00000000000001a;
        FUN_1004d3ff4(0xd00000000000001a,0x80000001005c3d70,0,0,param_5.unknown,param_6);
        (**(code **)(param_6 + 0xd8))(lVar11,param_5.unknown,param_6);
        pNVar7 = Foundation::Date::_bridgeToObjectiveC(param_5);
        (**(code **)(lVar10 + 8))(lVar11,local_e0);
        _objc_msgSend(IVar6,"stringFromDate:",pNVar7);
      }
    }
  }
  SVar12 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
LAB_1004dda88:
  FUN_100009f08(acStack_88);
  return SVar12;
}


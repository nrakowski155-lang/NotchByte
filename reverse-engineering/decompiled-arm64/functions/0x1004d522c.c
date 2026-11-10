// rea decompile_all
// name: FUN_1004d522c
// address: 0x1004d522c
// body: available
// range: 0x1004d522c-0x1004d56d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_1004d522c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5)

{
  long lVar1;
  long lVar2;
  Calendar CVar3;
  ID IVar4;
  NSString *pNVar5;
  Date DVar6;
  NSDate *pNVar7;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  undefined *puVar8;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long lVar9;
  undefined8 unaff_x20;
  long lVar10;
  code *pcVar11;
  long lVar12;
  long local_150 [4];
  undefined8 local_130;
  undefined8 local_128;
  undefined *local_120;
  undefined1 auStack_108 [40];
  undefined1 auStack_e0 [24];
  undefined *local_c8;
  undefined **ppuStack_c0;
  undefined1 auStack_b8 [24];
  undefined *local_a0;
  undefined **ppuStack_98;
  undefined1 auStack_90 [48];
  
  puVar8 = &DAT_10077a888;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  IVar4 = (long)local_150 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar1 = 0;
  local_150[2] = IVar4;
  FUN_1004c74cc();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar1 + -8) + 0x40));
  puVar8 = (undefined *)(IVar4 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  local_120 = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = (long)puVar8 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = lVar10 - extraout_x12_00;
  lVar2 = 0;
  FUN_1004cc158();
  local_150[0] = *(long *)(lVar2 + -8);
  local_150[1] = lVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_150[0] + 0x40));
  lVar12 = lVar9 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar2 = (lVar12 - extraout_x12_01) - extraout_x12_02;
  FUN_10023643c(param_3,auStack_b8,&DAT_10077a8d0);
  if (local_a0 == (undefined *)0x0) {
    FUN_10024dacc(auStack_b8,&DAT_10077a8d0);
    FUN_1004dd370(unaff_x20,param_1,param_2,5,param_4,param_5);
  }
  else {
    local_130 = param_1;
    local_128 = param_2;
    FUN_10009c110(auStack_b8,auStack_90);
    pcVar11 = *(code **)(param_5 + 0xe0);
    local_150[3] = lVar10;
    (*pcVar11)(lVar12 - extraout_x12_01,param_4,param_5);
    CVar3 = Foundation::Calendar::typeMetadataAccessor();
    ppuStack_98 = &PTR_PTR_10073f790;
    local_a0 = CVar3.unknown;
    FUN_10003c408(auStack_b8);
    (**(code **)(*(long *)(CVar3.unknown + -8) + 0x20))();
    (*pcVar11)(lVar12,param_4,param_5);
    local_c8 = (undefined *)Foundation::TimeZone::typeMetadataAccessor();
    ppuStack_c0 = &PTR_PTR_10073fcf0;
    CVar3.unknown = auStack_e0;
    FUN_10003c408();
    Foundation::Calendar::get_timeZone(CVar3);
    FUN_100014e90(lVar12,FUN_1004cc158);
    FUN_10009c0cc(auStack_90,auStack_108);
    FUN_1004ca46c(lVar2,auStack_b8,auStack_e0,auStack_108);
    lVar12 = local_150[3];
    (**(code **)(param_5 + 0xd8))(lVar9,param_4,param_5);
    FUN_100009368(lVar2,lVar9 + *(int *)(lVar1 + 0x14),FUN_1004cc158);
    *(undefined8 *)(lVar9 + *(int *)(lVar1 + 0x18)) = 0;
    FUN_100009368(lVar9,lVar12,FUN_1004c74cc);
    DVar6.unknown = local_120;
    FUN_100009368(lVar12,local_120,FUN_1004c74cc);
    lVar10 = local_150[2];
    IVar4 = *(ID *)(lVar12 + *(int *)(lVar1 + 0x18));
    if (IVar4 == 0) {
      FUN_100009368(lVar12 + *(int *)(lVar1 + 0x14),local_150[2],FUN_1004cc158);
      (**(code **)(local_150[0] + 0x38))(lVar10,0,1,local_150[1]);
      IVar4 = lVar10;
      FUN_1004ed14c(lVar10,0,0);
      FUN_10024dacc(lVar10,&DAT_10077a888);
    }
    pNVar5 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    _objc_msgSend(IVar4,"setDateFormat:",pNVar5);
    FUN_1004d825c(IVar4,DVar6.unknown);
    FUN_100014e90(DVar6.unknown,FUN_1004c74cc);
    pNVar7 = Foundation::Date::_bridgeToObjectiveC(DVar6);
    _objc_msgSend(IVar4,"stringFromDate:",pNVar7);
    (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    FUN_100014e90(lVar12,FUN_1004c74cc);
    FUN_100014e90(lVar9,FUN_1004c74cc);
    FUN_100014e90(lVar2,FUN_1004cc158);
    FUN_100009f08(auStack_90);
  }
  return;
}


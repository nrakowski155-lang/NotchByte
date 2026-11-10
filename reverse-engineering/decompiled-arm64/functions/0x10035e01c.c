// rea decompile_all
// name: FUN_10035e01c
// address: 0x10035e01c
// body: available
// range: 0x10035e01c-0x10035e2db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10035e01c(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  _StringGuts _Var2;
  _StringGuts _Var3;
  bool bVar4;
  long lVar5;
  long lVar6;
  undefined *puVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x12;
  long lVar11;
  ulong *puVar12;
  undefined8 *puVar13;
  
  lVar5 = 0;
  FUN_10035ef0c();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar5 + -8) + 0x40));
  puVar9 = (undefined8 *)(&stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0));
  lVar6 = 0;
  FUN_10035ec40();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar6 + -8) + 0x40));
  puVar13 = (undefined8 *)((long)puVar9 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar12 = (ulong *)((long)puVar13 - extraout_x12);
  puVar7 = &DAT_100774760;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar11 = (long)puVar12 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar1 = (undefined8 *)(lVar11 + *(int *)(puVar7 + 0x30));
  FUN_100009368(param_1,lVar11,FUN_10035ec40);
  FUN_100009368(param_2,puVar1,FUN_10035ec40);
  lVar8 = lVar11;
  _swift_getEnumCaseMultiPayload(lVar11,lVar6);
  if ((int)lVar8 == 1) {
    FUN_100009368(lVar11,puVar13,FUN_10035ec40);
    _Var2.unknown = (undefined *)*puVar13;
    _Var3.unknown = (undefined *)puVar13[1];
    puVar9 = puVar1;
    _swift_getEnumCaseMultiPayload(puVar1,lVar6);
    if ((int)puVar9 == 1) {
      puVar7 = (undefined *)puVar1[1];
      if (_Var2.unknown == (undefined *)*puVar1 && _Var3.unknown == puVar7) {
        _swift_bridgeObjectRelease(puVar7);
        _swift_bridgeObjectRelease(_Var3.unknown);
      }
      else {
        bVar4 = Swift::_stringCompareWithSmolCheck
                          (_Var2,_Var3,(_StringComparisonResult)(__int8)(undefined *)*puVar1);
        _swift_bridgeObjectRelease(puVar7);
        _swift_bridgeObjectRelease(_Var3.unknown);
        if (!bVar4) goto LAB_10035e280;
      }
LAB_10035e2a8:
      FUN_100014e90(lVar11,FUN_10035ec40);
      return 1;
    }
    _swift_bridgeObjectRelease(_Var3.unknown);
  }
  else {
    FUN_100009368(lVar11,puVar12,FUN_10035ec40);
    puVar13 = puVar1;
    _swift_getEnumCaseMultiPayload(puVar1,lVar6);
    if ((int)puVar13 != 1) {
      FUN_100014e4c(puVar1,puVar9,FUN_10035ef0c);
      uVar10 = *puVar12;
      FUN_10034eed4(uVar10,*puVar9);
      if ((uVar10 & 1) != 0) {
        uVar10 = (long)puVar12 + (long)*(int *)(lVar5 + 0x14);
        FUN_100343e3c(uVar10,(undefined1 *)((long)puVar9 + (long)*(int *)(lVar5 + 0x14)));
        if ((uVar10 & 1) != 0) {
          FUN_100014e90(puVar9,FUN_10035ef0c);
          FUN_100014e90(puVar12,FUN_10035ef0c);
          goto LAB_10035e2a8;
        }
      }
      FUN_100014e90(puVar9,FUN_10035ef0c);
      FUN_100014e90(puVar12,FUN_10035ef0c);
LAB_10035e280:
      FUN_100014e90(lVar11,FUN_10035ec40);
      return 0;
    }
    FUN_100014e90(puVar12,FUN_10035ef0c);
  }
  FUN_10024dacc(lVar11,&DAT_100774760);
  return 0;
}


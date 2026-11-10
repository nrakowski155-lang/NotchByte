// rea decompile_all
// name: FUN_100028608
// address: 0x100028608
// body: available
// range: 0x100028608-0x1000287d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100028608(byte *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5,undefined8 param_6)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  byte *pbVar6;
  undefined8 uVar7;
  _StringGuts _Var8;
  long lVar9;
  long extraout_x8;
  long extraout_x12;
  _StringGuts _Var10;
  undefined1 auStack_50 [15];
  byte local_41;
  
  lVar9 = param_5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(param_5 + -8) + 0x40));
  bVar3 = *param_1;
  (**(code **)(extraout_x12 + 0x10))
            (auStack_50 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),param_4,lVar9);
  pbVar6 = &local_41;
  _swift_dynamicCast(pbVar6,auStack_50 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),param_5,
                     &DAT_100711058,6);
  if (((ulong)pbVar6 & 1) == 0) goto LAB_100028710;
  if (local_41 < 3) {
    puVar1 = (undefined *)0xe400000000000000;
    puVar2 = (undefined *)0x79617274;
    if (local_41 != 1) {
      puVar1 = (undefined *)0xe800000000000000;
      puVar2 = (undefined *)0x7261646e656c6163;
    }
    _Var8.unknown = (undefined *)0x616964656d;
    _Var10.unknown = &DAT_e500000000000000;
    if (local_41 != 0) {
      _Var8.unknown = puVar2;
      _Var10.unknown = puVar1;
    }
LAB_10002876c:
    bVar5 = Swift::_stringCompareWithSmolCheck(_Var8,_Var10,(_StringComparisonResult)0x62);
    _swift_bridgeObjectRelease(_Var10.unknown);
    bVar4 = bVar5 & bVar3;
  }
  else {
    if (local_41 == 3) {
      _Var8.unknown = (undefined *)0x7641657461647075;
      _Var10.unknown = (undefined *)0xef656c62616c6961;
      goto LAB_10002876c;
    }
    if (local_41 != 4) {
      _Var8.unknown = (undefined *)0xd000000000000011;
      _Var10.unknown = (undefined *)0x80000001005a1cd0;
      goto LAB_10002876c;
    }
    _swift_bridgeObjectRelease(0xef65636976654468);
    bVar4 = bVar3 & 1;
  }
  if (bVar4 != 0) {
    FUN_100025f54(0,param_5,param_6);
    FUN_1000287d8();
    return;
  }
LAB_100028710:
  uVar7 = 0;
  FUN_100025f54(0,param_5,param_6);
  FUN_100026324(bVar3,uVar7);
  return;
}


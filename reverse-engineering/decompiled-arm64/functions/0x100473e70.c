// rea decompile_all
// name: FUN_100473e70
// address: 0x100473e70
// body: available
// range: 0x100473e70-0x1004740bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100473e70(ulong *param_1,undefined *param_2,undefined *param_3,undefined *param_4,
                  ulong param_5)

{
  bool bVar1;
  _StringGuts _Var2;
  undefined *puVar3;
  _StringGuts _Var4;
  ulong uVar5;
  ulong uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  
  _Var2.unknown = param_2;
  _Var4.unknown = param_3;
  FUN_100472b1c();
  if (_Var4.unknown != (undefined *)0x0) {
    if ((_Var2.unknown == (undefined *)0x2d) && (_Var4.unknown == (undefined *)0xe100000000000000))
    {
      _swift_bridgeObjectRelease(0xe100000000000000);
    }
    else {
      param_5 = 0xe100000000000000;
      bVar1 = Swift::_stringCompareWithSmolCheck(_Var2,_Var4,(_StringComparisonResult)0x2d);
      _swift_bridgeObjectRelease(_Var4.unknown);
      if (!bVar1) goto LAB_100473f60;
    }
    _swift_bridgeObjectRetain(param_3);
    uVar7 = 1;
    puVar3 = (undefined *)0x1;
    param_4 = param_3;
    FUN_1004630a0();
    _swift_bridgeObjectRelease(param_3);
    _swift_bridgeObjectRetain(param_5);
    uVar5 = param_5;
    FUN_10047312c();
    _swift_bridgeObjectRelease(param_5);
    _swift_bridgeObjectRelease(param_3);
    goto joined_r0x000100474064;
  }
LAB_100473f60:
  _Var2.unknown = param_2;
  _Var4.unknown = param_3;
  FUN_100472b1c();
  if (_Var4.unknown == (undefined *)0x0) {
LAB_100474040:
    FUN_100472b60();
    puVar3 = param_2;
    param_2 = param_3;
    uVar5 = param_5;
  }
  else {
    if ((_Var2.unknown == (undefined *)0x2b) && (_Var4.unknown == (undefined *)0xe100000000000000))
    {
      _swift_bridgeObjectRelease(0xe100000000000000);
    }
    else {
      param_5 = 0xe100000000000000;
      bVar1 = Swift::_stringCompareWithSmolCheck(_Var2,_Var4,(_StringComparisonResult)0x2b);
      _swift_bridgeObjectRelease(_Var4.unknown);
      if (!bVar1) goto LAB_100474040;
    }
    _swift_bridgeObjectRetain(param_3);
    puVar3 = (undefined *)0x1;
    param_4 = param_3;
    FUN_1004630a0();
    _swift_bridgeObjectRelease(param_3);
    _swift_bridgeObjectRetain(param_5);
    uVar5 = param_5;
    FUN_10047312c();
    _swift_bridgeObjectRelease(param_5);
    _swift_bridgeObjectRelease(param_3);
  }
  uVar7 = 0;
joined_r0x000100474064:
  if (uVar5 == 0) {
    puVar3 = (undefined *)0x0;
    param_2 = (undefined *)0x0;
    uVar6 = 0;
    uVar8 = 0;
  }
  else {
    if (((ulong)param_4 & 0xff) == 0) {
      uVar8 = 0;
      if (param_2 != (undefined *)0x0) {
        uVar8 = uVar7;
      }
      if (puVar3 != (undefined *)0x0) {
        uVar8 = uVar7;
      }
    }
    else {
      uVar8 = uVar7;
      if ((((uint)param_4 & 0xff) != 1) && (uVar8 = 0, *(long *)(uVar5 + 0x10) != 0)) {
        uVar8 = uVar7;
      }
    }
    uVar6 = (ulong)param_4 & 0xff;
  }
  *param_1 = (ulong)puVar3;
  param_1[1] = (ulong)param_2;
  param_1[2] = uVar6;
  param_1[3] = uVar5;
  *(undefined1 *)(param_1 + 4) = uVar8;
  return;
}


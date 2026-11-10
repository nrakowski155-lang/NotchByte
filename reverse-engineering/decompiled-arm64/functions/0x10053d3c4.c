// rea decompile_all
// name: FUN_10053d3c4
// address: 0x10053d3c4
// body: available
// range: 0x10053d3c4-0x10053d5bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10053d3c4(byte param_1,ulong param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  byte bVar4;
  bool bVar5;
  _StringGuts _Var6;
  ulong uVar7;
  long unaff_x20;
  _StringGuts _Var8;
  ulong uVar9;
  undefined1 auVar10 [16];
  
  uVar7 = -1L << ((ulong)*(byte *)(unaff_x20 + 0x20) & 0x3f);
  param_2 = param_2 & (uVar7 ^ 0xffffffffffffffff);
  if ((*(ulong *)(unaff_x20 + 0x40 + (param_2 >> 3 & 0xffffffffffffff8)) >> (param_2 & 0x3f) & 1) ==
      0) {
    uVar9 = 0;
  }
  else {
    while( true ) {
      bVar4 = *(byte *)(*(long *)(unaff_x20 + 0x30) + param_2);
      if (bVar4 < 2) {
        _Var6.unknown = (undefined *)0x756f726765726f66;
        if (bVar4 != 0) {
          _Var6.unknown = (undefined *)0x756f72676b636162;
        }
        _Var8.unknown = (undefined *)0xea0000000000646e;
      }
      else if (bVar4 == 2) {
        _Var6.unknown = (undefined *)0x6874656b69727473;
        _Var8.unknown = (undefined *)0xed00006867756f72;
      }
      else {
        _Var6.unknown = (undefined *)0x656b6f727473;
        if (bVar4 != 3) {
          _Var6.unknown = (undefined *)0x6e696c7265646e75;
        }
        _Var8.unknown = (undefined *)0xe600000000000000;
        if (bVar4 != 3) {
          _Var8.unknown = (undefined *)0xe900000000000065;
        }
      }
      puVar3 = (undefined *)0x656b6f727473;
      if (param_1 != 3) {
        puVar3 = (undefined *)0x6e696c7265646e75;
      }
      puVar2 = (undefined *)0xe600000000000000;
      if (param_1 != 3) {
        puVar2 = (undefined *)0xe900000000000065;
      }
      puVar1 = (undefined *)0x6874656b69727473;
      if (param_1 != 2) {
        puVar1 = puVar3;
      }
      puVar3 = (undefined *)0xed00006867756f72;
      if (param_1 != 2) {
        puVar3 = puVar2;
      }
      puVar2 = (undefined *)0x756f726765726f66;
      if (param_1 != 0) {
        puVar2 = (undefined *)0x756f72676b636162;
      }
      if (param_1 < 2) {
        puVar3 = (undefined *)0xea0000000000646e;
        puVar1 = puVar2;
      }
      if ((_Var6.unknown == puVar1) && (_Var8.unknown == puVar3)) break;
      bVar5 = Swift::_stringCompareWithSmolCheck
                        (_Var6,_Var8,(_StringComparisonResult)(__int8)puVar1);
      uVar9 = (ulong)bVar5;
      _swift_bridgeObjectRelease(_Var8.unknown);
      _swift_bridgeObjectRelease(puVar3);
      if ((bVar5) ||
         (param_2 = param_2 + 1 & ~uVar7,
         (*(ulong *)(unaff_x20 + 0x40 + (param_2 >> 3 & 0xffffffffffffff8)) >> (param_2 & 0x3f) & 1)
         == 0)) goto LAB_10053d598;
    }
    _swift_bridgeObjectRelease(_Var8.unknown);
    _swift_bridgeObjectRelease(puVar3);
    uVar9 = 1;
  }
LAB_10053d598:
  auVar10._8_8_ = uVar9;
  auVar10._0_8_ = param_2;
  return auVar10;
}


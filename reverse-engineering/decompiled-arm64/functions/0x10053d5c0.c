// rea decompile_all
// name: FUN_10053d5c0
// address: 0x10053d5c0
// body: available
// range: 0x10053d5c0-0x10053d773 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10053d5c0(byte param_1,ulong param_2)

{
  undefined *puVar1;
  _StringGuts _Var2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  byte bVar6;
  _StringGuts _Var7;
  bool bVar8;
  ulong uVar9;
  long unaff_x20;
  ulong uVar10;
  undefined1 auVar11 [16];
  
  uVar9 = -1L << ((ulong)*(byte *)(unaff_x20 + 0x20) & 0x3f);
  param_2 = param_2 & (uVar9 ^ 0xffffffffffffffff);
  if ((*(ulong *)(unaff_x20 + 0x40 + (param_2 >> 3 & 0xffffffffffffff8)) >> (param_2 & 0x3f) & 1) ==
      0) {
    uVar10 = 0;
  }
  else {
    while( true ) {
      bVar6 = *(byte *)(*(long *)(unaff_x20 + 0x30) + param_2);
      _Var2.unknown = (undefined *)0xea00000000006465;
      _Var7.unknown = (undefined *)0x6e696c7265646e75;
      if (bVar6 != 2) {
        _Var2.unknown = (undefined *)0xed00006867756f72;
        _Var7.unknown = (undefined *)0x6874656b69727473;
      }
      puVar5 = (undefined *)0x646c6f62;
      if (bVar6 != 0) {
        puVar5 = (undefined *)0x63696c617469;
      }
      puVar1 = (undefined *)0xe400000000000000;
      if (bVar6 != 0) {
        puVar1 = (undefined *)0xe600000000000000;
      }
      if (bVar6 < 2) {
        _Var2.unknown = puVar1;
        _Var7.unknown = puVar5;
      }
      puVar5 = (undefined *)0xea00000000006465;
      puVar1 = (undefined *)0x6e696c7265646e75;
      if (param_1 != 2) {
        puVar5 = (undefined *)0xed00006867756f72;
        puVar1 = (undefined *)0x6874656b69727473;
      }
      puVar3 = (undefined *)0x646c6f62;
      if (param_1 != 0) {
        puVar3 = (undefined *)0x63696c617469;
      }
      puVar4 = (undefined *)0xe400000000000000;
      if (param_1 != 0) {
        puVar4 = (undefined *)0xe600000000000000;
      }
      if (param_1 < 2) {
        puVar5 = puVar4;
        puVar1 = puVar3;
      }
      if ((_Var7.unknown == puVar1) && (_Var2.unknown == puVar5)) break;
      bVar8 = Swift::_stringCompareWithSmolCheck
                        (_Var7,_Var2,(_StringComparisonResult)(__int8)puVar1);
      uVar10 = (ulong)bVar8;
      _swift_bridgeObjectRelease(_Var2.unknown);
      _swift_bridgeObjectRelease(puVar5);
      if ((bVar8) ||
         (param_2 = param_2 + 1 & ~uVar9,
         (*(ulong *)(unaff_x20 + 0x40 + (param_2 >> 3 & 0xffffffffffffff8)) >> (param_2 & 0x3f) & 1)
         == 0)) goto LAB_10053d74c;
    }
    _swift_bridgeObjectRelease(_Var2.unknown);
    _swift_bridgeObjectRelease(puVar5);
    uVar10 = 1;
  }
LAB_10053d74c:
  auVar11._8_8_ = uVar10;
  auVar11._0_8_ = param_2;
  return auVar11;
}


// rea decompile_all
// name: FUN_10000ec28
// address: 0x10000ec28
// body: available
// range: 0x10000ec28-0x10000edaf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10000ec28(byte param_1,ulong param_2)

{
  _StringGuts _Var1;
  _StringGuts _Var2;
  undefined *puVar3;
  undefined *puVar4;
  undefined1 *puVar5;
  byte bVar6;
  bool bVar7;
  ulong uVar8;
  long unaff_x20;
  ulong uVar9;
  undefined1 auVar10 [16];
  
  uVar8 = -1L << ((ulong)*(byte *)(unaff_x20 + 0x20) & 0x3f);
  param_2 = param_2 & (uVar8 ^ 0xffffffffffffffff);
  if ((*(ulong *)(unaff_x20 + 0x40 + (param_2 >> 3 & 0xffffffffffffff8)) >> (param_2 & 0x3f) & 1) ==
      0) {
    uVar9 = 0;
  }
  else {
    while( true ) {
      bVar6 = *(byte *)(*(long *)(unaff_x20 + 0x30) + param_2);
      _Var1.unknown = (undefined *)0x736d616554;
      if (bVar6 != 2) {
        _Var1.unknown = (undefined *)0x7865626557;
      }
      puVar4 = (undefined *)0x7465654d;
      if (bVar6 != 0) {
        puVar4 = (undefined *)0x6d6f6f5a;
      }
      if (bVar6 < 2) {
        _Var1.unknown = puVar4;
      }
      _Var2.unknown = &DAT_e500000000000000;
      if (bVar6 < 2) {
        _Var2.unknown = (undefined *)0xe400000000000000;
      }
      puVar4 = (undefined *)0x736d616554;
      if (param_1 != 2) {
        puVar4 = (undefined *)0x7865626557;
      }
      puVar3 = (undefined *)0x7465654d;
      if (param_1 != 0) {
        puVar3 = (undefined *)0x6d6f6f5a;
      }
      if (param_1 < 2) {
        puVar4 = puVar3;
      }
      puVar5 = &DAT_e500000000000000;
      if (param_1 < 2) {
        puVar5 = (undefined1 *)0xe400000000000000;
      }
      if ((_Var1.unknown == puVar4) && (_Var2.unknown == puVar5)) break;
      bVar7 = Swift::_stringCompareWithSmolCheck
                        (_Var1,_Var2,(_StringComparisonResult)(__int8)puVar4);
      uVar9 = (ulong)bVar7;
      _swift_bridgeObjectRelease(_Var2.unknown);
      _swift_bridgeObjectRelease(puVar5);
      if ((bVar7) ||
         (param_2 = param_2 + 1 & ~uVar8,
         (*(ulong *)(unaff_x20 + 0x40 + (param_2 >> 3 & 0xffffffffffffff8)) >> (param_2 & 0x3f) & 1)
         == 0)) goto LAB_10000ed88;
    }
    _swift_bridgeObjectRelease(_Var2.unknown);
    _swift_bridgeObjectRelease(puVar5);
    uVar9 = 1;
  }
LAB_10000ed88:
  auVar10._8_8_ = uVar9;
  auVar10._0_8_ = param_2;
  return auVar10;
}


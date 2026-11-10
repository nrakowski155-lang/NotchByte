// rea decompile_all
// name: FUN_10000edb0
// address: 0x10000edb0
// body: available
// range: 0x10000edb0-0x10000ee8f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10000edb0(undefined *param_1,undefined *param_2,ulong param_3)

{
  undefined8 *puVar1;
  _StringGuts _Var2;
  _StringGuts _Var3;
  bool bVar4;
  undefined8 uVar5;
  long unaff_x20;
  long lVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  
  uVar7 = -1L << ((ulong)*(byte *)(unaff_x20 + 0x20) & 0x3f);
  param_3 = param_3 & (uVar7 ^ 0xffffffffffffffff);
  if ((*(ulong *)(unaff_x20 + 0x40 + (param_3 >> 3 & 0xffffffffffffff8)) >> (param_3 & 0x3f) & 1) ==
      0) {
LAB_10000ee74:
    uVar5 = 0;
  }
  else {
    lVar6 = *(long *)(unaff_x20 + 0x30);
    puVar1 = (undefined8 *)(lVar6 + param_3 * 0x10);
    _Var2.unknown = (undefined *)*puVar1;
    _Var3.unknown = (undefined *)puVar1[1];
    if (_Var2.unknown != param_1 || _Var3.unknown != param_2) {
      bVar4 = Swift::_stringCompareWithSmolCheck
                        (_Var2,_Var3,(_StringComparisonResult)(__int8)param_1);
      if (!bVar4) {
        do {
          param_3 = param_3 + 1 & ~uVar7;
          if ((*(ulong *)(unaff_x20 + 0x40 + (param_3 >> 3 & 0xffffffffffffff8)) >> (param_3 & 0x3f)
              & 1) == 0) goto LAB_10000ee74;
          puVar1 = (undefined8 *)(lVar6 + param_3 * 0x10);
          _Var2.unknown = (undefined *)*puVar1;
          _Var3.unknown = (undefined *)puVar1[1];
        } while ((_Var2.unknown != param_1 || _Var3.unknown != param_2) &&
                (bVar4 = Swift::_stringCompareWithSmolCheck
                                   (_Var2,_Var3,(_StringComparisonResult)(__int8)param_1), !bVar4));
      }
    }
    uVar5 = 1;
  }
  auVar8._8_8_ = uVar5;
  auVar8._0_8_ = param_3;
  return auVar8;
}


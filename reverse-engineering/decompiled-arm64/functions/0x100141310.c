// rea decompile_all
// name: FUN_100141310
// address: 0x100141310
// body: available
// range: 0x100141310-0x100141453 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100141310(undefined *param_1,undefined *param_2,ulong param_3)

{
  long lVar1;
  undefined8 *puVar2;
  _StringGuts _Var3;
  _StringGuts _Var4;
  bool bVar5;
  undefined8 uVar6;
  _StringComparisonResult expecting;
  long unaff_x20;
  long lVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  
  lVar1 = unaff_x20 + 0x40;
  uVar8 = -1L << ((ulong)*(byte *)(unaff_x20 + 0x20) & 0x3f);
  param_3 = param_3 & (uVar8 ^ 0xffffffffffffffff);
  if ((*(ulong *)(lVar1 + (param_3 >> 3 & 0xffffffffffffff8)) >> (param_3 & 0x3f) & 1) == 0)
  goto LAB_100141438;
  lVar7 = *(long *)(unaff_x20 + 0x30);
  puVar2 = (undefined8 *)(lVar7 + param_3 * 0x10);
  _Var3.unknown = (undefined *)*puVar2;
  _Var4.unknown = (undefined *)puVar2[1];
  if (_Var3.unknown != param_1 || _Var4.unknown != param_2) {
    expecting.value = (__int8)param_1;
    bVar5 = Swift::_stringCompareWithSmolCheck(_Var3,_Var4,expecting);
    if (!bVar5) {
      uVar8 = ~uVar8;
      param_3 = param_3 + 1 & uVar8;
      if ((*(ulong *)(lVar1 + (param_3 >> 3 & 0xffffffffffffff8)) >> (param_3 & 0x3f) & 1) != 0) {
        puVar2 = (undefined8 *)(lVar7 + param_3 * 0x10);
        _Var3.unknown = (undefined *)*puVar2;
        _Var4.unknown = (undefined *)puVar2[1];
        if ((_Var3.unknown == param_1 && _Var4.unknown == param_2) ||
           (bVar5 = Swift::_stringCompareWithSmolCheck(_Var3,_Var4,expecting), bVar5))
        goto LAB_1001413c8;
        param_3 = param_3 + 1 & uVar8;
        if ((*(ulong *)(lVar1 + (param_3 >> 3 & 0xffffffffffffff8)) >> (param_3 & 0x3f) & 1) != 0) {
          do {
            puVar2 = (undefined8 *)(lVar7 + param_3 * 0x10);
            _Var3.unknown = (undefined *)*puVar2;
            _Var4.unknown = (undefined *)puVar2[1];
            if ((_Var3.unknown == param_1 && _Var4.unknown == param_2) ||
               (bVar5 = Swift::_stringCompareWithSmolCheck(_Var3,_Var4,expecting), bVar5))
            goto LAB_1001413c8;
            uVar6 = 0;
            param_3 = param_3 + 1 & uVar8;
          } while ((*(ulong *)(lVar1 + (param_3 >> 3 & 0xffffffffffffff8)) >> (param_3 & 0x3f) & 1)
                   != 0);
          goto LAB_10014143c;
        }
      }
LAB_100141438:
      uVar6 = 0;
      goto LAB_10014143c;
    }
  }
LAB_1001413c8:
  uVar6 = 1;
LAB_10014143c:
  auVar9._8_8_ = uVar6;
  auVar9._0_8_ = param_3;
  return auVar9;
}


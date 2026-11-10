// rea decompile_all
// name: FUN_1001ab640
// address: 0x1001ab640
// body: available
// range: 0x1001ab640-0x1001ab77b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1001ab640(char *param_1,undefined *param_2,long param_3)

{
  long lVar1;
  undefined8 *puVar2;
  _StringGuts _Var3;
  _StringGuts _Var4;
  bool bVar5;
  Hasher into;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  String SVar10;
  undefined1 auStack_88 [72];
  
  if (*(long *)(param_3 + 0x10) == 0) {
    return 0;
  }
  Swift::Hasher::init(*(__int64 *)(param_3 + 0x28));
  into.unknown = auStack_88;
  SVar10.bridgeObject = param_2;
  SVar10.str = param_1;
  Swift::String::hash(into,SVar10);
  uVar6 = Swift::Hasher::_finalize(into);
  lVar1 = param_3 + 0x38;
  uVar9 = -1L << ((ulong)*(byte *)(param_3 + 0x20) & 0x3f);
  uVar6 = uVar6 & (uVar9 ^ 0xffffffffffffffff);
  if ((*(ulong *)(lVar1 + (uVar6 >> 3 & 0xffffffffffffff8)) >> (uVar6 & 0x3f) & 1) == 0) {
LAB_1001ab760:
    uVar7 = 0;
  }
  else {
    lVar8 = *(long *)(param_3 + 0x30);
    puVar2 = (undefined8 *)(lVar8 + uVar6 * 0x10);
    _Var3.unknown = (undefined *)*puVar2;
    _Var4.unknown = (undefined *)puVar2[1];
    if (_Var3.unknown != param_1 || _Var4.unknown != param_2) {
      bVar5 = Swift::_stringCompareWithSmolCheck
                        (_Var3,_Var4,(_StringComparisonResult)(__int8)param_1);
      if (!bVar5) {
        uVar9 = ~uVar9;
        uVar6 = uVar6 + 1 & uVar9;
        if ((*(ulong *)(lVar1 + (uVar6 >> 3 & 0xffffffffffffff8)) >> (uVar6 & 0x3f) & 1) == 0)
        goto LAB_1001ab760;
        while( true ) {
          puVar2 = (undefined8 *)(lVar8 + uVar6 * 0x10);
          _Var3.unknown = (undefined *)*puVar2;
          _Var4.unknown = (undefined *)puVar2[1];
          if ((_Var3.unknown == param_1 && _Var4.unknown == param_2) ||
             (bVar5 = Swift::_stringCompareWithSmolCheck
                                (_Var3,_Var4,(_StringComparisonResult)(__int8)param_1), bVar5))
          break;
          uVar6 = uVar6 + 1 & uVar9;
          if ((*(ulong *)(lVar1 + (uVar6 >> 3 & 0xffffffffffffff8)) >> (uVar6 & 0x3f) & 1) == 0) {
            return 0;
          }
        }
      }
    }
    uVar7 = 1;
  }
  return uVar7;
}


// rea decompile_all
// name: FUN_100252c10
// address: 0x100252c10
// body: available
// range: 0x100252c10-0x100252db3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100252c10(undefined8 *param_1,char *param_2,undefined *param_3)

{
  undefined8 *puVar1;
  _StringGuts _Var2;
  _StringGuts _Var3;
  bool bVar4;
  Hasher HVar5;
  ulong uVar6;
  undefined8 uVar7;
  long *unaff_x20;
  long lVar8;
  long lVar9;
  ulong uVar10;
  String SVar11;
  long local_a8 [9];
  
  lVar8 = *unaff_x20;
  HVar5.unknown = param_2;
  Swift::Hasher::init(*(__int64 *)(lVar8 + 0x28));
  Swift::Hasher::_combine(0,HVar5);
  _swift_bridgeObjectRetain(lVar8);
  HVar5.unknown = (undefined *)local_a8;
  SVar11.bridgeObject = param_3;
  SVar11.str = param_2;
  Swift::String::hash(HVar5,SVar11);
  uVar6 = Swift::Hasher::_finalize(HVar5);
  uVar10 = -1L << ((ulong)*(byte *)(lVar8 + 0x20) & 0x3f);
  uVar6 = uVar6 & (uVar10 ^ 0xffffffffffffffff);
  if ((*(ulong *)(lVar8 + 0x38 + (uVar6 >> 3 & 0xffffffffffffff8)) >> (uVar6 & 0x3f) & 1) == 0) {
LAB_100252d48:
    _swift_bridgeObjectRelease(lVar8);
    lVar8 = *unaff_x20;
    _swift_isUniquelyReferenced_nonNull_native(lVar8);
    local_a8[0] = *unaff_x20;
    _swift_bridgeObjectRetain(param_3);
    FUN_100252db4(param_2,param_3,uVar6,lVar8);
    *unaff_x20 = local_a8[0];
    *param_1 = param_2;
    param_1[1] = param_3;
    uVar7 = 1;
  }
  else {
    lVar9 = *(long *)(lVar8 + 0x30);
    puVar1 = (undefined8 *)(lVar9 + uVar6 * 0x10);
    _Var2.unknown = (undefined *)*puVar1;
    _Var3.unknown = (undefined *)puVar1[1];
    if (_Var2.unknown != param_2 || _Var3.unknown != param_3) {
      bVar4 = Swift::_stringCompareWithSmolCheck
                        (_Var2,_Var3,(_StringComparisonResult)(__int8)param_2);
      if (!bVar4) {
        do {
          uVar6 = uVar6 + 1 & ~uVar10;
          if ((*(ulong *)(lVar8 + 0x38 + (uVar6 >> 3 & 0xffffffffffffff8)) >> (uVar6 & 0x3f) & 1) ==
              0) goto LAB_100252d48;
          puVar1 = (undefined8 *)(lVar9 + uVar6 * 0x10);
          _Var2.unknown = (undefined *)*puVar1;
          _Var3.unknown = (undefined *)puVar1[1];
        } while ((_Var2.unknown != param_2 || _Var3.unknown != param_3) &&
                (bVar4 = Swift::_stringCompareWithSmolCheck
                                   (_Var2,_Var3,(_StringComparisonResult)(__int8)param_2), !bVar4));
      }
    }
    _swift_bridgeObjectRelease(param_3);
    _swift_bridgeObjectRelease(lVar8);
    puVar1 = (undefined8 *)(*(long *)(lVar8 + 0x30) + uVar6 * 0x10);
    uVar7 = puVar1[1];
    *param_1 = *puVar1;
    param_1[1] = uVar7;
    _swift_bridgeObjectRetain();
    uVar7 = 0;
  }
  return uVar7;
}


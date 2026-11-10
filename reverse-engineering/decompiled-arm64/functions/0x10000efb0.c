// rea decompile_all
// name: FUN_10000efb0
// address: 0x10000efb0
// body: available
// range: 0x10000efb0-0x10000f127 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10000efb0(undefined8 param_1,ulong param_2)

{
  long lVar1;
  bool bVar2;
  _StringGuts _Var3;
  long unaff_x20;
  ulong uVar4;
  ulong uVar5;
  String SVar6;
  String SVar7;
  undefined1 auVar8 [16];
  
  lVar1 = unaff_x20 + 0x40;
  uVar5 = -1L << ((ulong)*(byte *)(unaff_x20 + 0x20) & 0x3f);
  param_2 = param_2 & (uVar5 ^ 0xffffffffffffffff);
  if ((*(ulong *)(lVar1 + (param_2 >> 3 & 0xffffffffffffff8)) >> (param_2 & 0x3f) & 1) == 0) {
LAB_10000f0ec:
    uVar4 = 0;
  }
  else {
    SVar6 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    _Var3.unknown = SVar6.bridgeObject;
    SVar7 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    if (SVar6 == SVar7) {
LAB_10000f0f4:
      _swift_bridgeObjectRelease(_Var3.unknown);
      _swift_bridgeObjectRelease(SVar7.bridgeObject);
    }
    else {
      bVar2 = Swift::_stringCompareWithSmolCheck
                        ((_StringGuts)SVar6.str,_Var3,(_StringComparisonResult)(__int8)SVar7.str);
      _swift_bridgeObjectRelease(_Var3.unknown);
      _swift_bridgeObjectRelease(SVar7.bridgeObject);
      if (!bVar2) {
        uVar5 = ~uVar5;
        param_2 = param_2 + 1 & uVar5;
        if ((*(ulong *)(lVar1 + (param_2 >> 3 & 0xffffffffffffff8)) >> (param_2 & 0x3f) & 1) != 0) {
          do {
            SVar6 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
            _Var3.unknown = SVar6.bridgeObject;
            SVar7 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
            if (SVar6 == SVar7) goto LAB_10000f0f4;
            bVar2 = Swift::_stringCompareWithSmolCheck
                              ((_StringGuts)SVar6.str,_Var3,
                               (_StringComparisonResult)(__int8)SVar7.str);
            uVar4 = (ulong)bVar2;
            _swift_bridgeObjectRelease(_Var3.unknown);
            _swift_bridgeObjectRelease(SVar7.bridgeObject);
          } while ((!bVar2) &&
                  (param_2 = param_2 + 1 & uVar5,
                  (*(ulong *)(lVar1 + (param_2 >> 3 & 0xffffffffffffff8)) >> (param_2 & 0x3f) & 1)
                  != 0));
          goto LAB_10000f108;
        }
        goto LAB_10000f0ec;
      }
    }
    uVar4 = 1;
  }
LAB_10000f108:
  auVar8._8_8_ = uVar4;
  auVar8._0_8_ = param_2;
  return auVar8;
}


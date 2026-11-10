// rea decompile_all
// name: FUN_1004e9c74
// address: 0x1004e9c74
// body: available
// range: 0x1004e9c74-0x1004e9d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1004e9c74(char *param_1,void *param_2,char *param_3,void *param_4)

{
  ulong uVar1;
  Character CVar2;
  bool bVar3;
  _StringGuts _Var4;
  uint uVar5;
  Index after;
  Character CVar6;
  undefined1 auVar7 [16];
  String SVar8;
  String SVar9;
  
  CVar2.bridgeObject = param_2;
  CVar2.str = param_1;
  uVar1 = (ulong)param_3 & 0xffffffffffff;
  if (((ulong)param_4 & 0x2000000000000000) != 0) {
    uVar1 = (ulong)param_4 >> 0x38 & 0xf;
  }
  if (uVar1 == 0) {
    after._byteNumber = 0;
    uVar5 = 1;
  }
  else {
    after._byteNumber = 0xf;
    do {
      SVar8.bridgeObject = param_4;
      SVar8.str = param_3;
      CVar6 = Swift::String::get_subscript(after,SVar8);
      _Var4.unknown = CVar6.bridgeObject;
      if (CVar6 == CVar2) {
        _swift_bridgeObjectRelease(_Var4.unknown);
        uVar5 = 0;
        goto LAB_1004e9d40;
      }
      bVar3 = Swift::_stringCompareWithSmolCheck
                        ((_StringGuts)CVar6.str,_Var4,(_StringComparisonResult)(__int8)param_1);
      _swift_bridgeObjectRelease(_Var4.unknown);
      if (bVar3 != 0) goto LAB_1004e9d20;
      SVar9.bridgeObject = param_4;
      SVar9.str = param_3;
      after = Swift::String::index(after,SVar9);
    } while (uVar1 * 4 - ((ulong)after._byteNumber >> 0xe) != 0);
    after._byteNumber = 0;
LAB_1004e9d20:
    uVar5 = bVar3 ^ 1;
  }
LAB_1004e9d40:
  auVar7._8_4_ = uVar5;
  auVar7._0_8_ = after._byteNumber;
  auVar7._12_4_ = 0;
  return auVar7;
}


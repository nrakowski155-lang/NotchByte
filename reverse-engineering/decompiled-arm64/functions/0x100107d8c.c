// rea decompile_all
// name: FUN_100107d8c
// address: 0x100107d8c
// body: available
// range: 0x100107d8c-0x100107fbf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ID FUN_100107d8c(undefined8 *param_1,undefined8 param_2,char *param_3,void *param_4)

{
  _StringGuts _Var1;
  _StringGuts _Var2;
  _StringGuts _Var3;
  _StringGuts _Var4;
  bool bVar5;
  undefined *puVar6;
  ID IVar7;
  undefined8 *unaff_x20;
  String SVar8;
  String SVar9;
  String SVar10;
  String SVar11;
  String SVar12;
  String SVar13;
  String SVar14;
  _StringGuts local_70;
  _StringGuts _Stack_68;
  
  local_70.unknown = (undefined *)*unaff_x20;
  _Stack_68.unknown = (undefined *)unaff_x20[1];
  SVar8 = *(String *)(unaff_x20 + 2);
  _swift_bridgeObjectRetain();
  SVar9.bridgeObject = param_4;
  SVar9.str = param_3;
  Swift::String::append(SVar8,SVar9);
  _Var1.unknown = _Stack_68.unknown;
  SVar8 = *(String *)(unaff_x20 + 4);
  _swift_bridgeObjectRetain(_Stack_68.unknown);
  SVar10.bridgeObject = param_4;
  SVar10.str = param_3;
  Swift::String::append(SVar8,SVar10);
  _swift_bridgeObjectRelease(_Var1.unknown);
  _Var2.unknown = _Stack_68.unknown;
  _Var1.unknown = local_70.unknown;
  local_70.unknown._0_1_ = *(undefined1 *)(unaff_x20 + 8);
  puVar6 = &DAT_100766ad0;
  FUN_1000025c4(&DAT_100766ad0);
  SVar8 = Swift::String::_init(&local_70,puVar6);
  local_70.unknown = _Var1.unknown;
  _Stack_68.unknown = _Var2.unknown;
  _swift_bridgeObjectRetain(_Var2.unknown);
  SVar11.bridgeObject = param_4;
  SVar11.str = param_3;
  Swift::String::append(SVar8,SVar11);
  _swift_bridgeObjectRelease(_Var2.unknown);
  _swift_bridgeObjectRelease(SVar8.bridgeObject);
  _Var3.unknown = _Stack_68.unknown;
  _Var1.unknown = local_70.unknown;
  local_70.unknown = (undefined *)*param_1;
  _Stack_68.unknown = (undefined *)param_1[1];
  SVar8 = *(String *)(param_1 + 2);
  _swift_bridgeObjectRetain();
  SVar12.bridgeObject = param_4;
  SVar12.str = param_3;
  Swift::String::append(SVar8,SVar12);
  _Var2.unknown = _Stack_68.unknown;
  SVar8 = *(String *)(param_1 + 4);
  _swift_bridgeObjectRetain(_Stack_68.unknown);
  SVar13.bridgeObject = param_4;
  SVar13.str = param_3;
  Swift::String::append(SVar8,SVar13);
  _swift_bridgeObjectRelease(_Var2.unknown);
  _Var4.unknown = _Stack_68.unknown;
  _Var2.unknown = local_70.unknown;
  local_70.unknown._0_1_ = *(undefined1 *)(param_1 + 8);
  SVar8 = Swift::String::_init(&local_70,puVar6);
  local_70.unknown = _Var2.unknown;
  _Stack_68.unknown = _Var4.unknown;
  _swift_bridgeObjectRetain(_Var4.unknown);
  SVar14.bridgeObject = param_4;
  SVar14.str = param_3;
  Swift::String::append(SVar8,SVar14);
  _swift_bridgeObjectRelease(_Var4.unknown);
  _swift_bridgeObjectRelease(SVar8.bridgeObject);
  _Var2.unknown = _Stack_68.unknown;
  if ((_Var1.unknown == local_70.unknown) && (_Var3.unknown == _Stack_68.unknown)) {
    _swift_bridgeObjectRelease(_Var3.unknown);
    _swift_bridgeObjectRelease(_Var2.unknown);
  }
  else {
    bVar5 = Swift::_stringCompareWithSmolCheck
                      (_Var1,_Var3,(_StringComparisonResult)(__int8)local_70.unknown);
    _swift_bridgeObjectRelease(_Var3.unknown);
    _swift_bridgeObjectRelease(_Var2.unknown);
    if (!bVar5) {
      return 1;
    }
  }
  if ((((undefined *)unaff_x20[9] != (undefined *)param_1[9]) ||
      ((undefined *)unaff_x20[10] != (undefined *)param_1[10])) &&
     (bVar5 = Swift::_stringCompareWithSmolCheck
                        ((undefined *)unaff_x20[9],(undefined *)unaff_x20[10],
                         (_StringComparisonResult)(__int8)(undefined *)param_1[9]), !bVar5)) {
    return 1;
  }
  IVar7 = _objc_msgSend(unaff_x20[0xe],"isValid");
  if ((IVar7 & 1) == 0) {
    IVar7 = _objc_msgSend(param_1[0xe],"isValid");
    return IVar7;
  }
  return 0;
}


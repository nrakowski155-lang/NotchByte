// rea decompile_all
// name: FUN_100551b20
// address: 0x100551b20
// body: available
// range: 0x100551b20-0x100551d1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100551c4c to 0x100551938 FUN_100551938 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100551b20(ulong param_1,char *param_2,void *param_3)

{
  code *pcVar1;
  bool bVar2;
  __int64 _Var3;
  Index IVar4;
  ulong uVar5;
  _StringGuts _Var6;
  ulong offsetBy;
  String SVar7;
  Character CVar8;
  String SVar9;
  String SVar10;
  String SVar11;
  String SVar12;
  String SVar13;
  String SVar14;
  String SVar15;
  String SVar16;
  
  if ((long)param_1 < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100551d1c);
    (*pcVar1)();
  }
  SVar7.bridgeObject = param_3;
  SVar7.str = param_2;
  _Var3 = Swift::String::get_count(SVar7);
  offsetBy = param_1;
  if ((long)param_1 < _Var3) {
    SVar15.bridgeObject = param_3;
    SVar15.str = param_2;
    IVar4 = Swift::String::index((Index)0xf,param_1,SVar15);
    SVar13.bridgeObject = param_3;
    SVar13.str = param_2;
    CVar8 = Swift::String::get_subscript(IVar4,SVar13);
    _Var6.unknown = CVar8.bridgeObject;
    offsetBy = param_1 + 1;
    SVar9.bridgeObject = param_3;
    SVar9.str = param_2;
    uVar5 = Swift::String::get_count(SVar9);
    if ((((0 < (long)uVar5) && (offsetBy < uVar5)) &&
        ((CVar8.str != (undefined *)0xa || (_Var6.unknown != (undefined *)0xe100000000000000)))) &&
       (bVar2 = Swift::_stringCompareWithSmolCheck
                          ((_StringGuts)CVar8.str,_Var6,(_StringComparisonResult)0xa), !bVar2)) {
      while( true ) {
        _Var6.unknown = CVar8.bridgeObject;
        if ((CVar8.str == (undefined *)0xd) && (_Var6.unknown == (undefined *)0xe100000000000000))
        break;
        bVar2 = Swift::_stringCompareWithSmolCheck
                          ((_StringGuts)CVar8.str,_Var6,(_StringComparisonResult)0xd);
        _swift_bridgeObjectRelease(_Var6.unknown);
        if ((bVar2) ||
           (SVar11.bridgeObject = param_3, SVar11.str = param_2,
           _Var3 = Swift::String::get_count(SVar11), _Var3 <= (long)offsetBy)) goto LAB_100551bf4;
        SVar16.bridgeObject = param_3;
        SVar16.str = param_2;
        IVar4 = Swift::String::index((Index)0xf,offsetBy,SVar16);
        SVar14.bridgeObject = param_3;
        SVar14.str = param_2;
        CVar8 = Swift::String::get_subscript(IVar4,SVar14);
        _Var6.unknown = CVar8.bridgeObject;
        offsetBy = offsetBy + 1;
        SVar12.bridgeObject = param_3;
        SVar12.str = param_2;
        uVar5 = Swift::String::get_count(SVar12);
        if (((((long)uVar5 < 1) || (uVar5 <= offsetBy)) ||
            ((CVar8.str == (undefined *)0xa && (_Var6.unknown == (undefined *)0xe100000000000000))))
           || (bVar2 = Swift::_stringCompareWithSmolCheck
                                 ((_StringGuts)CVar8.str,_Var6,(_StringComparisonResult)0xa), bVar2)
           ) break;
      }
    }
    _swift_bridgeObjectRelease(_Var6.unknown);
  }
LAB_100551bf4:
  SVar10.bridgeObject = param_3;
  SVar10.str = param_2;
  uVar5 = Swift::String::get_count(SVar10);
  if ((0 < (long)uVar5) && (offsetBy < uVar5)) {
    return offsetBy;
  }
  FUN_100551938(param_1,param_2,param_3);
  return param_1;
}


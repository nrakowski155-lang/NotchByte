// rea decompile_all
// name: FUN_100551938
// address: 0x100551938
// body: available
// range: 0x100551938-0x100551b1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100551938(ulong param_1,char *param_2,void *param_3)

{
  ulong uVar1;
  code *pcVar2;
  bool bVar3;
  ulong uVar4;
  __int64 _Var5;
  Index IVar6;
  ulong uVar7;
  _StringGuts _Var8;
  String SVar9;
  String SVar10;
  Character CVar11;
  String SVar12;
  String SVar13;
  String SVar14;
  String SVar15;
  String SVar16;
  
  uVar4 = (ulong)param_2 & 0xffffffffffff;
  if (((ulong)param_3 & 0x2000000000000000) != 0) {
    uVar4 = (ulong)param_3 >> 0x38 & 0xf;
  }
  if (uVar4 == 0) {
LAB_100551afc:
    uVar7 = 0;
  }
  else {
    SVar9.bridgeObject = param_3;
    SVar9.str = param_2;
    uVar4 = Swift::String::get_count(SVar9);
    if ((long)uVar4 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100551b1c);
      (*pcVar2)();
    }
    if (uVar4 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100551b20);
      (*pcVar2)();
    }
    uVar7 = uVar4 - 1;
    if (param_1 <= uVar4 - 1) {
      uVar7 = param_1;
    }
    if (((uVar7 != 0) && (uVar7 < uVar4)) &&
       (SVar10.bridgeObject = param_3, SVar10.str = param_2,
       _Var5 = Swift::String::get_count(SVar10), (long)uVar7 <= _Var5)) {
      SVar15.bridgeObject = param_3;
      SVar15.str = param_2;
      IVar6 = Swift::String::index((Index)0xf,uVar7 - 1,SVar15);
      SVar13.bridgeObject = param_3;
      SVar13.str = param_2;
      CVar11 = Swift::String::get_subscript(IVar6,SVar13);
      _Var8.unknown = CVar11.bridgeObject;
      if (((CVar11.str != (undefined *)0xa) || (_Var8.unknown != (undefined *)0xe100000000000000))
         && (bVar3 = Swift::_stringCompareWithSmolCheck
                               ((_StringGuts)CVar11.str,_Var8,(_StringComparisonResult)0xa),
            uVar4 = uVar7 - 1, !bVar3)) {
        while( true ) {
          uVar1 = uVar4;
          _Var8.unknown = CVar11.bridgeObject;
          if ((CVar11.str == (undefined *)0xd) && (_Var8.unknown == (undefined *)0xe100000000000000)
             ) break;
          bVar3 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)CVar11.str,_Var8,(_StringComparisonResult)0xd);
          _swift_bridgeObjectRelease(_Var8.unknown);
          if (bVar3) {
            return uVar7;
          }
          if (uVar1 == 0) goto LAB_100551afc;
          uVar4 = uVar1 - 1;
          SVar12.bridgeObject = param_3;
          SVar12.str = param_2;
          _Var5 = Swift::String::get_count(SVar12);
          if (_Var5 <= (long)uVar4) {
            return uVar1;
          }
          SVar16.bridgeObject = param_3;
          SVar16.str = param_2;
          IVar6 = Swift::String::index((Index)0xf,uVar4,SVar16);
          SVar14.bridgeObject = param_3;
          SVar14.str = param_2;
          CVar11 = Swift::String::get_subscript(IVar6,SVar14);
          _Var8.unknown = CVar11.bridgeObject;
          uVar7 = uVar1;
          if (((CVar11.str == (undefined *)0xa) &&
              (_Var8.unknown == (undefined *)0xe100000000000000)) ||
             (bVar3 = Swift::_stringCompareWithSmolCheck
                                ((_StringGuts)CVar11.str,_Var8,(_StringComparisonResult)0xa), bVar3)
             ) break;
        }
      }
      _swift_bridgeObjectRelease(_Var8.unknown);
    }
  }
  return uVar7;
}


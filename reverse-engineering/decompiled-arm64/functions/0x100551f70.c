// rea decompile_all
// name: FUN_100551f70
// address: 0x100551f70
// body: available
// range: 0x100551f70-0x1005521af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100551f70(ulong param_1,char *param_2,void *param_3)

{
  ulong uVar1;
  code *pcVar2;
  bool bVar3;
  ulong uVar4;
  __int64 _Var5;
  Index IVar6;
  _StringGuts _Var7;
  ulong uVar8;
  _StringGuts _Var9;
  String SVar10;
  String SVar11;
  Character CVar12;
  String SVar13;
  String SVar14;
  String SVar15;
  String SVar16;
  String SVar17;
  
  uVar4 = (ulong)param_2 & 0xffffffffffff;
  if (((ulong)param_3 & 0x2000000000000000) != 0) {
    uVar4 = (ulong)param_3 >> 0x38 & 0xf;
  }
  if (uVar4 == 0) {
LAB_10055218c:
    uVar8 = 0;
  }
  else {
    SVar10.bridgeObject = param_3;
    SVar10.str = param_2;
    uVar4 = Swift::String::get_count(SVar10);
    if ((long)uVar4 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1005521ac);
      (*pcVar2)();
    }
    if (uVar4 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1005521b0);
      (*pcVar2)();
    }
    uVar8 = uVar4 - 1;
    if (param_1 <= uVar4 - 1) {
      uVar8 = param_1;
    }
    if (((uVar8 != 0) && (uVar8 < uVar4)) &&
       (SVar11.bridgeObject = param_3, SVar11.str = param_2,
       _Var5 = Swift::String::get_count(SVar11), (long)uVar8 <= _Var5)) {
      SVar16.bridgeObject = param_3;
      SVar16.str = param_2;
      IVar6 = Swift::String::index((Index)0xf,uVar8 - 1,SVar16);
      SVar14.bridgeObject = param_3;
      SVar14.str = param_2;
      CVar12 = Swift::String::get_subscript(IVar6,SVar14);
      _Var9.unknown = CVar12.bridgeObject;
      _Var7.unknown = CVar12.str;
      if ((((_Var7.unknown != (undefined *)0x20) ||
           (_Var9.unknown != (undefined *)0xe100000000000000)) &&
          ((bVar3 = Swift::_stringCompareWithSmolCheck(_Var7,_Var9,(_StringComparisonResult)0x20),
           !bVar3 && ((_Var7.unknown != (undefined *)0xa ||
                      (_Var9.unknown != (undefined *)0xe100000000000000)))))) &&
         (bVar3 = Swift::_stringCompareWithSmolCheck(_Var7,_Var9,(_StringComparisonResult)0xa),
         uVar4 = uVar8 - 1, !bVar3)) {
        while( true ) {
          uVar1 = uVar4;
          _Var9.unknown = CVar12.bridgeObject;
          if ((CVar12.str == (undefined *)0xd) && (_Var9.unknown == (undefined *)0xe100000000000000)
             ) break;
          bVar3 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)CVar12.str,_Var9,(_StringComparisonResult)0xd);
          _swift_bridgeObjectRelease(_Var9.unknown);
          if (bVar3) {
            return uVar8;
          }
          if (uVar1 == 0) goto LAB_10055218c;
          uVar4 = uVar1 - 1;
          SVar13.bridgeObject = param_3;
          SVar13.str = param_2;
          _Var5 = Swift::String::get_count(SVar13);
          if (_Var5 <= (long)uVar4) {
            return uVar1;
          }
          SVar17.bridgeObject = param_3;
          SVar17.str = param_2;
          IVar6 = Swift::String::index((Index)0xf,uVar4,SVar17);
          SVar15.bridgeObject = param_3;
          SVar15.str = param_2;
          CVar12 = Swift::String::get_subscript(IVar6,SVar15);
          _Var9.unknown = CVar12.bridgeObject;
          _Var7.unknown = CVar12.str;
          uVar8 = uVar1;
          if (((((_Var7.unknown == (undefined *)0x20) &&
                (_Var9.unknown == (undefined *)0xe100000000000000)) ||
               (bVar3 = Swift::_stringCompareWithSmolCheck
                                  (_Var7,_Var9,(_StringComparisonResult)0x20), bVar3)) ||
              ((_Var7.unknown == (undefined *)0xa &&
               (_Var9.unknown == (undefined *)0xe100000000000000)))) ||
             (bVar3 = Swift::_stringCompareWithSmolCheck(_Var7,_Var9,(_StringComparisonResult)0xa),
             bVar3)) break;
        }
      }
      _swift_bridgeObjectRelease(_Var9.unknown);
    }
  }
  return uVar8;
}


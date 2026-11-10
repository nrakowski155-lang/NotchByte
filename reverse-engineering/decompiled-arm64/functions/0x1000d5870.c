// rea decompile_all
// name: FUN_1000d5870
// address: 0x1000d5870
// body: available
// range: 0x1000d5870-0x1000d5997 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000d5978 to 0x10059a510 /System/Library/Frameworks/SwiftUI.framework/Versions/A/SwiftUI::SwiftUI::UnitPoint::==_infix (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1000d5870(UUID param_1,UUID param_2,UUID param_3)

{
  bool bVar1;
  long lVar2;
  _StringGuts _Var3;
  undefined7 extraout_var;
  Color CVar4;
  _StringGuts _Var5;
  undefined *puVar6;
  UnitPoint UVar7;
  undefined *puVar8;
  Color CVar9;
  
  bVar1 = Foundation::UUID::___infix(param_1,param_2,param_3);
  if (!bVar1) {
    return false;
  }
  lVar2 = 0;
  FUN_1000d572c();
  _Var5.unknown = *(undefined **)((long)(param_1.unknown + *(int *)(lVar2 + 0x14)) + 8);
  puVar8 = *(undefined **)((long)(param_2.unknown + *(int *)(lVar2 + 0x14)) + 8);
  if (_Var5.unknown == (undefined *)0x0) {
    if (puVar8 != (undefined *)0x0) {
      return false;
    }
  }
  else {
    if (puVar8 == (undefined *)0x0) {
      return false;
    }
                    /* WARNING: Load size is inaccurate */
    _Var3.unknown = param_1.unknown[*(int *)(lVar2 + 0x14)];
    puVar6 = *(undefined **)(param_2.unknown + *(int *)(lVar2 + 0x14));
    if ((_Var3.unknown != puVar6 || _Var5.unknown != puVar8) &&
       (bVar1 = Swift::_stringCompareWithSmolCheck
                          (_Var3,_Var5,(_StringComparisonResult)(__int8)puVar6), !bVar1)) {
      return false;
    }
  }
                    /* WARNING: Load size is inaccurate */
  _Var5.unknown = param_1.unknown[*(int *)(lVar2 + 0x18)];
  _Var3.unknown = *(undefined **)((long)(param_1.unknown + *(int *)(lVar2 + 0x18)) + 8);
                    /* WARNING: Load size is inaccurate */
  UVar7.unknown = param_2.unknown[*(int *)(lVar2 + 0x18)];
  if (_Var5.unknown != UVar7.unknown ||
      _Var3.unknown != *(undefined **)((long)(param_2.unknown + *(int *)(lVar2 + 0x18)) + 8)) {
    bVar1 = Swift::_stringCompareWithSmolCheck
                      (_Var5,_Var3,(_StringComparisonResult)(__int8)UVar7.unknown);
    _Var5.unknown = (undefined *)CONCAT71(extraout_var,bVar1);
    if (!bVar1) {
      return false;
    }
  }
  puVar8 = *(undefined **)(param_1.unknown + *(int *)(lVar2 + 0x1c));
                    /* WARNING: Load size is inaccurate */
  CVar9.unknown = param_2.unknown[*(int *)(lVar2 + 0x1c)];
  if (puVar8 == (undefined *)0x0) {
    if (CVar9.unknown == (undefined *)0x0) {
LAB_1000d5954:
      bVar1 = SwiftUI::UnitPoint::___infix((UnitPoint)_Var5.unknown,(UnitPoint)_Var3.unknown,UVar7);
      return bVar1;
    }
  }
  else if (CVar9.unknown != (undefined *)0x0) {
    _swift_retain(CVar9.unknown);
    CVar4.unknown = puVar8;
    _swift_retain();
    _Var3.unknown = CVar9.unknown;
    bVar1 = SwiftUI::Color::___infix(CVar4,CVar9,(Color)UVar7.unknown);
    _swift_release(puVar8);
    _swift_release();
    _Var5.unknown = CVar9.unknown;
    if (bVar1) goto LAB_1000d5954;
  }
  return false;
}


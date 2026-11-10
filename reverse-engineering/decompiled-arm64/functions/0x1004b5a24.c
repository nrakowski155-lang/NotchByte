// rea decompile_all
// name: FUN_1004b5a24
// address: 0x1004b5a24
// body: available
// range: 0x1004b5a24-0x1004b5b93 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1004b5a24(Date param_1,ulong param_2,undefined8 param_3,Calendar param_4)

{
  bool bVar1;
  Component CVar2;
  long lVar3;
  undefined7 extraout_var;
  NSComparisonResult NVar5;
  Calendar CVar6;
  Date DVar7;
  long extraout_x8;
  long extraout_x8_00;
  Date unaff_x20;
  undefined1 *puVar8;
  long lVar9;
  long lVar10;
  undefined *puVar4;
  
  lVar3 = 0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  puVar8 = &stack0xffffffffffffffb0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  CVar2 = Foundation::Calendar::Component::typeMetadataAccessor();
  puVar4 = (undefined *)CONCAT71(extraout_var,CVar2.value);
  lVar10 = *(long *)(puVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  lVar9 = (long)puVar8 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (**(code **)(lVar10 + 0x10))(lVar9,param_3,puVar4);
  lVar3 = lVar9;
  DVar7.unknown = puVar4;
  (**(code **)(lVar10 + 0x58))();
  if ((int)lVar3 ==
      *(int *)
       PTR___enum_case_for_Foundation_Calendar_Component_nanosecond_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb48
     ) {
    NVar5 = Foundation::Date::compare(param_1,DVar7);
  }
  else {
    lVar3 = 0;
    FUN_1004c74cc();
    FUN_100009368(unaff_x20.unknown + *(int *)(lVar3 + 0x14),puVar8,FUN_1004cc158);
    NVar5 = Foundation::Calendar::compare(unaff_x20,param_1,(Component)(__int8)param_3,param_4);
    CVar6 = Foundation::Calendar::typeMetadataAccessor();
    (**(code **)(*(long *)(CVar6.unknown + -8) + 8))(puVar8,CVar6.unknown);
    (**(code **)(lVar10 + 8))(lVar9,puVar4);
  }
  bVar1 = NVar5.unknown + 1 < (undefined *)0x2;
  if ((param_2 & 1) == 0) {
    bVar1 = (undefined *)0xfffffffffffffffe < NVar5.unknown;
  }
  return bVar1;
}


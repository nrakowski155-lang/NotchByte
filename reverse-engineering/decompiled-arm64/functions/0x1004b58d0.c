// rea decompile_all
// name: FUN_1004b58d0
// address: 0x1004b58d0
// body: available
// range: 0x1004b58d0-0x1004b5a23 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


NSComparisonResult
FUN_1004b58d0(Date param_1,undefined8 param_2,undefined8 param_3,Calendar param_4)

{
  Component CVar1;
  long lVar2;
  undefined7 extraout_var;
  NSComparisonResult NVar4;
  Calendar CVar5;
  Date DVar6;
  long extraout_x8;
  long extraout_x8_00;
  Date unaff_x20;
  undefined1 *puVar7;
  long lVar8;
  long lVar9;
  undefined *puVar3;
  
  lVar2 = 0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  puVar7 = &stack0xffffffffffffffb0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  CVar1 = Foundation::Calendar::Component::typeMetadataAccessor();
  puVar3 = (undefined *)CONCAT71(extraout_var,CVar1.value);
  lVar9 = *(long *)(puVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  lVar8 = (long)puVar7 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (**(code **)(lVar9 + 0x10))(lVar8,param_2,puVar3);
  lVar2 = lVar8;
  DVar6.unknown = puVar3;
  (**(code **)(lVar9 + 0x58))();
  if ((int)lVar2 ==
      *(int *)
       PTR___enum_case_for_Foundation_Calendar_Component_nanosecond_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb48
     ) {
    NVar4 = Foundation::Date::compare(param_1,DVar6);
  }
  else {
    lVar2 = 0;
    FUN_1004c74cc();
    FUN_100009368(unaff_x20.unknown + *(int *)(lVar2 + 0x14),puVar7,FUN_1004cc158);
    NVar4 = Foundation::Calendar::compare(unaff_x20,param_1,(Component)(__int8)param_2,param_4);
    CVar5 = Foundation::Calendar::typeMetadataAccessor();
    (**(code **)(*(long *)(CVar5.unknown + -8) + 8))(puVar7,CVar5.unknown);
    (**(code **)(lVar9 + 8))(lVar8,puVar3);
  }
  return (NSComparisonResult)NVar4.unknown;
}


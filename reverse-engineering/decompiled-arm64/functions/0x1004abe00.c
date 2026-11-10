// rea decompile_all
// name: FUN_1004abe00
// address: 0x1004abe00
// body: available
// range: 0x1004abe00-0x1004ac077 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1004abe00(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  Component CVar2;
  long lVar3;
  undefined7 extraout_var;
  long lVar5;
  Date DVar6;
  long lVar7;
  NSComparisonResult NVar8;
  Calendar CVar9;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x12;
  code *pcVar10;
  long lVar11;
  Date to;
  Date DVar12;
  long lVar13;
  long local_90 [6];
  undefined *puVar4;
  
  lVar3 = 0;
  local_90[1] = param_1;
  local_90[2] = param_2;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  lVar11 = (long)local_90 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_90[0] = lVar11;
  CVar2 = Foundation::Calendar::Component::typeMetadataAccessor();
  puVar4 = (undefined *)CONCAT71(extraout_var,CVar2.value);
  lVar13 = *(long *)(puVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  lVar11 = lVar11 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar5 = 0;
  FUN_1004c74cc();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar5 + -8) + 0x40));
  to.unknown = (undefined *)(lVar11 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar12.unknown = to.unknown + -extraout_x12;
  DVar6 = Foundation::Date::typeMetadataAccessor();
  pcVar10 = *(code **)(*(long *)(DVar6.unknown + -8) + 0x10);
  (*pcVar10)(DVar12.unknown);
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  FUN_100009074(lVar3,&DAT_1007844a8);
  CVar9.unknown = (undefined *)0x0;
  _swift_beginAccess();
  iVar1 = *(int *)(lVar5 + 0x14);
  FUN_1004ad154(lVar3,DVar12.unknown + iVar1);
  *(undefined8 *)(DVar12.unknown + *(int *)(lVar5 + 0x18)) = 0;
  (*pcVar10)(to.unknown,local_90[1],DVar6.unknown);
  FUN_1004ad154(lVar3,to.unknown + *(int *)(lVar5 + 0x14));
  *(undefined8 *)(to.unknown + *(int *)(lVar5 + 0x18)) = 0;
  lVar3 = local_90[2];
  (**(code **)(lVar13 + 0x10))(lVar11,local_90[2],puVar4);
  lVar7 = lVar11;
  DVar6.unknown = puVar4;
  (**(code **)(lVar13 + 0x58))();
  lVar5 = local_90[0];
  if ((int)lVar7 ==
      *(int *)
       PTR___enum_case_for_Foundation_Calendar_Component_nanosecond_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb48
     ) {
    NVar8 = Foundation::Date::compare(to,DVar6);
  }
  else {
    FUN_1004ad154(DVar12.unknown + iVar1,local_90[0]);
    NVar8 = Foundation::Calendar::compare(DVar12,to,(Component)(__int8)lVar3,CVar9);
    CVar9 = Foundation::Calendar::typeMetadataAccessor();
    (**(code **)(*(long *)(CVar9.unknown + -8) + 8))(lVar5,CVar9.unknown);
    (**(code **)(lVar13 + 8))(lVar11,puVar4);
  }
  FUN_1004ad198(to.unknown);
  FUN_1004ad198(DVar12.unknown);
  return NVar8.unknown == (undefined *)0x0;
}


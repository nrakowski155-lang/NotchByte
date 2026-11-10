// rea decompile_all
// name: FUN_1004d32c0
// address: 0x1004d32c0
// body: available
// range: 0x1004d32c0-0x1004d3433 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double FUN_1004d32c0(undefined *param_1,TimeZone param_2)

{
  TimeZone TVar1;
  long lVar2;
  Calendar CVar3;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar4;
  Date for;
  long lVar5;
  long lVar6;
  double dVar7;
  undefined1 auStack_80 [8];
  undefined *local_78;
  
  local_78 = (undefined *)Foundation::Date::typeMetadataAccessor();
  lVar6 = *(long *)(local_78 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  for.unknown = auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  TVar1 = Foundation::TimeZone::typeMetadataAccessor();
  lVar4 = *(long *)(TVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar4 + 0x40));
  lVar5 = (long)for.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar2 = 0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  lVar2 = lVar5 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  CVar3.unknown = param_1;
  (**(code **)(param_2.unknown + 0xe0))(lVar2,param_1,param_2.unknown);
  Foundation::Calendar::get_timeZone(CVar3);
  FUN_100014e90(lVar2,FUN_1004cc158);
  (**(code **)(param_2.unknown + 0xd8))(for.unknown,param_1);
  dVar7 = Foundation::TimeZone::daylightSavingTimeOffset(for,param_2);
  (**(code **)(lVar6 + 8))(for.unknown,local_78);
  (**(code **)(lVar4 + 8))(lVar5,TVar1.unknown);
  return dVar7;
}


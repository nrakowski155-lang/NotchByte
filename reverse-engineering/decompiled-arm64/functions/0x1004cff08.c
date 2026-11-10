// rea decompile_all
// name: FUN_1004cff08
// address: 0x1004cff08
// body: available
// range: 0x1004cff08-0x1004d00d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004cff08(void)

{
  Component CVar1;
  undefined7 extraout_var;
  long lVar3;
  Calendar CVar4;
  undefined1 *puVar5;
  Calendar in_x3;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x12;
  Date unaff_x20;
  undefined1 *puVar6;
  long lVar7;
  long lVar8;
  code *pcVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar2;
  
  CVar1 = Foundation::Calendar::Component::typeMetadataAccessor();
  lVar2 = CONCAT71(extraout_var,CVar1.value);
  lVar11 = *(long *)(lVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  puVar6 = &stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar7 = (long)puVar6 - extraout_x12;
  lVar3 = 0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  lVar10 = lVar7 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  CVar4 = Foundation::Calendar::typeMetadataAccessor();
  lVar12 = *(long *)(CVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  lVar8 = lVar10 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  FUN_1004c74cc();
  FUN_100009368(unaff_x20.unknown + *(int *)(lVar3 + 0x14),lVar10,FUN_1004cc158);
  (**(code **)(lVar12 + 0x20))(lVar8,lVar10,CVar4.unknown);
  pcVar9 = *(code **)(lVar11 + 0x68);
  (*pcVar9)(lVar7,*(undefined4 *)
                   PTR___enum_case_for_Foundation_Calendar_Component_second_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdba0
            ,lVar2);
  (*pcVar9)(puVar6,*(undefined4 *)
                    PTR___enum_case_for_Foundation_Calendar_Component_day_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb70
            ,lVar2);
  lVar3 = lVar7;
  puVar5 = puVar6;
  Foundation::Calendar::_ordinality
            ((Component)(__int8)lVar7,(Component)(__int8)puVar6,unaff_x20,in_x3);
  pcVar9 = *(code **)(lVar11 + 8);
  (*pcVar9)(puVar6,lVar2);
  (*pcVar9)(lVar7,lVar2);
  (**(code **)(lVar12 + 8))(lVar8,CVar4.unknown);
  if (((ulong)puVar5 & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(1,0x1004d00d8);
    (*pcVar9)();
  }
  if (SUB168(SEXT816(lVar3) * SEXT816(1000),8) == lVar3 * 1000 >> 0x3f) {
    return;
  }
                    /* WARNING: Does not return */
  pcVar9 = (code *)SoftwareBreakpoint(1,0x1004d00d4);
  (*pcVar9)();
}


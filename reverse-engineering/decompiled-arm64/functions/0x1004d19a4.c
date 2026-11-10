// rea decompile_all
// name: FUN_1004d19a4
// address: 0x1004d19a4
// body: available
// range: 0x1004d19a4-0x1004d1b83 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1004d19a4(void)

{
  code *pcVar1;
  long lVar2;
  DateComponents DVar3;
  Calendar CVar4;
  Calendar CVar5;
  Set<Component> SVar6;
  DateComponents DVar7;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  code *pcVar8;
  Date unaff_x20;
  long lVar9;
  long lVar10;
  ulong uVar11;
  double dVar12;
  
  lVar2 = 0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  DVar7.unknown = &stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  DVar3 = Foundation::DateComponents::typeMetadataAccessor();
  lVar10 = *(long *)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  lVar9 = (long)DVar7.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  CVar4 = Foundation::Calendar::typeMetadataAccessor();
  lVar2 = *(long *)(CVar4.unknown + -8);
  CVar5 = CVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar2 + 0x40));
  CVar5 = Foundation::Calendar::get_current(CVar5);
  Foundation::Calendar::get_monthSymbols(CVar5);
  pcVar8 = *(code **)(lVar2 + 8);
  (*pcVar8)(lVar9 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0),CVar4.unknown);
  uVar11 = *(ulong *)(CVar5.unknown + 0x10);
  _swift_bridgeObjectRelease(CVar5.unknown);
  lVar2 = 0;
  FUN_1004c74cc();
  SVar6.unknown = unaff_x20.unknown + *(int *)(lVar2 + 0x14);
  pcVar1 = FUN_1004cc158;
  FUN_100009368(SVar6.unknown,DVar7.unknown);
  FUN_1004e83d0();
  Foundation::Calendar::dateComponents(SVar6,unaff_x20,(Calendar)pcVar1);
  _swift_bridgeObjectRelease(SVar6.unknown);
  (*pcVar8)();
  Foundation::DateComponents::_get_month(DVar7);
  (**(code **)(lVar10 + 8))(lVar9,DVar3.unknown);
  if (((ulong)CVar4.unknown & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d1b84);
    (*pcVar1)();
  }
  dVar12 = (double)(long)((double)(long)DVar7.unknown / ((double)uVar11 / 4.0));
  if (0x7fefffffffffffff < (ulong)ABS(dVar12)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d1b78);
    (*pcVar1)();
  }
  if (dVar12 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d1b7c);
    (*pcVar1)();
  }
  if (dVar12 < 9.223372036854776e+18) {
    return (long)dVar12;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d1b80);
  (*pcVar1)();
}


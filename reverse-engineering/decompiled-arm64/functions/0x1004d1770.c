// rea decompile_all
// name: FUN_1004d1770
// address: 0x1004d1770
// body: available
// range: 0x1004d1770-0x1004d19a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1004d1770(void)

{
  Set<Component> SVar1;
  DateComponents DVar2;
  Calendar CVar3;
  Calendar CVar4;
  DateComponents DVar5;
  code *pcVar6;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  Date unaff_x20;
  long lVar7;
  long lVar8;
  long lVar9;
  code *pcVar10;
  double dVar11;
  undefined8 uVar12;
  undefined auStack_90 [32];
  
  SVar1.unknown = (undefined *)0x0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(SVar1.unknown + -8) + 0x40));
  DVar5.unknown = auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  DVar2 = Foundation::DateComponents::typeMetadataAccessor();
  lVar8 = *(long *)(DVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  lVar7 = (long)DVar5.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  CVar3 = Foundation::Calendar::typeMetadataAccessor();
  lVar9 = *(long *)(CVar3.unknown + -8);
  CVar4 = CVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  CVar4 = Foundation::Calendar::get_current(CVar4);
  Foundation::Calendar::get_monthSymbols(CVar4);
  pcVar10 = *(code **)(lVar9 + 8);
  (*pcVar10)(lVar7 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0),CVar3.unknown);
  uVar12 = *(undefined8 *)(CVar4.unknown + 0x10);
  _swift_bridgeObjectRelease(CVar4.unknown);
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  FUN_100009074(SVar1.unknown,&DAT_1007844a8);
  _swift_beginAccess();
  pcVar6 = FUN_1004cc158;
  FUN_100009368(SVar1.unknown,DVar5.unknown);
  FUN_1004e83d0();
  Foundation::Calendar::dateComponents(SVar1,unaff_x20,(Calendar)pcVar6);
  _swift_bridgeObjectRelease(SVar1.unknown);
  (*pcVar10)();
  Foundation::DateComponents::_get_month(DVar5);
  (**(code **)(lVar8 + 8))(lVar7,DVar2.unknown);
  if (((ulong)CVar3.unknown & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar10 = (code *)SoftwareBreakpoint(1,0x1004d19a4);
    (*pcVar10)();
  }
  dVar11 = (double)NEON_ucvtf(uVar12);
  dVar11 = (double)(long)((double)(long)DVar5.unknown / (dVar11 * 0.25));
  if (0x7fefffffffffffff < (ulong)ABS(dVar11)) {
                    /* WARNING: Does not return */
    pcVar10 = (code *)SoftwareBreakpoint(1,0x1004d1998);
    (*pcVar10)();
  }
  if (-9.223372036854778e+18 < dVar11) {
    if (dVar11 < 9.223372036854776e+18) {
      return (long)dVar11;
    }
                    /* WARNING: Does not return */
    pcVar10 = (code *)SoftwareBreakpoint(1,0x1004d19a0);
    (*pcVar10)();
  }
                    /* WARNING: Does not return */
  pcVar10 = (code *)SoftwareBreakpoint(1,0x1004d199c);
  (*pcVar10)();
}


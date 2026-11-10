// rea decompile_all
// name: FUN_1004d7300
// address: 0x1004d7300
// body: available
// range: 0x1004d7300-0x1004d742b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_1004d7300(long param_1,undefined8 param_2,code *param_3)

{
  code *pcVar1;
  long lVar2;
  DateComponents DVar3;
  Set<Component> SVar4;
  Calendar CVar5;
  undefined1 *puVar6;
  long extraout_x8;
  long extraout_x8_00;
  Date unaff_x20;
  long lVar7;
  
  lVar2 = 0;
  FUN_1004cc158();
  pcVar1 = FUN_1004cc158;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  puVar6 = &stack0xffffffffffffffb0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  DVar3 = Foundation::DateComponents::typeMetadataAccessor();
  lVar7 = *(long *)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  lVar2 = (long)puVar6 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  SVar4.unknown = unaff_x20.unknown + *(int *)(param_1 + 0x14);
  FUN_100009368(SVar4.unknown,puVar6);
  FUN_1004e83d0();
  Foundation::Calendar::dateComponents(SVar4,unaff_x20,(Calendar)pcVar1);
  _swift_bridgeObjectRelease(SVar4.unknown);
  CVar5 = Foundation::Calendar::typeMetadataAccessor();
  (**(code **)(*(long *)(CVar5.unknown + -8) + 8))(puVar6);
  (*param_3)();
  (**(code **)(lVar7 + 8))(lVar2,DVar3.unknown);
  if (((ulong)CVar5.unknown & 1) == 0) {
    return puVar6;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d742c);
  (*pcVar1)();
}


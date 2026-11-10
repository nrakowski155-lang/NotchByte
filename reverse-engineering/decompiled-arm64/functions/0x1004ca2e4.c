// rea decompile_all
// name: FUN_1004ca2e4
// address: 0x1004ca2e4
// body: available
// range: 0x1004ca2e4-0x1004ca41b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004ca2e4(undefined8 param_1)

{
  code *pcVar1;
  undefined *puVar2;
  Calendar CVar3;
  TimeZone TVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  Locale LVar7;
  long extraout_x8;
  undefined1 *puVar8;
  long lVar9;
  undefined1 auStack_c0 [8];
  undefined1 auStack_b8 [24];
  undefined *local_a0;
  undefined **ppuStack_98;
  undefined1 auStack_90 [24];
  undefined *local_78;
  undefined **ppuStack_70;
  undefined1 auStack_68 [24];
  undefined *local_50;
  undefined **ppuStack_48;
  
  puVar2 = &DAT_10077a878;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar8 = auStack_c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_50 = (undefined *)Foundation::Calendar::typeMetadataAccessor();
  ppuStack_48 = &PTR_PTR_10073f790;
  CVar3.unknown = auStack_68;
  FUN_10003c408();
  Foundation::Calendar::get_autoupdatingCurrent(CVar3);
  TVar4 = Foundation::TimeZone::typeMetadataAccessor();
  ppuStack_70 = &PTR_PTR_10073fcf0;
  puVar5 = auStack_90;
  local_78 = TVar4.unknown;
  FUN_10003c408(puVar5);
  Foundation::TimeZone::_init();
  lVar9 = *(long *)(TVar4.unknown + -8);
  puVar6 = puVar8;
  (**(code **)(lVar9 + 0x30))(puVar8,1,TVar4.unknown);
  if ((int)puVar6 != 1) {
    (**(code **)(lVar9 + 0x20))(puVar5,puVar8,TVar4.unknown);
    local_a0 = (undefined *)Foundation::Locale::typeMetadataAccessor();
    ppuStack_98 = &PTR_PTR_10073fa38;
    LVar7.unknown = auStack_b8;
    FUN_10003c408();
    Foundation::Locale::get_autoupdatingCurrent(LVar7);
    FUN_1004ca46c(param_1,auStack_68,auStack_90,auStack_b8);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1004ca41c);
  (*pcVar1)();
}


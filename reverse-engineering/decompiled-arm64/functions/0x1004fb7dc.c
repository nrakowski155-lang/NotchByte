// rea decompile_all
// name: FUN_1004fb7dc
// address: 0x1004fb7dc
// body: available
// range: 0x1004fb7dc-0x1004fb93b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004fb7dc(void)

{
  code *pcVar1;
  undefined *puVar2;
  undefined8 uVar3;
  Calendar CVar4;
  TimeZone TVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  Locale LVar8;
  long extraout_x8;
  undefined1 *puVar9;
  long lVar10;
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
  puVar9 = auStack_c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  uVar3 = 0;
  FUN_1004cc158(0);
  FUN_100037300();
  FUN_100009074(uVar3,&DAT_1007844a8);
  local_50 = (undefined *)Foundation::Calendar::typeMetadataAccessor();
  ppuStack_48 = &PTR_PTR_10073f790;
  CVar4.unknown = auStack_68;
  FUN_10003c408();
  Foundation::Calendar::get_autoupdatingCurrent(CVar4);
  TVar5 = Foundation::TimeZone::typeMetadataAccessor();
  ppuStack_70 = &PTR_PTR_10073fcf0;
  puVar6 = auStack_90;
  local_78 = TVar5.unknown;
  FUN_10003c408(puVar6);
  Foundation::TimeZone::_init();
  lVar10 = *(long *)(TVar5.unknown + -8);
  puVar7 = puVar9;
  (**(code **)(lVar10 + 0x30))(puVar9,1,TVar5.unknown);
  if ((int)puVar7 != 1) {
    (**(code **)(lVar10 + 0x20))(puVar6,puVar9,TVar5.unknown);
    local_a0 = (undefined *)Foundation::Locale::typeMetadataAccessor();
    ppuStack_98 = &PTR_PTR_10073fa38;
    LVar8.unknown = auStack_b8;
    FUN_10003c408();
    Foundation::Locale::get_autoupdatingCurrent(LVar8);
    FUN_1004ca46c(uVar3,auStack_68,auStack_90,auStack_b8);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1004fb93c);
  (*pcVar1)();
}


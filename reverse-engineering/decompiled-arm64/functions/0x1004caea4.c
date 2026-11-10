// rea decompile_all
// name: thunk_FUN_1004cb040
// address: 0x1004caea4
// body: available
// range: 0x1004caea4-0x1004caea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_1004cb040(undefined8 param_1)

{
  Calendar CVar1;
  TimeZone TVar2;
  Locale LVar3;
  undefined1 auStack_98 [24];
  undefined *puStack_80;
  undefined **ppuStack_78;
  undefined1 auStack_70 [24];
  undefined *puStack_58;
  undefined **ppuStack_50;
  undefined1 auStack_48 [24];
  undefined *puStack_30;
  undefined **ppuStack_28;
  
  puStack_30 = (undefined *)Foundation::Calendar::typeMetadataAccessor();
  ppuStack_28 = &PTR_PTR_10073f790;
  CVar1.unknown = auStack_48;
  FUN_10003c408();
  Foundation::Calendar::get_autoupdatingCurrent(CVar1);
  puStack_58 = (undefined *)Foundation::TimeZone::typeMetadataAccessor();
  ppuStack_50 = &PTR_PTR_10073fcf0;
  TVar2.unknown = auStack_70;
  FUN_10003c408();
  Foundation::TimeZone::get_autoupdatingCurrent(TVar2);
  puStack_80 = (undefined *)Foundation::Locale::typeMetadataAccessor();
  ppuStack_78 = &PTR_PTR_10073fa38;
  LVar3.unknown = auStack_98;
  FUN_10003c408();
  Foundation::Locale::get_autoupdatingCurrent(LVar3);
  FUN_1004ca46c(param_1,auStack_48,auStack_70,auStack_98);
  return;
}


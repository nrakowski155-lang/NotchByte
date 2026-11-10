// rea decompile_all
// name: FUN_1000aa4e4
// address: 0x1000aa4e4
// body: available
// range: 0x1000aa4e4-0x1000aa59b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000aa4e4(long param_1,ulong param_2)

{
  Date DVar1;
  long lVar2;
  undefined *local_68;
  long local_60;
  long lStack_58;
  undefined *local_50;
  undefined *puStack_48;
  long local_40;
  undefined *puStack_38;
  undefined *local_30;
  undefined *puStack_28;
  
  local_68 = &DAT_1006181a8;
  DVar1 = Foundation::Date::typeMetadataAccessor();
  if (param_2 < 0x40) {
    local_60 = *(long *)(DVar1.unknown + -8) + 0x40;
    local_50 = &DAT_1006181c0;
    puStack_48 = &DAT_1006181d8;
    lVar2 = 0x13f;
    lStack_58 = local_60;
    FUN_10002a910();
    if (param_2 < 0x40) {
      local_40 = *(long *)(lVar2 + -8) + 0x40;
      puStack_38 = &DAT_1006181f0;
      local_30 = &DAT_100618208;
      puStack_28 = &DAT_100618208;
      _swift_initStructMetadata(param_1,0x100,9,&local_68,param_1 + 0x10);
    }
  }
  return;
}


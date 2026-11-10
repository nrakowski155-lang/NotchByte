// rea decompile_all
// name: FUN_1003b2adc
// address: 0x1003b2adc
// body: available
// range: 0x1003b2adc-0x1003b2b7f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003b2adc(long param_1)

{
  long lVar1;
  Date DVar2;
  ulong uVar3;
  undefined *local_50;
  long local_48;
  undefined *puStack_40;
  undefined *local_38;
  long local_30;
  undefined *puStack_28;
  
  local_50 = &DAT_100670188;
  uVar3 = *(ulong *)(param_1 + 0x10);
  lVar1 = 0x13f;
  _swift_checkMetadataState();
  if (uVar3 < 0x40) {
    local_48 = *(long *)(lVar1 + -8) + 0x40;
    puStack_40 = &DAT_100670188;
    local_38 = PTR___value_witness_table_for_Builtin_Int64_100701068 + 0x40;
    DVar2 = Foundation::Date::typeMetadataAccessor();
    if (uVar3 < 0x40) {
      local_30 = *(long *)(DVar2.unknown + -8) + 0x40;
      puStack_28 = &DAT_100670188;
      _swift_initStructMetadata(param_1,0,6,&local_50,param_1 + 0x20);
    }
  }
  return;
}


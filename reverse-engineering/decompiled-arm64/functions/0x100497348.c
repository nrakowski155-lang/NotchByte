// rea decompile_all
// name: FUN_100497348
// address: 0x100497348
// body: available
// range: 0x100497348-0x1004973e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100497348(long param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  undefined *local_48;
  long local_40;
  undefined8 uStack_38;
  long local_30;
  long lStack_28;
  
  local_48 = PTR___value_witness_table_for_Builtin_Int64_100701068 + 0x40;
  lVar1 = 0x13f;
  FUN_1004980c0();
  if (param_2 < 0x40) {
    local_40 = *(long *)(lVar1 + -8) + 0x40;
    uStack_38 = 0x100677cc0;
    uVar2 = *(ulong *)(param_1 + 0x10);
    lVar1 = 0x13f;
    _swift_checkMetadataState();
    if (uVar2 < 0x40) {
      local_30 = *(long *)(lVar1 + -8) + 0x40;
      lStack_28 = local_30;
      _swift_initStructMetadata(param_1,0,5,&local_48,param_1 + 0x20);
    }
  }
  return;
}


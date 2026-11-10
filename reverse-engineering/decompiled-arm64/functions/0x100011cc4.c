// rea decompile_all
// name: FUN_100011cc4
// address: 0x100011cc4
// body: available
// range: 0x100011cc4-0x100011d6f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100011cc4(long param_1,ulong param_2)

{
  long lVar1;
  undefined *local_58;
  undefined *puStack_50;
  undefined *local_48;
  long local_40;
  undefined *puStack_38;
  undefined *local_30;
  undefined *puStack_28;
  
  puStack_50 = PTR___value_witness_table_for_Builtin_BridgeObject_100701058 + 0x40;
  local_58 = &DAT_100611a88;
  local_48 = &DAT_100611aa0;
  lVar1 = 0x13f;
  FUN_100011d70();
  if (param_2 < 0x40) {
    local_40 = *(long *)(lVar1 + -8) + 0x40;
    puStack_38 = &DAT_100611ab8;
    puStack_28 = PTR___value_witness_table_for_Builtin_NativeObject_100701070 + 0x40;
    local_30 = &DAT_100611ad0;
    _swift_initStructMetadata(param_1,0x100,7,&local_58,param_1 + 0x10);
  }
  return;
}


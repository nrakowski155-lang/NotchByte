// rea decompile_all
// name: FUN_100015bf4
// address: 0x100015bf4
// body: available
// range: 0x100015bf4-0x100015cab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100015bf4(long param_1,ulong param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined *local_58;
  undefined *puStack_50;
  undefined *local_48;
  long local_40;
  long local_38;
  undefined *puStack_30;
  undefined *local_28;
  
  puVar1 = PTR___value_witness_table_for_Builtin_Int64_100701068;
  puStack_50 = PTR___value_witness_table_for_Builtin_Int64_100701068 + 0x40;
  local_58 = &DAT_100611d90;
  local_48 = &DAT_100611da8;
  lVar2 = 0x13f;
  FUN_100015cac();
  if (param_2 < 0x40) {
    local_40 = *(long *)(lVar2 + -8) + 0x40;
    lVar2 = 0x13f;
    FUN_100015d44();
    if (param_2 < 0x40) {
      local_38 = *(long *)(lVar2 + -8) + 0x40;
      puStack_30 = &DAT_100611dc0;
      local_28 = puVar1 + 0x40;
      _swift_initStructMetadata(param_1,0x100,7,&local_58,param_1 + 0x10);
    }
  }
  return;
}


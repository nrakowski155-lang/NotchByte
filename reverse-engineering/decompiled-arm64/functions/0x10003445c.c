// rea decompile_all
// name: FUN_10003445c
// address: 0x10003445c
// body: available
// range: 0x10003445c-0x100034527 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10003445c(long param_1,ulong param_2)

{
  long lVar1;
  undefined *local_98;
  undefined *puStack_90;
  undefined *local_88;
  undefined *puStack_80;
  undefined *local_78;
  undefined *puStack_70;
  undefined *local_68;
  undefined *puStack_60;
  undefined *local_58;
  undefined *puStack_50;
  undefined *local_48;
  undefined *puStack_40;
  long local_38;
  undefined *puStack_30;
  undefined *local_28;
  
  local_98 = PTR___value_witness_table_for_Builtin_NativeObject_100701070 + 0x40;
  puStack_90 = &DAT_100612b70;
  local_88 = PTR___value_witness_table_for_Builtin_Int64_100701068 + 0x40;
  puStack_80 = &DAT_100612b88;
  puStack_70 = &DAT_100612ba0;
  local_68 = &DAT_100612ba0;
  puStack_60 = &DAT_100612ba0;
  local_58 = &DAT_100612bb8;
  puStack_50 = &DAT_100612bb8;
  local_48 = &DAT_100612bd0;
  puStack_40 = &DAT_100612bd0;
  lVar1 = 0x13f;
  local_78 = local_88;
  FUN_100009010();
  if (param_2 < 0x40) {
    local_38 = *(long *)(lVar1 + -8) + 0x40;
    puStack_30 = &DAT_100612bd0;
    local_28 = &DAT_100612be8;
    _swift_initStructMetadata(param_1,0x100,0xf,&local_98,param_1 + 0x10);
  }
  return;
}


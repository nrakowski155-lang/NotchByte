// rea decompile_all
// name: FUN_1004e4608
// address: 0x1004e4608
// body: available
// range: 0x1004e4608-0x1004e46b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004e4608(long param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined *local_80;
  undefined *puStack_78;
  undefined *local_70;
  undefined *puStack_68;
  undefined *local_60;
  undefined *puStack_58;
  undefined *local_50;
  undefined *puStack_48;
  undefined *local_40;
  undefined *puStack_38;
  undefined *local_30;
  long local_28;
  
  local_80 = PTR___value_witness_table_for_Builtin_Int64_100701068 + 0x40;
  puStack_48 = &DAT_100679b58;
  local_30 = &DAT_100679b70;
  puVar2 = &DAT_10077ad80;
  lVar1 = 0x13f;
  puStack_78 = local_80;
  local_70 = local_80;
  puStack_68 = local_80;
  local_60 = local_80;
  puStack_58 = local_80;
  local_50 = local_80;
  local_40 = local_80;
  puStack_38 = local_80;
  FUN_1000825e0(0x13f,&DAT_10077ad80,PTR_typeMetadataAccessor_1006fdc80);
  if (puVar2 < (undefined *)0x40) {
    local_28 = *(long *)(lVar1 + -8) + 0x40;
    _swift_initStructMetadata(param_1,0x100,0xc,&local_80,param_1 + 0x10);
  }
  return;
}


// rea decompile_all
// name: FUN_100008f5c
// address: 0x100008f5c
// body: available
// range: 0x100008f5c-0x10000900f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100008f5c(long param_1,ulong param_2)

{
  long lVar1;
  undefined *local_70;
  undefined *puStack_68;
  undefined *local_60;
  undefined *puStack_58;
  undefined *local_50;
  undefined *puStack_48;
  undefined *local_40;
  undefined *puStack_38;
  long local_30;
  undefined *puStack_28;
  
  local_70 = PTR___value_witness_table_for_Builtin_NativeObject_100701070 + 0x40;
  puStack_68 = &DAT_100611268;
  local_60 = &DAT_100611280;
  puStack_58 = &DAT_100611298;
  local_50 = &DAT_1006112b0;
  puStack_48 = &DAT_1006112c8;
  local_40 = &DAT_1006112e0;
  puStack_38 = &DAT_1006112e0;
  lVar1 = 0x13f;
  FUN_100009010();
  if (param_2 < 0x40) {
    local_30 = *(long *)(lVar1 + -8) + 0x40;
    puStack_28 = &DAT_1006112e0;
    _swift_initStructMetadata(param_1,0x100,10,&local_70,param_1 + 0x10);
  }
  return;
}


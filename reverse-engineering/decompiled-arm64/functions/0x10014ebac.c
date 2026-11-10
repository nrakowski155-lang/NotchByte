// rea decompile_all
// name: FUN_10014ebac
// address: 0x10014ebac
// body: available
// range: 0x10014ebac-0x10014ec47 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10014ebac(long param_1,ulong param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined *local_78;
  undefined *puStack_70;
  undefined *local_68;
  undefined *puStack_60;
  undefined *local_58;
  long local_50;
  undefined *puStack_48;
  undefined *local_40;
  undefined *puStack_38;
  
  puVar1 = PTR___value_witness_table_for_Builtin_Int64_100701068 + 0x40;
  local_78 = &DAT_100620d90;
  local_68 = &DAT_100620da8;
  lVar2 = 0x13f;
  puStack_70 = puVar1;
  puStack_60 = puVar1;
  local_58 = puVar1;
  FUN_10014ec48();
  if (param_2 < 0x40) {
    local_50 = *(long *)(lVar2 + -8) + 0x40;
    local_40 = &DAT_100620d90;
    puStack_38 = &DAT_100620da8;
    puStack_48 = puVar1;
    _swift_initStructMetadata(param_1,0x100,9,&local_78,param_1 + 0x10);
  }
  return;
}


// rea decompile_all
// name: FUN_100223e94
// address: 0x100223e94
// body: available
// range: 0x100223e94-0x100223f47 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100223e94(long param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long local_48;
  undefined *puStack_40;
  undefined *local_38;
  undefined *puStack_30;
  long local_28;
  
  uVar3 = *(ulong *)(param_1 + 0x10);
  uVar1 = 0x13f;
  _swift_checkMetadataState();
  if (uVar3 < 0x40) {
    local_48 = *(long *)(uVar1 - 8) + 0x40;
    puStack_40 = PTR___value_witness_table_for_____>____1007028e0 + 0x40;
    local_38 = PTR___value_witness_table_for_Builtin_Int64_100701068 + 0x40;
    puStack_30 = &DAT_100629f98;
    lVar2 = 0x13f;
    FUN_100222e6c(0x13f,uVar1,*(undefined8 *)(param_1 + 0x18));
    if (uVar1 < 0x40) {
      local_28 = *(long *)(lVar2 + -8) + 0x40;
      _swift_initStructMetadata(param_1,0,5,&local_48,param_1 + 0x20);
    }
  }
  return;
}


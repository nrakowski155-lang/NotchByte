// rea decompile_all
// name: FUN_1000ffed4
// address: 0x1000ffed4
// body: available
// range: 0x1000ffed4-0x1000fff87 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000ffed4(long param_1)

{
  State SVar1;
  undefined7 extraout_var;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long local_48;
  long local_40;
  undefined *puStack_38;
  undefined *local_30;
  undefined *puStack_28;
  
  uVar4 = *(ulong *)(param_1 + 0x10);
  uVar3 = uVar4;
  SVar1 = SwiftUI::State::typeMetadataAccessor();
  if (uVar3 < 0x40) {
    local_48 = *(long *)(CONCAT71(extraout_var,SVar1.unfulfilled) + -8) + 0x40;
    lVar2 = 0x13f;
    _swift_checkMetadataState();
    if (uVar4 < 0x40) {
      local_40 = *(long *)(lVar2 + -8) + 0x40;
      puStack_38 = PTR___value_witness_table_for_Builtin_Int64_100701068 + 0x40;
      local_30 = PTR___value_witness_table_for_____>____1007028e0 + 0x40;
      puStack_28 = &DAT_10061cca0;
      _swift_initStructMetadata(param_1,0,5,&local_48,param_1 + 0x20);
    }
  }
  return;
}


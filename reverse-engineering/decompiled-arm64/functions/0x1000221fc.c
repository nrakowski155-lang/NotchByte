// rea decompile_all
// name: FUN_1000221fc
// address: 0x1000221fc
// body: available
// range: 0x1000221fc-0x1000222a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1000221fc(long param_1)

{
  State SVar1;
  undefined7 extraout_var;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined *local_58;
  undefined *puStack_50;
  long local_48;
  undefined *puStack_40;
  undefined *local_38;
  undefined *puStack_30;
  undefined *local_28;
  
  local_58 = PTR___value_witness_table_for_Builtin_BridgeObject_100701058 + 0x40;
  puStack_50 = &DAT_100612578;
  uVar3 = *(ulong *)(param_1 + 0x10);
  SVar1 = SwiftUI::State::typeMetadataAccessor();
  lVar2 = CONCAT71(extraout_var,SVar1.unfulfilled);
  if (uVar3 < 0x40) {
    local_48 = *(long *)(lVar2 + -8) + 0x40;
    puStack_40 = &DAT_100612590;
    puStack_30 = PTR___value_witness_table_for_____>____1007028e0 + 0x40;
    local_38 = &DAT_1006125a8;
    local_28 = puStack_30;
    _swift_initStructMetadata(param_1,0,7,&local_58,param_1 + 0x40);
    lVar2 = 0;
    uVar4 = 0;
  }
  else {
    uVar4 = 0x3f;
  }
  auVar5._8_8_ = uVar4;
  auVar5._0_8_ = lVar2;
  return auVar5;
}


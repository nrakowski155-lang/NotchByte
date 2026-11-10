// rea decompile_all
// name: FUN_10058b7cc
// address: 0x10058b7cc
// body: available
// range: 0x10058b7cc-0x10058b85f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10058b7cc(long param_1)

{
  Binding BVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined *local_48;
  long local_40;
  undefined *puStack_38;
  undefined *local_30;
  undefined *puStack_28;
  
  local_48 = PTR___value_witness_table_for_Builtin_BridgeObject_100701058 + 0x40;
  uVar2 = *(ulong *)(param_1 + 0x10);
  BVar1 = SwiftUI::Binding::typeMetadataAccessor();
  if (uVar2 < 0x40) {
    local_40 = *(long *)(BVar1.unknown + -8) + 0x40;
    puStack_38 = &DAT_100680d60;
    puStack_28 = PTR___value_witness_table_for_____>____1007028e0 + 0x40;
    local_30 = &DAT_100680d60;
    _swift_initStructMetadata(param_1,0,5,&local_48,param_1 + 0x30);
    BVar1.unknown = (undefined *)0x0;
    uVar3 = 0;
  }
  else {
    uVar3 = 0x3f;
  }
  auVar4._8_8_ = uVar3;
  auVar4._0_8_ = BVar1.unknown;
  return auVar4;
}


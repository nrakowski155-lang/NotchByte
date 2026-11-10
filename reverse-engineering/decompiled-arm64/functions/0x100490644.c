// rea decompile_all
// name: FUN_100490644
// address: 0x100490644
// body: available
// range: 0x100490644-0x1004906cb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100490644(long param_1)

{
  Optional OVar1;
  undefined7 extraout_var;
  ulong uVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  long local_38;
  undefined *puStack_30;
  undefined *local_28;
  
  uVar2 = *(ulong *)(param_1 + 0x50);
  OVar1 = Swift::Optional::typeMetadataAccessor();
  if (uVar2 < 0x40) {
    local_38 = *(long *)(CONCAT71(extraout_var,OVar1.value) + -8) + 0x40;
    puStack_30 = &DAT_100677ab8;
    local_28 = PTR___value_witness_table_for_Builtin_BridgeObject_100701058 + 0x40;
    uVar3 = 0;
    _swift_initClassMetadata2(param_1,0,3,&local_38,param_1 + 0x60);
    if (param_1 == 0) {
      param_1 = 0;
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0x3f;
    param_1 = CONCAT71(extraout_var,OVar1.value);
  }
  auVar4._8_8_ = uVar3;
  auVar4._0_8_ = param_1;
  return auVar4;
}


// rea decompile_all
// name: FUN_100436e90
// address: 0x100436e90
// body: available
// range: 0x100436e90-0x100436f67 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100436e90(undefined8 param_1,long param_2,long param_3)

{
  long lVar1;
  long unaff_x21;
  long local_48;
  
  lVar1 = 0;
  FUN_1004314d0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
  local_48 = lVar1;
  (**(code **)(param_3 + 8))(&local_48,param_2,param_3);
  lVar1 = local_48;
  if (unaff_x21 == 0) {
    (**(code **)(*(long *)(param_2 + -8) + 8))(param_1,param_2);
  }
  else {
    (**(code **)(*(long *)(param_2 + -8) + 8))(param_1,param_2);
    _swift_bridgeObjectRelease(local_48);
    lVar1 = param_3;
  }
  return lVar1;
}


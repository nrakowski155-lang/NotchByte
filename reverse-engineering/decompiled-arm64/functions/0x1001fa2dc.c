// rea decompile_all
// name: FUN_1001fa2dc
// address: 0x1001fa2dc
// body: available
// range: 0x1001fa2dc-0x1001fa337 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001fa2dc(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined1 auVar1 [16];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  local_30 = *(undefined8 *)(param_3 + -0x18);
  auVar1 = NEON_ext(*(undefined1 (*) [16])(param_3 + -0x10),*(undefined1 (*) [16])(param_3 + -0x10),
                    8,1);
  uStack_38 = auVar1._8_8_;
  local_40 = auVar1._0_8_;
  _swift_getWitnessTable(param_4,param_2,&local_40);
  local_48 = param_4;
  _swift_getWitnessTable(param_5,param_1,&local_48);
  return;
}


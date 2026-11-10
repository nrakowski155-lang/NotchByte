// rea decompile_all
// name: FUN_10028436c
// address: 0x10028436c
// body: available
// range: 0x10028436c-0x10028447f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_10028436c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,uint param_6,undefined8 param_7,long param_8,long param_9,
             long param_10,long param_11,long param_12)

{
  undefined8 uVar1;
  long unaff_x21;
  undefined1 auVar2 [16];
  
  uVar1 = param_1;
  FUN_10028cddc();
  (**(code **)(*(long *)(param_12 + -8) + 8))(param_5,param_12);
  (**(code **)(*(long *)(param_11 + -8) + 8))(param_4,param_11);
  (**(code **)(*(long *)(param_10 + -8) + 8))(param_3,param_10);
  (**(code **)(*(long *)(param_9 + -8) + 8))(param_2,param_9);
  (**(code **)(*(long *)(param_8 + -8) + 8))(param_1,param_8);
  if (unaff_x21 != 0) {
    uVar1 = 0x101;
  }
  auVar2._8_4_ = param_6 & 0x101;
  auVar2._0_8_ = uVar1;
  auVar2._12_4_ = 0;
  return auVar2;
}


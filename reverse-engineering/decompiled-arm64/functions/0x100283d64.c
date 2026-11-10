// rea decompile_all
// name: FUN_100283d64
// address: 0x100283d64
// body: available
// range: 0x100283d64-0x100283dff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_100283d64(undefined8 param_1,undefined8 param_2,uint param_3,undefined8 param_4,long param_5,
             long param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  undefined8 uVar1;
  long unaff_x21;
  undefined1 auVar2 [16];
  
  uVar1 = param_1;
  FUN_10028c2d4(param_1,param_2,param_5,param_6,param_8,param_9);
  (**(code **)(*(long *)(param_6 + -8) + 8))(param_2,param_6);
  (**(code **)(*(long *)(param_5 + -8) + 8))(param_1,param_5);
  if (unaff_x21 != 0) {
    uVar1 = 0x101;
  }
  auVar2._8_4_ = param_3 & 0x101;
  auVar2._0_8_ = uVar1;
  auVar2._12_4_ = 0;
  return auVar2;
}


// rea decompile_all
// name: thunk_FUN_10006a550
// address: 0x10006aa90
// body: available
// range: 0x10006aa90-0x10006aa93 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_10006a550(undefined8 *param_1)

{
  long unaff_x20;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined1 uStack_28;
  
  (**(code **)(unaff_x20 + 0x10))(&uStack_98);
  param_1[9] = uStack_50;
  param_1[8] = uStack_58;
  param_1[0xb] = uStack_40;
  param_1[10] = uStack_48;
  param_1[0xd] = uStack_30;
  param_1[0xc] = uStack_38;
  *(undefined1 *)(param_1 + 0xe) = uStack_28;
  param_1[1] = uStack_90;
  *param_1 = uStack_98;
  param_1[3] = uStack_80;
  param_1[2] = uStack_88;
  param_1[5] = uStack_70;
  param_1[4] = uStack_78;
  param_1[7] = uStack_60;
  param_1[6] = uStack_68;
  return;
}


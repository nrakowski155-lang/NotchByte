// rea decompile_all
// name: FUN_1003cdfb0
// address: 0x1003cdfb0
// body: available
// range: 0x1003cdfb0-0x1003ce053 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003cdfb0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *unaff_x20;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined2 local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined2 local_50;
  
  uStack_b8 = unaff_x20[5];
  local_c0 = unaff_x20[4];
  uStack_a8 = unaff_x20[7];
  uStack_b0 = unaff_x20[6];
  local_a0 = *(undefined2 *)(unaff_x20 + 8);
  uStack_d8 = unaff_x20[1];
  local_e0 = *unaff_x20;
  uStack_c8 = unaff_x20[3];
  uStack_d0 = unaff_x20[2];
  local_90 = local_e0;
  uStack_88 = uStack_d8;
  uStack_80 = uStack_d0;
  uStack_78 = uStack_c8;
  local_70 = local_c0;
  uStack_68 = uStack_b8;
  uStack_60 = uStack_b0;
  uStack_58 = uStack_a8;
  local_50 = local_a0;
  FUN_10033c8e8(&local_90,FUN_10033b85c);
  FUN_1003567fc(&local_e0,param_2,param_3);
  FUN_10033c8e8(&local_90,FUN_10033b8f4);
  return;
}


// rea decompile_all
// name: FUN_1003e7bac
// address: 0x1003e7bac
// body: available
// range: 0x1003e7bac-0x1003e7c67 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003e7bac(undefined8 *param_1,undefined8 param_2,long param_3,undefined8 param_4,
                  long param_5)

{
  undefined8 local_b0;
  long lStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined8 local_80;
  long lStack_78;
  undefined1 local_70;
  undefined8 local_68;
  long lStack_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined1 local_40;
  undefined8 local_38;
  long lStack_30;
  undefined1 local_28;
  
  local_b0 = 0;
  if (param_3 != 0) {
    local_b0 = param_2;
  }
  local_98 = 0;
  local_90 = 0;
  local_70 = 0xfe;
  uStack_88 = local_70;
  if (param_3 != 0) {
    uStack_88 = 0;
  }
  local_a0 = 0;
  local_80 = 0;
  if (param_5 != 0) {
    local_70 = 0x80;
    local_80 = param_4;
  }
  local_50 = 0;
  uStack_48 = 0;
  local_58 = 0;
  lStack_a8 = param_3;
  lStack_78 = param_5;
  local_68 = local_b0;
  lStack_60 = param_3;
  local_40 = uStack_88;
  local_38 = local_80;
  lStack_30 = param_5;
  local_28 = local_70;
  FUN_1003e7c8c(&local_b0,FUN_1003e7c68,FUN_1003e7b14);
  FUN_1003e7c8c(&local_68,FUN_1003e7cf0,FUN_1003e7b78);
  param_1[5] = CONCAT71(uStack_87,uStack_88);
  param_1[4] = local_90;
  param_1[7] = lStack_78;
  param_1[6] = local_80;
  *(undefined1 *)(param_1 + 8) = local_70;
  param_1[1] = lStack_a8;
  *param_1 = local_b0;
  param_1[3] = local_98;
  param_1[2] = local_a0;
  return;
}


// rea decompile_all
// name: FUN_100141bc8
// address: 0x100141bc8
// body: available
// range: 0x100141bc8-0x100141bff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100141bc8(undefined8 *param_1)

{
  long unaff_x20;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  uStack_38 = *(undefined8 *)(unaff_x20 + 0x18);
  local_40 = *(undefined8 *)(unaff_x20 + 0x10);
  uStack_28 = *(undefined8 *)(unaff_x20 + 0x28);
  uStack_30 = *(undefined8 *)(unaff_x20 + 0x20);
  uStack_18 = *(undefined8 *)(unaff_x20 + 0x38);
  local_20 = *(undefined8 *)(unaff_x20 + 0x30);
  param_1[1] = uStack_38;
  *param_1 = local_40;
  param_1[3] = uStack_28;
  param_1[2] = uStack_30;
  param_1[5] = uStack_18;
  param_1[4] = local_20;
  FUN_1000d0128(&local_40);
  return;
}


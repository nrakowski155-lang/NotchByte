// rea decompile_all
// name: FUN_1004594cc
// address: 0x1004594cc
// body: available
// range: 0x1004594cc-0x100459573 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004594cc(undefined8 *param_1)

{
  long *unaff_x20;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined1 local_40;
  undefined *local_38;
  undefined1 local_30;
  
  if ((*(byte *)(unaff_x20 + 4) & 1) != 0) {
    FUN_1004595d4(&local_50,0xffffffffffffffff);
    goto LAB_100459554;
  }
  if ((char)unaff_x20[2] == '\0') {
    if (*unaff_x20 == 0 && unaff_x20[1] == 0) goto LAB_100459544;
LAB_100459524:
    local_50 = 1;
  }
  else {
    if (((char)unaff_x20[2] == '\x01') || (*(long *)(unaff_x20[3] + 0x10) != 0)) goto LAB_100459524;
LAB_100459544:
    local_50 = 0;
  }
  local_40 = 0;
  uStack_48 = 0;
  local_30 = 0;
  local_38 = PTR___swiftEmptyArrayStorage_1007028e8;
LAB_100459554:
  param_1[1] = uStack_48;
  *param_1 = local_50;
  *(undefined1 *)(param_1 + 2) = local_40;
  param_1[3] = local_38;
  *(undefined1 *)(param_1 + 4) = local_30;
  return;
}


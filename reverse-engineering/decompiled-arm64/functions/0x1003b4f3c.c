// rea decompile_all
// name: FUN_1003b4f3c
// address: 0x1003b4f3c
// body: available
// range: 0x1003b4f3c-0x1003b4faf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003b4fac to 0x10059d9cc _swift_task_switch (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003b4f3c(void *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 unaff_x20;
  long unaff_x22;
  
  *(undefined8 *)(unaff_x22 + 0x4f0) = unaff_x20;
  *(undefined8 *)(unaff_x22 + 0x4e8) = param_8;
  *(undefined8 *)(unaff_x22 + 0x4e0) = param_7;
  *(undefined8 *)(unaff_x22 + 0x4d8) = param_6;
  *(undefined8 *)(unaff_x22 + 0x4d0) = param_5;
  *(undefined8 *)(unaff_x22 + 0x4c8) = param_4;
  *(undefined8 *)(unaff_x22 + 0x4c0) = param_3;
  *(undefined8 *)(unaff_x22 + 0x4b8) = param_2;
  *(void **)(unaff_x22 + 0x4b0) = param_1;
  _memcpy((void *)(unaff_x22 + 0x10),param_1,0x128);
  _swift_task_switch(FUN_1003b4fb0,0,0);
  return;
}


// rea decompile_all
// name: FUN_100357cec
// address: 0x100357cec
// body: available
// range: 0x100357cec-0x100357d87 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100357d84 to 0x10059d9cc _swift_task_switch (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100357cec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined1 param_8,
                  undefined8 param_9,undefined8 param_10,long param_11,undefined8 param_12,
                  undefined8 param_13,undefined8 param_14)

{
  ulong uVar1;
  long lVar2;
  long unaff_x22;
  
  *(undefined8 *)(unaff_x22 + 0x268) = param_14;
  *(undefined8 *)(unaff_x22 + 0x260) = param_13;
  *(undefined8 *)(unaff_x22 + 600) = param_12;
  *(long *)(unaff_x22 + 0x250) = param_11;
  *(undefined8 *)(unaff_x22 + 0x248) = param_10;
  *(undefined8 *)(unaff_x22 + 0x240) = param_9;
  *(undefined1 *)(unaff_x22 + 0x291) = param_8;
  *(undefined8 *)(unaff_x22 + 0x238) = param_7;
  *(undefined8 *)(unaff_x22 + 0x230) = param_6;
  *(undefined8 *)(unaff_x22 + 0x228) = param_5;
  *(undefined1 *)(unaff_x22 + 0x290) = param_4;
  *(undefined8 *)(unaff_x22 + 0x220) = param_2;
  *(undefined8 *)(unaff_x22 + 0x218) = param_1;
  lVar2 = *(long *)(param_11 + -8);
  *(long *)(unaff_x22 + 0x270) = lVar2;
  uVar1 = *(long *)(lVar2 + 0x40) + 0xfU & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0x278) = uVar1;
  _swift_task_switch(FUN_100357d88,0,0);
  return;
}


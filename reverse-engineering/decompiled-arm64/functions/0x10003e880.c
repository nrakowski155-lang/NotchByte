// rea decompile_all
// name: FUN_10003e880
// address: 0x10003e880
// body: available
// range: 0x10003e880-0x10003e8db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10003e880(void)

{
  ID IVar1;
  ID IVar2;
  ID unaff_x20;
  undefined1 auVar3 [16];
  
  IVar1 = _objc_msgSend(unaff_x20,"data1");
  IVar2 = _objc_msgSend(unaff_x20,"data1");
  auVar3._8_4_ = (uint)((IVar1 & 0xff00) == 0xa00) | ((uint)IVar1 & 1) << 8;
  auVar3._0_8_ = (IVar1 & 0xffff) << 0x20 | IVar2 >> 0x10 & 0xffff;
  auVar3._12_4_ = 0;
  return auVar3;
}


// rea decompile_all
// name: FUN_1001085d8
// address: 0x1001085d8
// body: available
// range: 0x1001085d8-0x100108657 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001085d8(undefined8 *param_1)

{
  undefined *puVar1;
  ID IVar2;
  ID IVar3;
  
  puVar1 = &_OBJC_CLASS___NSImage;
  _objc_allocWithZone();
  IVar2 = _objc_msgSend((ID)puVar1,"init");
  puVar1 = &_OBJC_CLASS___NSImage;
  _objc_allocWithZone();
  IVar3 = _objc_msgSend((ID)puVar1,"init");
  *param_1 = 0;
  param_1[1] = 0xe000000000000000;
  param_1[2] = 0;
  param_1[3] = 0xe000000000000000;
  param_1[4] = 0;
  param_1[5] = 0xe000000000000000;
  param_1[6] = 0;
  param_1[7] = 0xe000000000000000;
  *(undefined1 *)(param_1 + 8) = 2;
  param_1[9] = 0;
  param_1[10] = 0xe000000000000000;
  param_1[0xb] = 0;
  param_1[0xc] = 0xe000000000000000;
  param_1[0xd] = IVar2;
  param_1[0xe] = IVar3;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0xe000000000000000;
  return;
}


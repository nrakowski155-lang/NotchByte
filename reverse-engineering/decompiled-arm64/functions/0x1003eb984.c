// rea decompile_all
// name: FUN_1003eb984
// address: 0x1003eb984
// body: available
// range: 0x1003eb984-0x1003eba4b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003eb9b8) */

void FUN_1003eb984(long param_1,code *param_2)

{
  ID self;
  long lVar1;
  undefined8 local_60 [4];
  
  (*param_2)(local_60);
  lVar1 = *(long *)(param_1 + 0x10);
  self = *(ID *)(lVar1 + 0x10);
  _objc_msgSend(self,"lock");
  _swift_beginAccess(lVar1 + 0x18,local_60,0x21,0);
  FUN_1003eb09c(lVar1 + 0x18,local_60[0],0);
  _swift_endAccess(local_60);
  _objc_msgSend(self,"unlock");
  FUN_1003ba51c(local_60[0],0);
  return;
}


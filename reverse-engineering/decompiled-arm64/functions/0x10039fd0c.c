// rea decompile_all
// name: FUN_10039fd0c
// address: 0x10039fd0c
// body: available
// range: 0x10039fd0c-0x10039fdb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10039fd0c(undefined8 param_1,code *param_2)

{
  ID self;
  long *unaff_x20;
  long lVar1;
  undefined1 auStack_68 [24];
  
  self = unaff_x20[2];
  _objc_msgSend(self,"lock");
  lVar1 = *(long *)(*unaff_x20 + 0x60);
  _swift_beginAccess((long)unaff_x20 + lVar1,auStack_68,0x21,0);
  (*param_2)(param_1,(long)unaff_x20 + lVar1);
  _swift_endAccess(auStack_68);
  _objc_msgSend(self,"unlock");
  return;
}


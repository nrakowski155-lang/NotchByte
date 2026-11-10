// rea decompile_all
// name: FUN_10055bbfc
// address: 0x10055bbfc
// body: available
// range: 0x10055bbfc-0x10055bc93 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10055bbfc(long param_1,undefined8 param_2,double *param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  code *pcVar3;
  undefined1 auStack_60 [32];
  
  pcVar3 = (code *)auStack_60;
  puVar1 = &DAT_10067e8e0;
  _swift_getKeyPath(&DAT_10067e8e0);
  puVar2 = &DAT_10067e930;
  _swift_getKeyPath(&DAT_10067e930);
  Combine::Published::_modify_subscript();
  *param_3 = *param_3 - (double)param_1;
  (*pcVar3)(auStack_60,0);
  _swift_release(puVar1);
  _swift_release(puVar2);
  return;
}


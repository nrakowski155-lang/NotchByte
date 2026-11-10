// rea decompile_all
// name: FUN_10048530c
// address: 0x10048530c
// body: available
// range: 0x10048530c-0x1004853bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10048530c(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_50;
  undefined1 *puStack_48;
  
  if (param_2 != 0) {
    if (DAT_1007779d8 != -1) {
      _swift_once(&DAT_1007779d8,FUN_100484ebc);
    }
    do {
      uVar1 = DAT_100784430;
      uVar2 = *(undefined8 *)*param_1;
      local_50 = uVar2;
      puStack_48 = (undefined1 *)&local_50;
      _swift_retain(DAT_100784430);
      _swift_retain(uVar2);
      FUN_1004853bc(&puStack_48,1);
      _swift_release(uVar1);
      _swift_release(local_50);
      param_2 = param_2 + -1;
      param_1 = param_1 + 1;
    } while (param_2 != 0);
  }
  return;
}


// rea decompile_all
// name: FUN_10030ef94
// address: 0x10030ef94
// body: available
// range: 0x10030ef94-0x10030efeb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10030ef94(undefined8 param_1)

{
  undefined4 uVar1;
  
  FUN_1002d94f0();
  uVar1 = 0x7b1c00;
  FUN_10030cad8(&DAT_1007b1c00,param_1,&DAT_10066a8fb,FUN_10030efec,FUN_10030f05c,FUN_10030f170,
                FUN_10030f1e0,0);
  DAT_1007b3ff0 = uVar1;
  return;
}


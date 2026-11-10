// rea decompile_all
// name: FUN_100307098
// address: 0x100307098
// body: available
// range: 0x100307098-0x1003070eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100307098(undefined8 param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 local_30;
  undefined8 local_28;
  
  puVar1 = &local_28;
  FUN_100306dfc(puVar1,&local_30,param_1);
  if ((int)puVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = local_28;
    FUN_100306c94(local_28,local_30);
    FUN_1002fc508(local_28);
  }
  return uVar2;
}


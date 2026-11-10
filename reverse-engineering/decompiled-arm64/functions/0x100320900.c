// rea decompile_all
// name: FUN_100320900
// address: 0x100320900
// body: available
// range: 0x100320900-0x1003209a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100320900(undefined1 *param_1,char *param_2)

{
  int iVar1;
  undefined8 uVar2;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  
  iVar1 = _sscanf(param_2,"%d.%d.%d.%d");
  if (iVar1 == 4) {
    uVar2 = 0;
    if ((((local_24 < 0x100) && (local_28 < 0x100)) && (local_2c < 0x100)) && (local_30 < 0x100)) {
      *param_1 = (char)local_24;
      param_1[1] = (char)local_28;
      param_1[2] = (char)local_2c;
      uVar2 = 1;
      param_1[3] = (char)local_30;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


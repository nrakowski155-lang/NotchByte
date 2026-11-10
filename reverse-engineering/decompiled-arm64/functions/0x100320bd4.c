// rea decompile_all
// name: FUN_100320bd4
// address: 0x100320bd4
// body: available
// range: 0x100320bd4-0x100320c63 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_100320bd4(byte *param_1,long param_2,byte *param_3,long param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_2 != param_4) {
    return 0;
  }
  while( true ) {
    if (param_2 == 0) {
      return 1;
    }
    bVar1 = *param_1;
    uVar2 = (uint)bVar1;
    if (bVar1 == 0) break;
    uVar3 = (uint)*param_3;
    if (bVar1 != *param_3) {
      FUN_1002fc7d8();
      FUN_1002fc7d8();
      if (uVar2 != uVar3) {
        return 0;
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
    param_2 = param_2 + -1;
  }
  return 0;
}


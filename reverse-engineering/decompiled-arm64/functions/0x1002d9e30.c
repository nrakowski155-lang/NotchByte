// rea decompile_all
// name: FUN_1002d9e30
// address: 0x1002d9e30
// body: available
// range: 0x1002d9e30-0x1002d9eb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1002d9e30(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = _strcmp(param_1,"P-224");
  if (iVar1 == 0) {
    uVar2 = 0x2c9;
  }
  else {
    iVar1 = _strcmp(param_1,"P-256");
    if (iVar1 == 0) {
      uVar2 = 0x19f;
    }
    else {
      iVar1 = _strcmp(param_1,"P-384");
      if (iVar1 == 0) {
        uVar2 = 0x2cb;
      }
      else {
        iVar1 = _strcmp(param_1,"P-521");
        uVar2 = 0x2cc;
        if (iVar1 != 0) {
          uVar2 = 0;
        }
      }
    }
  }
  return uVar2;
}


// rea decompile_all
// name: FUN_1002474d0
// address: 0x1002474d0
// body: available
// range: 0x1002474d0-0x100247587 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1002474d0(byte param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (3 < param_1) {
    uVar2 = 0x78;
    if (param_1 != 7) {
      uVar2 = 0x79;
    }
    uVar1 = 0x767263;
    if (param_1 != 6) {
      uVar1 = uVar2;
    }
    uVar2 = 0x65;
    if (param_1 != 4) {
      uVar2 = 100;
    }
    if (param_1 < 6) {
      uVar1 = uVar2;
    }
    return uVar1;
  }
  uVar2 = 0x64696b;
  if (param_1 != 2) {
    uVar2 = 0x6e;
  }
  uVar1 = 0x79746b;
  if (param_1 != 0) {
    uVar1 = 0x676c61;
  }
  if (param_1 < 2) {
    uVar2 = uVar1;
  }
  return uVar2;
}


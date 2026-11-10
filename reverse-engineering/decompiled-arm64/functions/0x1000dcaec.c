// rea decompile_all
// name: FUN_1000dcaec
// address: 0x1000dcaec
// body: available
// range: 0x1000dcaec-0x1000dcba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1000dcaec(int param_1)

{
  ulong uVar1;
  byte bVar2;
  
  uVar1 = 0x6b505346;
  if (param_1 < 0x6b505352) {
    if (param_1 == 0x6b505346) {
      bVar2 = 0;
      goto LAB_1000dcb8c;
    }
    if (param_1 == 0x6b505350) {
      bVar2 = 0;
      uVar1 = 0x6b505350;
      goto LAB_1000dcb8c;
    }
  }
  else {
    if (param_1 == 0x6b505352) {
      bVar2 = 0;
      uVar1 = 0x6b505352;
      goto LAB_1000dcb8c;
    }
    if (param_1 == 0x6b505353) {
      bVar2 = 0;
      uVar1 = 0x6b505353;
      goto LAB_1000dcb8c;
    }
    if (param_1 == 0x6b505370) {
      bVar2 = 0;
      uVar1 = 0x6b505370;
      goto LAB_1000dcb8c;
    }
  }
  uVar1 = 0;
  bVar2 = 1;
LAB_1000dcb8c:
  return uVar1 | (ulong)bVar2 << 0x20;
}


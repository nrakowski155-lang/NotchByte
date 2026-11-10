// rea decompile_all
// name: FUN_1000dce9c
// address: 0x1000dce9c
// body: available
// range: 0x1000dce9c-0x1000dcf9b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1000dce9c(int param_1)

{
  ulong uVar1;
  byte bVar2;
  
  uVar1 = 0x6b415042;
  if (param_1 < 0x6b41504f) {
    if (param_1 == 0x6b415042) {
      bVar2 = 0;
      goto LAB_1000dcf84;
    }
    if (param_1 == 0x6b415043) {
      bVar2 = 0;
      uVar1 = 0x6b415043;
      goto LAB_1000dcf84;
    }
    if (param_1 == 0x6b415048) {
      bVar2 = 0;
      uVar1 = 0x6b415048;
      goto LAB_1000dcf84;
    }
  }
  else if (param_1 < 0x6b415055) {
    if (param_1 == 0x6b41504f) {
      bVar2 = 0;
      uVar1 = 0x6b41504f;
      goto LAB_1000dcf84;
    }
    if (param_1 == 0x6b415054) {
      bVar2 = 0;
      uVar1 = 0x6b415054;
      goto LAB_1000dcf84;
    }
  }
  else {
    if (param_1 == 0x6b415055) {
      bVar2 = 0;
      uVar1 = 0x6b415055;
      goto LAB_1000dcf84;
    }
    if (param_1 == 0x6b415058) {
      bVar2 = 0;
      uVar1 = 0x6b415058;
      goto LAB_1000dcf84;
    }
  }
  uVar1 = 0;
  bVar2 = 1;
LAB_1000dcf84:
  return uVar1 | (ulong)bVar2 << 0x20;
}


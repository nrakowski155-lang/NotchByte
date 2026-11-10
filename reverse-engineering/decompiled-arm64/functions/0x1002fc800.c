// rea decompile_all
// name: FUN_1002fc800
// address: 0x1002fc800
// body: available
// range: 0x1002fc800-0x1002fc88b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002fc800(char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  
  cVar1 = *param_1;
  uVar3 = (int)cVar1 | 0x20;
  if (0x19 < (int)cVar1 - 0x41U) {
    uVar3 = (uint)cVar1;
  }
  cVar1 = *param_2;
  uVar4 = (int)cVar1 | 0x20;
  if (0x19 < (int)cVar1 - 0x41U) {
    uVar4 = (uint)cVar1;
  }
  if ((int)uVar4 <= (int)uVar3) {
    do {
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
      if ((int)uVar4 < (int)uVar3) {
        return 1;
      }
      if (uVar3 == 0) {
        return 0;
      }
      cVar1 = *param_1;
      uVar3 = (int)cVar1 | 0x20;
      cVar2 = *param_2;
      if (0x19 < (int)cVar1 - 0x41U) {
        uVar3 = (uint)cVar1;
      }
      uVar4 = (int)cVar2 | 0x20;
      if (0x19 < (int)cVar2 - 0x41U) {
        uVar4 = (uint)cVar2;
      }
    } while ((int)uVar4 <= (int)uVar3);
  }
  return 0xffffffff;
}


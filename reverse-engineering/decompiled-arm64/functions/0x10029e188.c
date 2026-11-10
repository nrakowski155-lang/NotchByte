// rea decompile_all
// name: FUN_10029e188
// address: 0x10029e188
// body: available
// range: 0x10029e188-0x10029e1fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_10029e188(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  param_1 = param_1 & 0x3f;
  uVar1 = 0xff;
  if (param_1 != 0x3e) {
    uVar1 = 0;
  }
  uVar2 = 0xff;
  if (0x3d < param_1) {
    uVar2 = 0;
  }
  uVar3 = 0xff;
  if (0x33 < param_1) {
    uVar3 = 0;
  }
  uVar4 = 0xff;
  if (0x19 < param_1) {
    uVar4 = 0;
  }
  return ((((uVar1 ^ 0xffffffff) & 0x2f | uVar1 & 0x2b) & (uVar2 ^ 0xffffffff) | param_1 - 4 & uVar2
          ) & (uVar3 ^ 0xffffffff) | uVar3 & param_1 + 0x47) & (uVar4 ^ 0xffffffff) |
         uVar4 & param_1 + 0x41;
}


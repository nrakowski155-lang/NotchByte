// rea decompile_all
// name: FUN_100096934
// address: 0x100096934
// body: available
// range: 0x100096934-0x1000969b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_100096934(uint3 *param_1,uint param_2)

{
  uint uVar1;
  
  if (param_2 == 0) {
    return 0;
  }
  if (0xfe < param_2) {
    if (param_2 + 0x1ffff01 >> 0x18 == 0) {
      uVar1 = (uint)*(ushort *)((long)param_1 + 3);
      if (*(ushort *)((long)param_1 + 3) == 0) goto LAB_100096990;
    }
    else {
      uVar1 = (uint)*(byte *)((long)param_1 + 3);
      if (uVar1 == 0) goto LAB_100096990;
    }
    return ((uint)*param_1 | uVar1 << 0x18) - 0xffff01;
  }
LAB_100096990:
  uVar1 = 0xffffffff;
  if (1 < (byte)*param_1) {
    uVar1 = (byte)*param_1 + 0x7ffffffe & 0x7fffffff;
  }
  return uVar1 + 1;
}


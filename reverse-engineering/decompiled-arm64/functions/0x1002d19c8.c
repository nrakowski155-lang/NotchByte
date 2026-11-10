// rea decompile_all
// name: FUN_1002d19c8
// address: 0x1002d19c8
// body: available
// range: 0x1002d19c8-0x1002d1a53 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_1002d19c8(ulong *param_1,long param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  ulong uVar2;
  ulong *puVar3;
  uint uVar4;
  
  if (param_2 == 0) {
    uVar4 = 0xffffffff;
  }
  else if (param_4 == 0) {
    uVar4 = 0;
  }
  else {
    uVar2 = 0;
    puVar3 = param_1;
    lVar1 = param_4;
    while (lVar1 = lVar1 + -1, lVar1 != 0) {
      puVar3 = puVar3 + 1;
      uVar2 = *puVar3 | uVar2;
    }
    uVar4 = (uint)(*param_1 >> 0x20);
    uVar4 = ~((int)((uint)(uVar2 - 1 >> 0x20) & ((uint)(uVar2 >> 0x20) ^ 0xffffffff) &
                   (((uint)(*param_1 - param_2 >> 0x20) ^ uVar4 |
                    uVar4 ^ (uint)((ulong)param_2 >> 0x20)) ^ uVar4)) >> 0x1f);
  }
  FUN_1002c8b7c(param_1,param_3,param_4);
  return (uint)param_1 & uVar4;
}


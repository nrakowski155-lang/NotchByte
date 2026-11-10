// rea decompile_all
// name: FUN_1002dfa68
// address: 0x1002dfa68
// body: available
// range: 0x1002dfa68-0x1002dfacb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002dfa68(ulong param_1,ulong param_2,long param_3,undefined8 *param_4)

{
  ulong uVar1;
  long lVar2;
  
  param_4[9] = 0;
  param_4[8] = 0;
  param_4[0xb] = 0;
  param_4[10] = 0;
  param_4[5] = 0;
  param_4[4] = 0;
  param_4[7] = 0;
  param_4[6] = 0;
  param_4[1] = 0;
  *param_4 = 0;
  param_4[3] = 0;
  param_4[2] = 0;
  if (param_2 != 0) {
    uVar1 = 0;
    do {
      lVar2 = 0;
      do {
        *(ulong *)((long)param_4 + lVar2) =
             *(ulong *)((long)param_4 + lVar2) |
             *(ulong *)(param_3 + lVar2) & (long)((uVar1 ^ param_1) - 1 & ~param_1) >> 0x3f;
        lVar2 = lVar2 + 8;
      } while (lVar2 != 0x60);
      uVar1 = uVar1 + 1;
      param_3 = param_3 + 0x60;
    } while (uVar1 != param_2);
  }
  return;
}


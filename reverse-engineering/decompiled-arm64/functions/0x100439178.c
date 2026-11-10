// rea decompile_all
// name: FUN_100439178
// address: 0x100439178
// body: available
// range: 0x100439178-0x100439203 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100439178(ushort *param_1,undefined1 *param_2,long param_3,ushort param_4)

{
  code *pcVar1;
  ulong uVar2;
  
  uVar2 = (ulong)(0x27U - (int)LZCOUNT((uint)param_4) >> 3 & 0x1fff);
  if (param_2 == (undefined1 *)0x0) {
    param_3 = 0;
  }
  else if (param_3 != 0) {
    if (param_3 < 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100439204);
      (*pcVar1)();
    }
    if (param_4 == 0) {
      uVar2 = 0;
      param_3 = 0;
    }
    else {
      uVar2 = uVar2 - 1;
      *param_2 = (char)(param_4 >> (ulong)(((uint)uVar2 & 1) << 3));
      if (param_3 != 1) {
        if (uVar2 == 0) {
          param_3 = 1;
        }
        else {
          uVar2 = 0;
          param_2[1] = (char)param_4;
          if (param_3 != 2) {
            param_3 = 2;
          }
        }
      }
    }
  }
  *param_1 = param_4;
  *(ulong *)(param_1 + 4) = uVar2;
  return param_3;
}


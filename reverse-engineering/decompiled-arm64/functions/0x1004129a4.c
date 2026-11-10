// rea decompile_all
// name: FUN_1004129a4
// address: 0x1004129a4
// body: available
// range: 0x1004129a4-0x100412a7f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1004129a4(long *param_1,long param_2,ulong param_3,long param_4)

{
  code *pcVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  
  if (param_2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = param_3;
    if (param_3 != 0) {
      if ((long)param_3 < 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x100412a80);
        (*pcVar1)();
      }
      uVar4 = *(ulong *)(param_4 + 0x10);
      uVar3 = uVar4;
      if (uVar4 != 0) {
        uVar5 = 0;
        do {
          if (*(ulong *)(param_4 + 0x10) <= uVar5) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x100412a7c);
            (*pcVar1)();
          }
          lVar2 = 0;
          FUN_100344010();
          lVar6 = *(long *)(*(long *)(lVar2 + -8) + 0x48);
          uVar3 = (ulong)*(byte *)(*(long *)(lVar2 + -8) + 0x50);
          FUN_100009368(param_4 + (uVar3 + 0x20 & (uVar3 ^ 0xffffffffffffffff)) + lVar6 * uVar5,
                        param_2,FUN_100344010);
          uVar3 = param_3;
          if (param_3 - 1 == uVar5) break;
          param_2 = param_2 + lVar6;
          uVar5 = uVar5 + 1;
          uVar3 = uVar4;
        } while (uVar4 != uVar5);
      }
    }
  }
  *param_1 = param_4;
  param_1[1] = uVar3;
  return uVar3;
}


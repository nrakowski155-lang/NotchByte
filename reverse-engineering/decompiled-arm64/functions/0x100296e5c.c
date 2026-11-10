// rea decompile_all
// name: FUN_100296e5c
// address: 0x100296e5c
// body: available
// range: 0x100296e5c-0x100296ebf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_100296e5c(uint *param_1,long param_2,int param_3)

{
  ulong uVar1;
  byte bVar2;
  
  if (((param_1 != (uint *)0x0) && (*(long *)(param_1 + 2) != 0)) && (0 < (int)*param_1)) {
    uVar1 = 0;
    do {
      if ((long)uVar1 < (long)param_3) {
        bVar2 = *(byte *)(param_2 + uVar1) ^ 0xff;
      }
      else {
        bVar2 = 0xff;
      }
      bVar2 = *(byte *)(*(long *)(param_1 + 2) + uVar1) & bVar2;
      uVar1 = uVar1 + 1;
    } while ((uVar1 < *param_1) && (bVar2 == 0));
    return bVar2 == 0;
  }
  return true;
}


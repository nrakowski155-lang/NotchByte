// rea decompile_all
// name: FUN_10007b1c4
// address: 0x10007b1c4
// body: available
// range: 0x10007b1c4-0x10007b203 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10007b1c4(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_2;
  iVar1 = 0;
  if ((iVar2 == 0x61736b20 || iVar2 == 0x79657320) || iVar2 == 0x6e6f2020) {
    iVar1 = iVar2;
  }
  *param_1 = iVar1;
  *(bool *)(param_1 + 1) = (iVar2 != 0x61736b20 && iVar2 != 0x79657320) && iVar2 != 0x6e6f2020;
  return;
}


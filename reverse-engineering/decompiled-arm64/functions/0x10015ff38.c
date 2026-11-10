// rea decompile_all
// name: FUN_10015ff38
// address: 0x10015ff38
// body: available
// range: 0x10015ff38-0x10015ff7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10015ff38(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  
  iVar2 = *param_2;
  uVar1 = iVar2 + 0x94afacb0;
  bVar3 = (1L << ((ulong)uVar1 & 0x3f) & 0x100000009U) == 0;
  if (0x20 < uVar1 || bVar3) {
    iVar2 = 0;
  }
  *param_1 = iVar2;
  *(bool *)(param_1 + 1) = 0x20 < uVar1 || bVar3;
  return;
}


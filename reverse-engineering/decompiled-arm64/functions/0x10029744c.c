// rea decompile_all
// name: FUN_10029744c
// address: 0x10029744c
// body: available
// range: 0x10029744c-0x1002974ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_10029744c(ulong param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 4) & 0x100;
  if (uVar1 == (*(uint *)(param_2 + 4) & 0x100)) {
    FUN_10029a36c();
    iVar2 = 1;
    if ((param_1 & 0x80000000) == 0) {
      iVar2 = -(uint)((int)param_1 != 0);
    }
    iVar3 = (int)param_1;
    if (uVar1 != 0) {
      iVar3 = iVar2;
    }
  }
  else {
    iVar3 = -1;
    if (uVar1 == 0) {
      iVar3 = 1;
    }
  }
  return iVar3;
}


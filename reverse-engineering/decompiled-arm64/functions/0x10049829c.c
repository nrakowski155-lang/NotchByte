// rea decompile_all
// name: FUN_10049829c
// address: 0x10049829c
// body: available
// range: 0x10049829c-0x10049833f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100498328 to 0x100009f08 FUN_100009f08 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10049829c(long param_1,long param_2)

{
  int iVar1;
  IndexSet IVar2;
  long lVar3;
  long lVar4;
  
  iVar1 = *(int *)(param_2 + 0x14);
  IVar2 = Foundation::IndexSet::typeMetadataAccessor();
  lVar4 = *(long *)(IVar2.unknown + -8);
  lVar3 = param_1 + iVar1;
  (**(code **)(lVar4 + 0x30))(lVar3,1,IVar2.unknown);
  if ((int)lVar3 == 0) {
    (**(code **)(lVar4 + 8))(param_1 + iVar1,IVar2.unknown);
  }
  if (*(long *)(param_1 + *(int *)(param_2 + 0x1c) + 0x18) != 0) {
    FUN_100009f08();
  }
  if (*(long *)(param_1 + *(int *)(param_2 + 0x20) + 0x18) != 0) {
    FUN_100009f08();
    return;
  }
  return;
}


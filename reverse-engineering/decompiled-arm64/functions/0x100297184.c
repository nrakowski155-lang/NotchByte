// rea decompile_all
// name: FUN_100297184
// address: 0x100297184
// body: available
// range: 0x100297184-0x1002971fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100297184(long param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  long lVar3;
  char *local_40;
  size_t sStack_38;
  
  iVar1 = (int)&local_40;
  sVar2 = _strlen(param_2);
  local_40 = param_2;
  sStack_38 = sVar2;
  FUN_1002a4874(&local_40,0,0);
  if (((iVar1 != 0) && (param_1 != 0)) &&
     (lVar3 = param_1, FUN_10029a130(param_1,param_2,sVar2), (int)lVar3 != 0)) {
    *(undefined4 *)(param_1 + 4) = 0x18;
  }
  return;
}


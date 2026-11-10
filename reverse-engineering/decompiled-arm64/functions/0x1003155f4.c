// rea decompile_all
// name: FUN_1003155f4
// address: 0x1003155f4
// body: available
// range: 0x1003155f4-0x10031567b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1003155f4(long param_1,int param_2)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 < 1) {
    return true;
  }
  bVar2 = false;
  iVar3 = 1;
  iVar4 = param_2;
  while ((param_1 == 0 || (lVar1 = param_1, FUN_10029e9f8(param_1," ",1), (int)lVar1 == 1))) {
    bVar2 = param_2 <= iVar3;
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      return bVar2;
    }
  }
  return bVar2;
}


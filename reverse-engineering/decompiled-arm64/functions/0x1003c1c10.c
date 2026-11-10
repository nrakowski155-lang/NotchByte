// rea decompile_all
// name: FUN_1003c1c10
// address: 0x1003c1c10
// body: available
// range: 0x1003c1c10-0x1003c1de3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003c1d34 to 0x10033f978 FUN_10033f978 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003c1c10(undefined8 param_1,Hasher param_2)

{
  byte bVar1;
  __uint64 _Var2;
  long unaff_x20;
  long lVar3;
  
  FUN_1003a4890();
  if (*(long *)(unaff_x20 + 0xd8) == 1) {
    _Var2 = 2;
  }
  else if (*(long *)(unaff_x20 + 0xd8) == 0) {
    _Var2 = 0;
  }
  else {
    bVar1 = *(byte *)(unaff_x20 + 0x100);
    _Var2 = *(__uint64 *)(unaff_x20 + 0xf8);
    Swift::Hasher::_combine(1,param_2);
    FUN_100445db4(param_1);
    if ((bVar1 & 1) != 0) {
      Swift::Hasher::_combine(0,param_2);
      goto LAB_1003c1c88;
    }
    Swift::Hasher::_combine(1,param_2);
  }
  Swift::Hasher::_combine(_Var2,param_2);
LAB_1003c1c88:
  FUN_100445db4(param_1);
  if (*(long *)(unaff_x20 + 0x198) == 0) {
    Swift::Hasher::_combine(0,param_2);
    lVar3 = *(long *)(unaff_x20 + 0x1b8);
  }
  else {
    Swift::Hasher::_combine(1,param_2);
    FUN_100445db4(param_1);
    lVar3 = *(long *)(unaff_x20 + 0x1b8);
  }
  if (lVar3 == 0) {
    Swift::Hasher::_combine(0,param_2);
    return;
  }
  Swift::Hasher::_combine(1,param_2);
  FUN_10033f978(param_1,lVar3);
  return;
}


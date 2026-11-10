// rea decompile_all
// name: FUN_10019c99c
// address: 0x10019c99c
// body: available
// range: 0x10019c99c-0x10019ca0b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10019c99c(__int64 param_1,Hasher param_2)

{
  Hasher HVar1;
  double *unaff_x20;
  double dVar2;
  double dVar3;
  undefined *puVar4;
  
  dVar3 = *unaff_x20;
  puVar4 = (undefined *)unaff_x20[1];
  Swift::Hasher::init(param_1);
  dVar2 = 0.0;
  if (dVar3 != 0.0) {
    dVar2 = dVar3;
  }
  Swift::Hasher::_combine((__uint64)dVar2,param_2);
  HVar1.unknown = (undefined *)0x0;
  if ((double)puVar4 != 0.0) {
    HVar1.unknown = puVar4;
  }
  Swift::Hasher::_combine((__uint64)HVar1.unknown,param_2);
  Swift::Hasher::_finalize(HVar1);
  return;
}


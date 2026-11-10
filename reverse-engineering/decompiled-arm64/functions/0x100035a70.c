// rea decompile_all
// name: FUN_100035a70
// address: 0x100035a70
// body: available
// range: 0x100035a70-0x100035af7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100035a70(undefined8 param_1,Hasher param_2)

{
  __uint64 _Var1;
  byte *unaff_x20;
  Hasher HVar2;
  double dVar3;
  
  Swift::Hasher::_combine(*unaff_x20 & 1,param_2);
  _Var1 = *(__uint64 *)(unaff_x20 + 0x10);
  Swift::Hasher::_combine(*(__uint64 *)(unaff_x20 + 8),param_2);
  Swift::Hasher::_combine(_Var1,param_2);
  HVar2.unknown = *(undefined **)(unaff_x20 + 0x18);
  _swift_bridgeObjectRetain(HVar2.unknown);
  FUN_100035fc4(param_1);
  FUN_1000360f8();
  Swift::Hasher::_combine(unaff_x20[0x20] & 1,HVar2);
  dVar3 = 0.0;
  if (*(double *)(unaff_x20 + 0x28) != 0.0) {
    dVar3 = *(double *)(unaff_x20 + 0x28);
  }
  Swift::Hasher::_combine((__uint64)dVar3,HVar2);
  return;
}


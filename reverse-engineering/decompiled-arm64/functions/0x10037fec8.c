// rea decompile_all
// name: FUN_10037fec8
// address: 0x10037fec8
// body: available
// range: 0x10037fec8-0x10037ff4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10037fec8(__int64 param_1,Hasher param_2)

{
  byte bVar1;
  __uint64 _Var2;
  Hasher HVar3;
  __uint64 *unaff_x20;
  
  HVar3.unknown = (undefined *)*unaff_x20;
  _Var2 = unaff_x20[1];
  bVar1 = *(byte *)((long)unaff_x20 + 9);
  Swift::Hasher::init(param_1);
  if ((bVar1 & 1) == 0) {
    Swift::Hasher::_combine(0,param_2);
    if ((_Var2 & 1) != 0) {
      HVar3.unknown = (undefined *)0x0;
      Swift::Hasher::_combine(0,param_2);
      goto LAB_10037ff34;
    }
    Swift::Hasher::_combine(1,param_2);
  }
  else {
    HVar3.unknown = (undefined *)0x1;
  }
  Swift::Hasher::_combine((__uint64)HVar3.unknown,param_2);
LAB_10037ff34:
  Swift::Hasher::_finalize(HVar3);
  return;
}


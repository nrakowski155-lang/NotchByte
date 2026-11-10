// rea decompile_all
// name: FUN_100144910
// address: 0x100144910
// body: available
// range: 0x100144910-0x100144a03 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001449ec to 0x100074b38 FUN_100074b38 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100144910(Hasher param_1,Hasher param_2)

{
  char *pcVar1;
  void *pvVar2;
  __uint64 *unaff_x20;
  __uint64 _Var3;
  __uint64 _Var4;
  undefined8 *puVar5;
  String SVar6;
  
  _Var4 = unaff_x20[1];
  Swift::Hasher::_combine(*unaff_x20,param_2);
  Swift::Hasher::_combine(_Var4,param_2);
  Swift::Hasher::_combine((byte)unaff_x20[2] & 1,param_2);
  Swift::Hasher::_combine(*(byte *)((long)unaff_x20 + 0x11) & 1,param_2);
  Swift::Hasher::_combine(*(byte *)((long)unaff_x20 + 0x12) & 1,param_2);
  Swift::Hasher::_combine(unaff_x20[3],param_2);
  Swift::Hasher::_combine(unaff_x20[4],param_2);
  _Var4 = unaff_x20[5];
  if (_Var4 == 0) {
    Swift::Hasher::_combine(0,param_2);
  }
  else {
    Swift::Hasher::_combine(1,param_2);
    _Var3 = *(__uint64 *)(_Var4 + 0x10);
    Swift::Hasher::_combine(_Var3,param_2);
    if (_Var3 == 0) {
      return;
    }
    FUN_1000d0128();
    puVar5 = (undefined8 *)(_Var4 + 0x28);
    do {
      pcVar1 = (char *)puVar5[-1];
      pvVar2 = (void *)*puVar5;
      _swift_bridgeObjectRetain(pvVar2);
      SVar6.bridgeObject = pvVar2;
      SVar6.str = pcVar1;
      Swift::String::hash(param_1,SVar6);
      _swift_bridgeObjectRelease(pvVar2);
      puVar5 = puVar5 + 2;
      _Var3 = _Var3 - 1;
    } while (_Var3 != 0);
  }
  FUN_100074b38();
  return;
}


// rea decompile_all
// name: FUN_100368a7c
// address: 0x100368a7c
// body: available
// range: 0x100368a7c-0x100368b5f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100368b5c to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100368a7c(undefined8 param_1,Hasher param_2)

{
  __uint64 _Var1;
  __uint64 _Var2;
  Hasher HVar3;
  Hasher HVar4;
  __uint64 *unaff_x20;
  __uint64 _Var5;
  
  Swift::Hasher::_combine(*unaff_x20,param_2);
  FUN_100340f38(param_1,unaff_x20[1]);
  HVar3.unknown = (undefined *)unaff_x20[2];
  HVar4.unknown = (undefined *)unaff_x20[6];
  _Var1 = unaff_x20[7];
  _Var5 = unaff_x20[8];
  _Var2 = unaff_x20[9];
  FUN_10034dfbc(param_1,HVar3.unknown,unaff_x20[3],unaff_x20[4],unaff_x20[5]);
  if (HVar4.unknown == (undefined *)0x0) {
    Swift::Hasher::_combine(0,HVar3);
    _Var5 = unaff_x20[10];
    HVar4.unknown = HVar3.unknown;
  }
  else {
    Swift::Hasher::_combine(1,HVar3);
    FUN_10034dfbc(param_1,HVar4.unknown,_Var1,_Var5,_Var2);
    _Var5 = unaff_x20[10];
  }
  if (_Var5 == 0) {
    Swift::Hasher::_combine(0,HVar4);
  }
  else {
    Swift::Hasher::_combine(1,HVar4);
    _swift_bridgeObjectRetain(_Var5);
    FUN_10033f6ac(param_1,_Var5);
    _swift_bridgeObjectRelease(_Var5);
  }
  _Var5 = unaff_x20[0xb];
  _swift_bridgeObjectRetain(_Var5);
  FUN_1003406bc(param_1,_Var5);
  _swift_bridgeObjectRelease(_Var5);
  return;
}


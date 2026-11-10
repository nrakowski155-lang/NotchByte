// rea decompile_all
// name: FUN_10000e860
// address: 0x10000e860
// body: available
// range: 0x10000e860-0x10000e91f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10000e91c to 0x10000ec28 FUN_10000ec28 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10000e860(ulong param_1)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  Hasher HVar4;
  __int64 _Var5;
  long unaff_x20;
  String SVar6;
  undefined1 auStack_78 [72];
  
  Swift::Hasher::init(*(__int64 *)(unaff_x20 + 0x28));
  uVar1 = (uint)param_1 & 0xff;
  pcVar2 = (char *)0x736d616554;
  if (uVar1 != 2) {
    pcVar2 = (char *)0x7865626557;
  }
  HVar4.unknown = &DAT_e500000000000000;
  uVar3 = 0x7465654d;
  if ((param_1 & 0xff) != 0) {
    uVar3 = 0x6d6f6f5a;
  }
  if (uVar1 == 1 || (param_1 & 0xff) == 0) {
    pcVar2 = (char *)(ulong)uVar3;
  }
  if (uVar1 == 1 || (param_1 & 0xff) == 0) {
    HVar4.unknown = (undefined1 *)0xe400000000000000;
  }
  SVar6.bridgeObject = HVar4.unknown;
  SVar6.str = pcVar2;
  Swift::String::hash((Hasher)auStack_78,SVar6);
  _swift_bridgeObjectRelease();
  _Var5 = Swift::Hasher::_finalize(HVar4);
  FUN_10000ec28(param_1,_Var5);
  return;
}


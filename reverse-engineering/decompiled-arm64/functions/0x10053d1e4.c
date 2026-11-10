// rea decompile_all
// name: FUN_10053d1e4
// address: 0x10053d1e4
// body: available
// range: 0x10053d1e4-0x10053d2e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10053d2e4 to 0x10053d3c4 FUN_10053d3c4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10053d1e4(ulong param_1)

{
  uint uVar1;
  char *pcVar2;
  undefined *puVar3;
  char *pcVar4;
  Hasher HVar5;
  __int64 _Var6;
  long unaff_x20;
  String SVar7;
  undefined1 auStack_78 [72];
  
  Swift::Hasher::init(*(__int64 *)(unaff_x20 + 0x28));
  uVar1 = (uint)param_1 & 0xff;
  pcVar2 = (char *)0x656b6f727473;
  if (uVar1 != 3) {
    pcVar2 = (char *)0x6e696c7265646e75;
  }
  puVar3 = (undefined *)0xe600000000000000;
  if (uVar1 != 3) {
    puVar3 = (undefined *)0xe900000000000065;
  }
  HVar5.unknown = (undefined *)0xed00006867756f72;
  pcVar4 = (char *)0x6874656b69727473;
  if (uVar1 != 2) {
    HVar5.unknown = puVar3;
    pcVar4 = pcVar2;
  }
  pcVar2 = (char *)0x756f726765726f66;
  if ((param_1 & 0xff) != 0) {
    pcVar2 = (char *)0x756f72676b636162;
  }
  if (uVar1 == 1 || (param_1 & 0xff) == 0) {
    pcVar4 = pcVar2;
  }
  if (uVar1 == 1 || (param_1 & 0xff) == 0) {
    HVar5.unknown = (undefined *)0xea0000000000646e;
  }
  SVar7.bridgeObject = HVar5.unknown;
  SVar7.str = pcVar4;
  Swift::String::hash((Hasher)auStack_78,SVar7);
  _swift_bridgeObjectRelease();
  _Var6 = Swift::Hasher::_finalize(HVar5);
  FUN_10053d3c4(param_1,_Var6);
  return;
}


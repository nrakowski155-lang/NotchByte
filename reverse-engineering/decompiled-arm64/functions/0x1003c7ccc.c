// rea decompile_all
// name: FUN_1003c7ccc
// address: 0x1003c7ccc
// body: available
// range: 0x1003c7ccc-0x1003c7db7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003c7d80 to 0x10033b964 FUN_10033b964 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1003c7db4 to 0x10034dfbc FUN_10034dfbc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003c7ccc(Hasher param_1,Hasher param_2)

{
  char *pcVar1;
  char *pcVar2;
  void *pvVar3;
  void *pvVar4;
  String SVar5;
  String SVar6;
  undefined8 uVar7;
  String *unaff_x20;
  
  pcVar1 = unaff_x20->str;
  pvVar3 = unaff_x20->bridgeObject;
  SVar6 = *unaff_x20;
  SVar5 = *unaff_x20;
  pcVar2 = unaff_x20[1].str;
  pvVar4 = unaff_x20[1].bridgeObject;
  if (*(char *)&unaff_x20[2].str == '\0') {
    Swift::Hasher::_combine(0,param_2);
    _swift_bridgeObjectRetain(pvVar3);
    Swift::String::hash(param_1,SVar6);
    uVar7 = 0;
  }
  else {
    if (*(char *)&unaff_x20[2].str != '\x01') {
      Swift::Hasher::_combine(2,param_2);
      FUN_10034dfbc(param_1.unknown,pcVar1,pvVar3,pcVar2,pvVar4);
      return;
    }
    Swift::Hasher::_combine(1,param_2);
    _swift_bridgeObjectRetain(pvVar3);
    Swift::String::hash(param_1,SVar5);
    uVar7 = 1;
  }
  FUN_10033b964(pcVar1,pvVar3,pcVar2,pvVar4,uVar7);
  return;
}


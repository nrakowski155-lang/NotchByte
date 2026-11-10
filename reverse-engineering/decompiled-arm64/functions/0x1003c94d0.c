// rea decompile_all
// name: FUN_1003c94d0
// address: 0x1003c94d0
// body: available
// range: 0x1003c94d0-0x1003c95c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003c9590 to 0x10033b964 FUN_10033b964 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1003c95c4 to 0x10034dfbc FUN_10034dfbc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003c94d0(Hasher param_1)

{
  String *pSVar1;
  char *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char cVar6;
  String SVar7;
  String SVar8;
  Hasher HVar9;
  undefined8 uVar10;
  undefined8 *unaff_x20;
  
  HVar9.unknown = (undefined *)*unaff_x20;
  pSVar1 = (String *)(unaff_x20 + 4);
  pcVar2 = pSVar1->str;
  uVar4 = unaff_x20[5];
  SVar8 = *pSVar1;
  SVar7 = *pSVar1;
  uVar3 = unaff_x20[6];
  uVar5 = unaff_x20[7];
  cVar6 = *(char *)(unaff_x20 + 8);
  FUN_10034dfbc(param_1.unknown,HVar9.unknown,unaff_x20[1],unaff_x20[2],unaff_x20[3]);
  if (cVar6 == '\0') {
    Swift::Hasher::_combine(0,HVar9);
    _swift_bridgeObjectRetain(uVar4);
    Swift::String::hash(param_1,SVar8);
    uVar10 = 0;
  }
  else {
    if (cVar6 != '\x01') {
      Swift::Hasher::_combine(2,HVar9);
      FUN_10034dfbc(param_1.unknown,pcVar2,uVar4,uVar3,uVar5);
      return;
    }
    Swift::Hasher::_combine(1,HVar9);
    _swift_bridgeObjectRetain(uVar4);
    Swift::String::hash(param_1,SVar7);
    uVar10 = 1;
  }
  FUN_10033b964(pcVar2,uVar4,uVar3,uVar5,uVar10);
  return;
}


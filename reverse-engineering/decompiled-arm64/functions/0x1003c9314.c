// rea decompile_all
// name: FUN_1003c9314
// address: 0x1003c9314
// body: available
// range: 0x1003c9314-0x1003c93eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003c93e8 to 0x10034dfbc FUN_10034dfbc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003c9314(Hasher param_1)

{
  String SVar1;
  __uint64 _Var2;
  Hasher HVar3;
  undefined8 *unaff_x20;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  char *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  char local_50;
  
  HVar3.unknown = (undefined *)*unaff_x20;
  FUN_10034dfbc(param_1.unknown,HVar3.unknown,unaff_x20[1],unaff_x20[2],unaff_x20[3]);
  local_50 = *(char *)(unaff_x20 + 8);
  uVar5 = unaff_x20[5];
  pcVar4 = ((String *)(unaff_x20 + 4))->str;
  SVar1 = *(String *)(unaff_x20 + 4);
  uVar7 = unaff_x20[7];
  uVar6 = unaff_x20[6];
  local_70 = pcVar4;
  uStack_68 = uVar5;
  local_60 = uVar6;
  uStack_58 = uVar7;
  if (local_50 == '\0') {
    _Var2 = 0;
  }
  else {
    if (local_50 != '\x01') {
      Swift::Hasher::_combine(2,HVar3);
      FUN_10034dfbc(param_1.unknown,pcVar4,uVar5,uVar6,uVar7);
      return;
    }
    _Var2 = 1;
  }
  Swift::Hasher::_combine(_Var2,HVar3);
  _swift_bridgeObjectRetain(uVar5);
  Swift::String::hash(param_1,SVar1);
  FUN_10000fdac(&local_70,FUN_10033b964);
  return;
}


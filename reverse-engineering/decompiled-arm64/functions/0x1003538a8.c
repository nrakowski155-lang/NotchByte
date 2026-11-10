// rea decompile_all
// name: FUN_1003538a8
// address: 0x1003538a8
// body: available
// range: 0x1003538a8-0x10035392f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10035390c to 0x10034dfbc FUN_10034dfbc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003538a8(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  Hasher HVar3;
  undefined8 *unaff_x20;
  long lVar4;
  undefined8 uVar5;
  
  HVar3.unknown = (undefined *)*unaff_x20;
  FUN_10034dfbc(param_1,HVar3.unknown,unaff_x20[1],unaff_x20[2],unaff_x20[3]);
  lVar4 = unaff_x20[4];
  if (lVar4 != 0) {
    uVar1 = unaff_x20[6];
    uVar2 = unaff_x20[7];
    uVar5 = unaff_x20[5];
    Swift::Hasher::_combine(1,HVar3);
    FUN_10034dfbc(param_1,lVar4,uVar5,uVar1,uVar2);
    return;
  }
  Swift::Hasher::_combine(0,HVar3);
  return;
}


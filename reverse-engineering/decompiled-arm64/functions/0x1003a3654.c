// rea decompile_all
// name: FUN_1003a3654
// address: 0x1003a3654
// body: available
// range: 0x1003a3654-0x1003a3797 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003a36c0 to 0x100442c84 FUN_100442c84 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1003a36f8 to 0x100444500 thunk_FUN_100442c84 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1003a372c to 0x100444500 thunk_FUN_100442c84 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1003a3760 to 0x100444500 thunk_FUN_100442c84 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1003a3794 to 0x100444500 thunk_FUN_100442c84 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003a3654(undefined8 param_1,Hasher param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  byte bVar5;
  undefined8 *unaff_x20;
  
  uVar1 = *unaff_x20;
  uVar3 = unaff_x20[1];
  uVar2 = unaff_x20[2];
  uVar4 = unaff_x20[3];
  bVar5 = *(byte *)(unaff_x20 + 4);
  if (bVar5 < 2) {
    if (bVar5 == 0) {
      Swift::Hasher::_combine(0,param_2);
      thunk_FUN_100442c84(param_1,uVar1,uVar3,uVar2,uVar4);
      return;
    }
    Swift::Hasher::_combine(1,param_2);
    thunk_FUN_100442c84(param_1,uVar1,uVar3,uVar2,uVar4);
    return;
  }
  if (bVar5 != 2) {
    if (bVar5 == 3) {
      Swift::Hasher::_combine(3,param_2);
      FUN_100442c84(param_1,uVar1,uVar3,uVar2,uVar4);
      return;
    }
    Swift::Hasher::_combine(4,param_2);
    thunk_FUN_100442c84(param_1,uVar1,uVar3,uVar2,uVar4);
    return;
  }
  Swift::Hasher::_combine(2,param_2);
  thunk_FUN_100442c84(param_1,uVar1,uVar3,uVar2,uVar4);
  return;
}


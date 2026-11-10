// rea decompile_all
// name: FUN_1003a3a68
// address: 0x1003a3a68
// body: available
// range: 0x1003a3a68-0x1003a3b07 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003a3aac to 0x10034dfa0 FUN_10034dfa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1003a3ac0 to 0x100444494 thunk_FUN_10034dfa0 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1003a3ad4 to 0x100444494 thunk_FUN_10034dfa0 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1003a3ae8 to 0x100444494 thunk_FUN_10034dfa0 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1003a3afc to 0x100444494 thunk_FUN_10034dfa0 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1003a3a68(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  byte bVar3;
  char cVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar5 = *param_1;
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  uVar6 = param_1[3];
  bVar3 = *(byte *)(param_1 + 4);
  cVar4 = *(char *)(param_2 + 4);
  if (bVar3 < 2) {
    if (bVar3 == 0) {
      if (cVar4 == '\0') {
        thunk_FUN_10034dfa0(uVar5,uVar1,uVar2,uVar6,*param_2,param_2[1],param_2[2],param_2[3]);
        return uVar5;
      }
    }
    else if (cVar4 == '\x01') {
      thunk_FUN_10034dfa0(uVar5,uVar1,uVar2,uVar6,*param_2,param_2[1],param_2[2],param_2[3]);
      return uVar5;
    }
  }
  else if (bVar3 == 2) {
    if (cVar4 == '\x02') {
      thunk_FUN_10034dfa0(uVar5,uVar1,uVar2,uVar6,*param_2,param_2[1],param_2[2],param_2[3]);
      return uVar5;
    }
  }
  else if (bVar3 == 3) {
    if (cVar4 == '\x03') {
      FUN_10034dfa0();
      return uVar5;
    }
  }
  else if (cVar4 == '\x04') {
    thunk_FUN_10034dfa0(uVar5,uVar1,uVar2,uVar6,*param_2,param_2[1],param_2[2],param_2[3]);
    return uVar5;
  }
  return 0;
}


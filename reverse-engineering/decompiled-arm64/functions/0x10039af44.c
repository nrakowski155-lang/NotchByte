// rea decompile_all
// name: FUN_10039af44
// address: 0x10039af44
// body: available
// range: 0x10039af44-0x10039b057 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10039b054 to 0x10059d18c _free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10039af44(undefined8 *param_1,ulong param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  param_1 = (undefined8 *)*param_1;
  if ((param_2 & 1) == 0) {
    param_1[0xc] = param_1[0x15];
    param_1[0xb] = param_1[0x14];
    param_1[0xe] = param_1[0x17];
    param_1[0xd] = param_1[0x16];
    param_1[0x10] = param_1[0x19];
    param_1[0xf] = param_1[0x18];
    uVar1 = param_1[0x27];
    uVar2 = param_1[0x25];
    uVar3 = param_1[0x26];
    uVar4 = param_1[0x24];
    param_1[0x11] = param_1[0x1a];
    param_1[10] = param_1[0x13];
    param_1[9] = param_1[0x12];
    _swift_unknownObjectRetain(uVar4);
    FUN_10039abec(param_1 + 9,uVar4,uVar2,uVar3,uVar1);
  }
  else {
    uVar1 = param_1[0x27];
    uVar2 = param_1[0x25];
    uVar3 = param_1[0x26];
    uVar4 = param_1[0x24];
    param_1[5] = param_1[0x17];
    param_1[4] = param_1[0x16];
    param_1[7] = param_1[0x19];
    param_1[6] = param_1[0x18];
    param_1[8] = param_1[0x1a];
    param_1[1] = param_1[0x13];
    *param_1 = param_1[0x12];
    param_1[3] = param_1[0x15];
    param_1[2] = param_1[0x14];
    _swift_unknownObjectRetain(uVar4);
    FUN_10012f514(param_1,FUN_10039b954);
    FUN_10039abec(param_1,uVar4,uVar2,uVar3,uVar1);
    param_1[0x1e] = param_1[0x15];
    param_1[0x1d] = param_1[0x14];
    param_1[0x20] = param_1[0x17];
    param_1[0x1f] = param_1[0x16];
    param_1[0x22] = param_1[0x19];
    param_1[0x21] = param_1[0x18];
    param_1[0x23] = param_1[0x1a];
    param_1[0x1c] = param_1[0x13];
    param_1[0x1b] = param_1[0x12];
    FUN_10012f514(param_1 + 0x1b,FUN_10039b928);
  }
  _free(param_1);
  return;
}


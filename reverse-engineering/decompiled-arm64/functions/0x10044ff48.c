// rea decompile_all
// name: FUN_10044ff48
// address: 0x10044ff48
// body: available
// range: 0x10044ff48-0x10044ffe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10044ffc4 to 0x10059d18c _free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010044ffc8) */

void FUN_10044ff48(undefined8 *param_1,ulong param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  param_1 = (undefined8 *)*param_1;
  uVar7 = param_1[0xc];
  puVar5 = (undefined8 *)param_1[0xd];
  *puVar5 = uVar7;
  uVar1 = puVar5[1];
  uVar3 = puVar5[2];
  uVar2 = puVar5[3];
  uVar4 = puVar5[4];
  uVar6 = puVar5[5];
  if ((param_2 & 1) == 0) {
    param_1[6] = uVar7;
    param_1[7] = uVar1;
    param_1[8] = uVar3;
    param_1[9] = uVar2;
    param_1[10] = uVar4;
    param_1[0xb] = uVar6;
  }
  else {
    *param_1 = uVar7;
    param_1[1] = uVar1;
    param_1[2] = uVar3;
    param_1[3] = uVar2;
    param_1[4] = uVar4;
    param_1[5] = uVar6;
  }
  FUN_10044f9dc();
  _free(param_1);
  return;
}


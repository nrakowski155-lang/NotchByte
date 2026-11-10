// rea decompile_all
// name: FUN_100445498
// address: 0x100445498
// body: available
// range: 0x100445498-0x10044555f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10044553c to 0x10059d18c _free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100445540) */

void FUN_100445498(undefined8 *param_1,ulong param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  param_1 = (undefined8 *)*param_1;
  *(undefined8 *)(param_1[0x17] + 0x28) = param_1[0x16];
  puVar1 = (undefined8 *)param_1[0x17];
  if ((param_2 & 1) == 0) {
    uVar3 = puVar1[1];
    uVar2 = *puVar1;
    uVar4 = puVar1[2];
    param_1[0xe] = puVar1[3];
    param_1[0xd] = uVar4;
    param_1[0xc] = uVar3;
    param_1[0xb] = uVar2;
    uVar3 = puVar1[5];
    uVar2 = puVar1[4];
    uVar5 = puVar1[7];
    uVar4 = puVar1[6];
    uVar7 = puVar1[9];
    uVar6 = puVar1[8];
    param_1[0x15] = puVar1[10];
    param_1[0x14] = uVar7;
    param_1[0x13] = uVar6;
    param_1[0x12] = uVar5;
    param_1[0x11] = uVar4;
    param_1[0x10] = uVar3;
    param_1[0xf] = uVar2;
  }
  else {
    uVar2 = *puVar1;
    uVar4 = puVar1[3];
    uVar3 = puVar1[2];
    param_1[1] = puVar1[1];
    *param_1 = uVar2;
    param_1[3] = uVar4;
    param_1[2] = uVar3;
    uVar3 = puVar1[5];
    uVar2 = puVar1[4];
    uVar5 = puVar1[7];
    uVar4 = puVar1[6];
    uVar7 = puVar1[9];
    uVar6 = puVar1[8];
    param_1[10] = puVar1[10];
    param_1[7] = uVar5;
    param_1[6] = uVar4;
    param_1[9] = uVar7;
    param_1[8] = uVar6;
    param_1[5] = uVar3;
    param_1[4] = uVar2;
  }
  FUN_1004446dc();
  _free(param_1);
  return;
}


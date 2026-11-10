// rea decompile_all
// name: FUN_100398358
// address: 0x100398358
// body: available
// range: 0x100398358-0x1003983fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003983dc to 0x10034e458 FUN_10034e458 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100398358(ulong *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  byte bVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 uVar9;
  
  uVar6 = *param_1;
  uVar5 = param_1[4];
  uVar7 = param_1[6];
  uVar2 = param_1[7];
  uVar8 = param_1[8];
  bVar4 = *(byte *)(param_2 + 4);
  uVar1 = param_2[6];
  uVar3 = param_2[7];
  uVar9 = param_2[8];
  FUN_10034dfa0(uVar6,param_1[1],param_1[2],param_1[3],*param_2,param_2[1],param_2[2],param_2[3]);
  if (((uVar6 & 1) != 0) && ((((byte)uVar5 ^ bVar4) & 1) == 0)) {
    FUN_10034e458(uVar7,uVar2,uVar8,uVar1,uVar3,uVar9);
    return uVar7;
  }
  return 0;
}


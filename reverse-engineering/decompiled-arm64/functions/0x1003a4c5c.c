// rea decompile_all
// name: FUN_1003a4c5c
// address: 0x1003a4c5c
// body: available
// range: 0x1003a4c5c-0x1003a4d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003a4d3c to 0x10034e458 FUN_10034e458 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1003a4c5c(ulong *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  
  uVar6 = *param_1;
  uVar7 = param_1[4];
  uVar8 = param_1[5];
  uVar3 = param_1[6];
  uVar9 = param_1[7];
  lVar1 = param_2[4];
  uVar4 = param_2[5];
  uVar2 = param_2[6];
  uVar5 = param_2[7];
  FUN_10034dfa0(uVar6,param_1[1],param_1[2],param_1[3],*param_2,param_2[1],param_2[2],param_2[3]);
  if ((uVar6 & 1) != 0) {
    if (uVar7 == 0) {
      if (lVar1 != 0) {
        return 0;
      }
    }
    else {
      if (lVar1 == 0) {
        return 0;
      }
      FUN_10034dfa0(uVar7,uVar8,uVar3,uVar9,lVar1,uVar4,uVar2,uVar5);
      if ((uVar7 & 1) == 0) {
        return 0;
      }
    }
    uVar8 = param_1[8];
    FUN_10034dfa0(uVar8,param_1[9],param_1[10],param_1[0xb],param_2[8],param_2[9],param_2[10],
                  param_2[0xb]);
    if ((uVar8 & 1) != 0) {
      uVar8 = param_1[0xc];
      FUN_10034dfa0(uVar8,param_1[0xd],param_1[0xe],param_1[0xf],param_2[0xc],param_2[0xd],
                    param_2[0xe],param_2[0xf]);
      if ((uVar8 & 1) != 0) {
        uVar8 = param_1[0x11];
        FUN_10034e458(uVar8,param_1[0x12],param_1[0x13],param_2[0x11],param_2[0x12],param_2[0x13]);
        return uVar8;
      }
    }
  }
  return 0;
}


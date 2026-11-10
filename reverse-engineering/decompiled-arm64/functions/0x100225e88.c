// rea decompile_all
// name: FUN_100225e88
// address: 0x100225e88
// body: available
// range: 0x100225e88-0x100225fbf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100225f88 to 0x100225fc0 FUN_100225fc0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100225fb8 to 0x100226348 FUN_100226348 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100225e88(undefined8 param_1,undefined8 param_2,long param_3,ulong param_4,long param_5)

{
  undefined8 uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  long lVar5;
  
  uVar4 = *(undefined8 *)(param_5 + 0x10);
  uVar1 = *(undefined8 *)(param_5 + 0x18);
  if (param_3 == 0) {
    lVar3 = 0;
    FUN_100225e7c(0,uVar4,uVar1);
    lVar5 = *(long *)(lVar3 + -8);
    (**(code **)(lVar5 + 0x10))(param_1,param_2,lVar3);
    UNRECOVERED_JUMPTABLE = *(code **)(lVar5 + 0x38);
    uVar4 = 0;
  }
  else {
    uVar2 = param_4;
    FUN_1001c11b4(param_4,param_2,uVar4,uVar1);
    if ((uVar2 & 1) == 0) {
      if (0 < param_3) {
        FUN_100225fc0(param_1,param_2,param_3,param_4,param_5);
        return;
      }
      if (!SBORROW8(0,param_3)) {
        FUN_100226348(param_1,param_2,-param_3,param_4,param_5);
        return;
      }
                    /* WARNING: Does not return */
      UNRECOVERED_JUMPTABLE = (code *)SoftwareBreakpoint(1,0x100225fc0);
      (*UNRECOVERED_JUMPTABLE)();
    }
    lVar3 = 0;
    FUN_100225e7c(0,uVar4,uVar1);
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)(lVar3 + -8) + 0x38);
    uVar4 = 1;
  }
                    /* WARNING: Could not recover jumptable at 0x000100225f54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,uVar4,1,lVar3);
  return;
}


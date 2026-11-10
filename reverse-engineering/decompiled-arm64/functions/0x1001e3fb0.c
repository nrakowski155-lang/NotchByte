// rea decompile_all
// name: FUN_1001e3fb0
// address: 0x1001e3fb0
// body: available
// range: 0x1001e3fb0-0x1001e4143 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001e4054 to 0x1001e4144 FUN_1001e4144 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001e40d4 to 0x1001e4efc FUN_1001e4efc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001e3fb0(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4,
                  long param_5)

{
  bool bVar1;
  long lVar2;
  undefined8 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  long lVar4;
  
  if (param_3 == 0) {
    lVar2 = 0;
    FUN_1001e1c88(0,*(undefined8 *)(param_5 + 0x10),*(undefined8 *)(param_5 + 0x18),
                  *(undefined8 *)(param_5 + 0x20));
    lVar4 = *(long *)(lVar2 + -8);
    (**(code **)(lVar4 + 0x10))(param_1,param_2,lVar2);
    UNRECOVERED_JUMPTABLE = *(code **)(lVar4 + 0x38);
  }
  else {
    lVar2 = 0;
    FUN_1001e1c88(0,*(undefined8 *)(param_5 + 0x10),*(undefined8 *)(param_5 + 0x18),
                  *(undefined8 *)(param_5 + 0x20));
    uVar3 = 0x100627980;
    _swift_getWitnessTable(0x100627980,lVar2);
    if (param_3 < 1) {
      bVar1 = (extension_Swift)::Swift::Comparable::<__infix(param_4,param_2,lVar2,uVar3);
      if (bVar1) {
        if (!SBORROW8(0,param_3)) {
          FUN_1001e4efc(param_1,param_2,-param_3,param_4,param_5);
          return;
        }
                    /* WARNING: Does not return */
        UNRECOVERED_JUMPTABLE = (code *)SoftwareBreakpoint(1,0x1001e4140);
        (*UNRECOVERED_JUMPTABLE)();
      }
      if (SBORROW8(0,param_3)) {
                    /* WARNING: Does not return */
        UNRECOVERED_JUMPTABLE = (code *)SoftwareBreakpoint(1,0x1001e4144);
        (*UNRECOVERED_JUMPTABLE)();
      }
      FUN_1001e3e18(param_1,param_2,-param_3,param_5);
    }
    else {
      bVar1 = (extension_Swift)::Swift::Comparable::>__infix();
      if (bVar1) {
        FUN_1001e4144(param_1,param_2,param_3,param_4,param_5);
        return;
      }
      FUN_1001e3e00(param_1,param_2,param_3,param_5);
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)(lVar2 + -8) + 0x38);
  }
                    /* WARNING: Could not recover jumptable at 0x0001001e4138. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,0,1,lVar2);
  return;
}


// rea decompile_all
// name: FUN_1001eca7c
// address: 0x1001eca7c
// body: available
// range: 0x1001eca7c-0x1001ecc33 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001ecb30 to 0x1001ecc34 FUN_1001ecc34 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001ecbb8 to 0x1001ed2b0 FUN_1001ed2b0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001eca7c(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4,
                  long param_5,undefined8 param_6)

{
  bool bVar1;
  long lVar2;
  undefined8 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  long lVar4;
  
  if (param_3 == 0) {
    lVar2 = 0;
    FUN_1001eca70(0,*(undefined8 *)(param_5 + 0x10),*(undefined8 *)(param_5 + 0x18),param_6);
    lVar4 = *(long *)(lVar2 + -8);
    (**(code **)(lVar4 + 0x10))(param_1,param_2,lVar2);
    UNRECOVERED_JUMPTABLE = *(code **)(lVar4 + 0x38);
  }
  else {
    lVar2 = 0;
    FUN_1001eca70(0,*(undefined8 *)(param_5 + 0x10),*(undefined8 *)(param_5 + 0x18),param_6);
    uVar3 = 0x100628398;
    _swift_getWitnessTable(0x100628398,lVar2);
    if (param_3 < 1) {
      bVar1 = (extension_Swift)::Swift::Comparable::<__infix(param_4,param_2,lVar2,uVar3);
      if (bVar1) {
        if (!SBORROW8(0,param_3)) {
          FUN_1001ed2b0(param_1,param_2,-param_3,param_4,param_5,param_6);
          return;
        }
                    /* WARNING: Does not return */
        UNRECOVERED_JUMPTABLE = (code *)SoftwareBreakpoint(1,0x1001ecc30);
        (*UNRECOVERED_JUMPTABLE)();
      }
      if (SBORROW8(0,param_3)) {
                    /* WARNING: Does not return */
        UNRECOVERED_JUMPTABLE = (code *)SoftwareBreakpoint(1,0x1001ecc34);
        (*UNRECOVERED_JUMPTABLE)();
      }
      FUN_1001ec8d8(param_1,param_2,-param_3,param_5,param_6);
    }
    else {
      bVar1 = (extension_Swift)::Swift::Comparable::>__infix();
      if (bVar1) {
        FUN_1001ecc34(param_1,param_2,param_3,param_4,param_5,param_6);
        return;
      }
      FUN_1001ec8c0(param_1,param_2,param_3,param_5,param_6);
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)(lVar2 + -8) + 0x38);
  }
                    /* WARNING: Could not recover jumptable at 0x0001001ecc28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,0,1,lVar2);
  return;
}


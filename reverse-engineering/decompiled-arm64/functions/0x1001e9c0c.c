// rea decompile_all
// name: FUN_1001e9c0c
// address: 0x1001e9c0c
// body: available
// range: 0x1001e9c0c-0x1001e9d77 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001e9cb8 to 0x1001e9d78 FUN_1001e9d78 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001e9cfc to 0x1001ea224 FUN_1001ea224 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001e9c0c(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4,
                  long param_5,undefined8 param_6)

{
  code *pcVar1;
  bool bVar2;
  long lVar3;
  undefined8 uVar4;
  
  lVar3 = 0;
  FUN_1001e95c0(0,*(undefined8 *)(param_5 + 0x10),param_6);
  uVar4 = 0x100628040;
  _swift_getWitnessTable(0x100628040,lVar3);
  if (param_3 < 0) {
    bVar2 = (extension_Swift)::Swift::Comparable::<__infix(param_4,param_2,lVar3,uVar4);
    if (bVar2) {
      if (!SBORROW8(0,param_3)) {
        FUN_1001ea224(param_1,param_2,-param_3,param_4,param_5,param_6);
        return;
      }
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1001e9d74);
      (*pcVar1)();
    }
    if (SBORROW8(0,param_3)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1001e9d78);
      (*pcVar1)();
    }
    FUN_1001e9a68(param_1,param_2,-param_3,param_5,param_6);
  }
  else {
    bVar2 = (extension_Swift)::Swift::Comparable::>__infix();
    if (bVar2) {
      FUN_1001e9d78(param_1,param_2,param_3,param_4,param_5,param_6);
      return;
    }
    FUN_1001e9a50(param_1,param_2,param_3,param_5,param_6);
  }
                    /* WARNING: Could not recover jumptable at 0x0001001e9d6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(lVar3 + -8) + 0x38))(param_1,0,1,lVar3);
  return;
}


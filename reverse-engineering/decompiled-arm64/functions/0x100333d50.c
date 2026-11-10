// rea decompile_all
// name: FUN_100333d50
// address: 0x100333d50
// body: available
// range: 0x100333d50-0x100333da3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100333d98 to 0x10059d5d0 _swift_bridgeObjectRetain (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100333d50(undefined8 *param_1,ulong param_2,long param_3)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if ((long)param_2 < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100333da0);
    (*pcVar1)();
  }
  if (param_2 < *(ulong *)(param_3 + 0x10)) {
    param_3 = param_3 + param_2 * 0x28;
    uVar2 = *(undefined8 *)(param_3 + 0x40);
    uVar3 = *(undefined8 *)(param_3 + 0x20);
    uVar5 = *(undefined8 *)(param_3 + 0x38);
    uVar4 = *(undefined8 *)(param_3 + 0x30);
    param_1[1] = *(undefined8 *)(param_3 + 0x28);
    *param_1 = uVar3;
    param_1[3] = uVar5;
    param_1[2] = uVar4;
    param_1[4] = uVar2;
    _swift_unknownObjectRetain(uVar3);
    _swift_bridgeObjectRetain(uVar2);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100333da4);
  (*pcVar1)();
}


// rea decompile_all
// name: FUN_10047849c
// address: 0x10047849c
// body: available
// range: 0x10047849c-0x100478507 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004784f8 to 0x10059d5d0 _swift_bridgeObjectRetain (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10047849c(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  long *unaff_x20;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  lVar1 = *param_2;
  lVar2 = param_2[1];
  lVar4 = unaff_x20[3];
  FUN_100478244();
  if ((long)param_2 < 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x100478500);
    (*pcVar3)();
  }
  if (-1 < lVar1) {
    if (lVar2 <= (long)param_2) {
      lVar5 = *unaff_x20;
      lVar7 = unaff_x20[3];
      lVar6 = unaff_x20[2];
      param_1[3] = unaff_x20[1];
      param_1[2] = lVar5;
      param_1[5] = lVar7;
      param_1[4] = lVar6;
      lVar5 = unaff_x20[4];
      param_1[7] = unaff_x20[5];
      param_1[6] = lVar5;
      *param_1 = lVar1;
      param_1[1] = lVar2;
      _swift_bridgeObjectRetain(lVar4);
      return;
    }
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x100478508);
    (*pcVar3)();
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x100478504);
  (*pcVar3)();
}


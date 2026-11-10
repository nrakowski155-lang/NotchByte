// rea decompile_all
// name: FUN_100443264
// address: 0x100443264
// body: available
// range: 0x100443264-0x10044330b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004432f8 to 0x10059d9e4 _swift_unknownObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100443264(undefined8 param_1,long param_2,ulong param_3,ulong param_4)

{
  ulong uVar1;
  code *pcVar2;
  long lVar3;
  char *pcVar4;
  undefined8 *unaff_x20;
  undefined8 uVar5;
  
  uVar5 = *unaff_x20;
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar5);
  *unaff_x20 = param_1;
  unaff_x20[1] = param_2;
  unaff_x20[2] = param_3;
  unaff_x20[3] = param_4;
  param_4 = param_4 >> 1;
  if (param_4 != param_3) {
    if ((long)param_4 <= (long)param_3) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100443304);
      (*pcVar2)();
    }
    if (*(char *)(param_2 + param_3) < '\0') {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100443308);
      (*pcVar2)();
    }
    uVar1 = param_3 + 1;
    if (uVar1 != param_4) {
      if ((long)param_4 <= (long)uVar1) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10044330c);
        (*pcVar2)();
      }
      lVar3 = ~param_3 + param_4;
      pcVar4 = (char *)(param_2 + uVar1);
      do {
        if (*pcVar4 < '\0') {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100443300);
          (*pcVar2)();
        }
        lVar3 = lVar3 + -1;
        pcVar4 = pcVar4 + 1;
      } while (lVar3 != 0);
    }
  }
  _swift_unknownObjectRelease(param_1);
  return;
}


// rea decompile_all
// name: FUN_100442e58
// address: 0x100442e58
// body: available
// range: 0x100442e58-0x100442f13 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100442eb4 to 0x10059d9e4 _swift_unknownObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100442e58(undefined8 param_1,long param_2,ulong param_3,ulong param_4)

{
  byte bVar1;
  code *pcVar2;
  undefined8 *unaff_x20;
  undefined8 uVar3;
  
  uVar3 = *unaff_x20;
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar3);
  *unaff_x20 = param_1;
  unaff_x20[1] = param_2;
  unaff_x20[2] = param_3;
  unaff_x20[3] = param_4;
  while( true ) {
    if (param_4 >> 1 == param_3) {
      _swift_unknownObjectRelease(param_1);
      return;
    }
    if ((long)(param_4 >> 1) <= (long)param_3) break;
    bVar1 = *(byte *)(param_2 + param_3);
    if (((bVar1 & 0xffffffdf) - 0x5b < 0xffffffe6 && bVar1 - 0x3a < 0xfffffff6) &&
       (0x3f < bVar1 || (1L << ((ulong)bVar1 & 0x3f) & 0xa400fb8100000000U) == 0)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100442f10);
      (*pcVar2)();
    }
    param_3 = param_3 + 1;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x100442f14);
  (*pcVar2)();
}


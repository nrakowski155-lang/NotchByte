// rea decompile_all
// name: FUN_100427710
// address: 0x100427710
// body: available
// range: 0x100427710-0x10042780b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100427710(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6)

{
  long lVar1;
  code *pcVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  lVar4 = param_1 + -0x76c;
  if (SBORROW8(param_1,0x76c)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1004277e4);
    (*pcVar2)();
  }
  lVar5 = param_2;
  FUN_100427388();
  lVar3 = param_2 + -1;
  if (SBORROW8(param_2,1)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1004277e8);
    (*pcVar2)();
  }
  FUN_1004274bc(lVar3,(uint)lVar5 & 1);
  if (SCARRY8(lVar4,lVar3)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1004277ec);
    (*pcVar2)();
  }
  if (SBORROW8(param_3,1)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1004277f0);
    (*pcVar2)();
  }
  lVar5 = (param_3 + -1) * 0x15180;
  if (SUB168(SEXT816(param_3 + -1) * SEXT816(0x15180),8) != lVar5 >> 0x3f) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1004277f4);
    (*pcVar2)();
  }
  lVar1 = lVar4 + lVar3 + lVar5;
  if (SCARRY8(lVar4 + lVar3,lVar5)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1004277f8);
    (*pcVar2)();
  }
  lVar4 = param_4 * 0xe10;
  if (SUB168(SEXT816(param_4) * SEXT816(0xe10),8) != lVar4 >> 0x3f) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1004277fc);
    (*pcVar2)();
  }
  lVar3 = lVar1 + lVar4;
  if (!SCARRY8(lVar1,lVar4)) {
    lVar4 = param_5 * 0x3c;
    if (SUB168(SEXT816(param_5) * SEXT816(0x3c),8) != lVar4 >> 0x3f) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100427804);
      (*pcVar2)();
    }
    lVar5 = lVar3 + lVar4;
    if (!SCARRY8(lVar3,lVar4)) {
      if (!SCARRY8(lVar5,param_6)) {
        return lVar5 + param_6;
      }
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10042780c);
      (*pcVar2)();
    }
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100427808);
    (*pcVar2)();
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x100427800);
  (*pcVar2)();
}


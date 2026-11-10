// rea decompile_all
// name: FUN_1001ce3ec
// address: 0x1001ce3ec
// body: available
// range: 0x1001ce3ec-0x1001ce4bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1001ce3ec(long param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  long lVar5;
  long lVar6;
  
  lVar5 = 0;
  FUN_1001d2aa8(0,param_4,param_5);
  lVar6 = *(long *)(param_3 + *(int *)(lVar5 + 0x24));
  if (lVar6 == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x1001ce4a0);
    (*pcVar4)();
  }
  lVar5 = *(long *)(param_3 + *(int *)(lVar5 + 0x28));
  if (lVar5 == -0x8000000000000000 && lVar6 == -1) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x1001ce4bc);
    (*pcVar4)();
  }
  if (SBORROW8(param_2,param_1)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x1001ce4a4);
    (*pcVar4)();
  }
  lVar3 = (param_2 - param_1) + -1;
  if (SBORROW8(param_2 - param_1,1)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x1001ce4a8);
    (*pcVar4)();
  }
  if (SCARRY8(param_1,1)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x1001ce4ac);
    (*pcVar4)();
  }
  lVar2 = 0;
  if (lVar6 != 0) {
    lVar2 = lVar5 / lVar6;
  }
  lVar5 = lVar5 - lVar2 * lVar6;
  lVar6 = lVar5;
  if (param_2 <= lVar5) {
    lVar6 = param_2;
  }
  lVar1 = param_1 + 1;
  if (lVar5 <= param_1 + 1) {
    lVar1 = lVar5;
  }
  if (SBORROW8(lVar6,lVar1)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x1001ce4b0);
    (*pcVar4)();
  }
  lVar5 = lVar2 * lVar3;
  if (SUB168(SEXT816(lVar2) * SEXT816(lVar3),8) != lVar5 >> 0x3f) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x1001ce4b4);
    (*pcVar4)();
  }
  if (!SCARRY8(lVar5,lVar6 - lVar1)) {
    return lVar5 + (lVar6 - lVar1);
  }
                    /* WARNING: Does not return */
  pcVar4 = (code *)SoftwareBreakpoint(1,0x1001ce4b8);
  (*pcVar4)();
}


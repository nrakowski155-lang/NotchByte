// rea decompile_all
// name: FUN_10027876c
// address: 0x10027876c
// body: available
// range: 0x10027876c-0x1002787ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_10027876c(long param_1,undefined8 param_2,undefined8 param_3,long param_4,ulong param_5)

{
  ulong uVar1;
  code *pcVar2;
  ulong uVar3;
  ulong uVar4;
  
  if (param_1 < 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1002787e4);
    (*pcVar2)();
  }
  param_5 = param_5 >> 1;
  uVar1 = param_5 - param_4;
  if (SBORROW8(param_5,param_4)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1002787e8);
    (*pcVar2)();
  }
  uVar4 = uVar1 - param_1;
  if (SBORROW8(uVar1,param_1)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1002787ec);
    (*pcVar2)();
  }
  if ((long)uVar4 < 1) {
    uVar4 = 0;
  }
  else if ((-1 < (long)uVar1) && (uVar3 = param_5, uVar1 < uVar4)) goto LAB_1002787ac;
  uVar3 = param_4 + uVar4;
  if (SCARRY8(param_4,uVar4)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100278800);
    (*pcVar2)();
  }
LAB_1002787ac:
  if ((long)uVar3 < param_4) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1002787f0);
    (*pcVar2)();
  }
  if ((long)param_5 < param_4) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1002787f4);
    (*pcVar2)();
  }
  if ((long)param_5 < (long)uVar3) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1002787f8);
    (*pcVar2)();
  }
  if ((long)uVar3 < 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1002787fc);
    (*pcVar2)();
  }
  return param_2;
}


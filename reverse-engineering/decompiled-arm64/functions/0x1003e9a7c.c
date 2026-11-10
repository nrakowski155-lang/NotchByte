// rea decompile_all
// name: FUN_1003e9a7c
// address: 0x1003e9a7c
// body: available
// range: 0x1003e9a7c-0x1003e9b3b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003e9a7c(undefined8 *param_1,long param_2,ulong param_3,undefined8 param_4,
                  undefined8 param_5,long param_6,ulong param_7)

{
  code *pcVar1;
  ulong uVar2;
  ulong uVar3;
  
  if ((param_3 & 1) == 0) {
    uVar2 = param_2 + 1;
    if (SCARRY8(param_2,1)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1003e9b24);
      (*pcVar1)();
    }
    if (param_2 < param_6) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1003e9b28);
      (*pcVar1)();
    }
    uVar3 = param_7 >> 1;
    if ((long)uVar3 < param_6) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1003e9b2c);
      (*pcVar1)();
    }
    if ((long)uVar3 < param_2) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1003e9b30);
      (*pcVar1)();
    }
    if (param_2 < 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1003e9b34);
      (*pcVar1)();
    }
    if ((long)uVar3 < (long)uVar2) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1003e9b38);
      (*pcVar1)();
    }
    if ((long)uVar2 < param_6) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1003e9b3c);
      (*pcVar1)();
    }
  }
  else {
    uVar2 = param_7 >> 1;
    if ((long)uVar2 < param_6) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1003e9ab0);
      (*pcVar1)();
    }
  }
  *param_1 = param_4;
  param_1[1] = param_5;
  param_1[2] = uVar2;
  param_1[3] = param_7;
  _swift_unknownObjectRetain_n(param_4,2);
  return;
}


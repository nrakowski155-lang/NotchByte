// rea decompile_all
// name: FUN_100477f00
// address: 0x100477f00
// body: available
// range: 0x100477f00-0x100477f9b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_100477f00(undefined8 param_1,ulong param_2,long param_3,long param_4,char param_5,long param_6)

{
  ulong uVar1;
  code *pcVar2;
  undefined1 auVar3 [16];
  
  if ((long)param_2 < 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100477f8c);
    (*pcVar2)();
  }
  if (param_5 == '\0') {
    if ((param_2 == 0) || (param_3 = param_4, param_2 == 1)) goto LAB_100477f78;
  }
  else if (param_5 == '\x01') {
    if (SBORROW8(param_4,param_3)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100477f90);
      (*pcVar2)();
    }
    if ((long)param_2 < param_4 - param_3) {
      uVar1 = param_3 + param_2;
      if (SCARRY8(param_3,param_2)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100477f94);
        (*pcVar2)();
      }
      if ((long)uVar1 < 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100477f98);
        (*pcVar2)();
      }
      if (*(ulong *)(param_6 + 0x10) <= uVar1) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100477f9c);
        (*pcVar2)();
      }
      param_3 = *(long *)(param_6 + uVar1 * 8 + 0x20);
      goto LAB_100477f78;
    }
  }
  else if (param_2 < *(ulong *)(param_6 + 0x10)) {
    param_3 = *(long *)(param_6 + param_2 * 8 + 0x20);
    goto LAB_100477f78;
  }
  param_3 = 0;
LAB_100477f78:
  auVar3._8_8_ = param_3;
  auVar3._0_8_ = FUN_100003668;
  return auVar3;
}


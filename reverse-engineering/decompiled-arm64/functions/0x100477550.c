// rea decompile_all
// name: FUN_100477550
// address: 0x100477550
// body: available
// range: 0x100477550-0x100477603 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100477550(long param_1,long param_2,long param_3)

{
  code *pcVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
  lVar2 = param_1;
  FUN_100478244();
  if ((param_1 < 0) || (lVar2 < param_1)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1004775f8);
    (*pcVar1)();
  }
  FUN_100478244();
  if ((param_3 < 0) || (lVar2 < param_3)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1004775fc);
    (*pcVar1)();
  }
  param_3 = param_3 - param_1;
  if (param_2 < 1) {
    if ((param_3 < 1) && (param_2 < param_3)) goto LAB_1004775b8;
  }
  else if ((-1 < param_3) && (param_3 < param_2)) {
LAB_1004775b8:
    lVar4 = 0;
    uVar3 = 1;
    goto LAB_1004775e0;
  }
  lVar4 = param_1 + param_2;
  if (SCARRY8(param_1,param_2)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100477600);
    (*pcVar1)();
  }
  FUN_100478244();
  if ((lVar4 < 0) || (lVar2 < lVar4)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100477604);
    (*pcVar1)();
  }
  uVar3 = 0;
LAB_1004775e0:
  auVar5._8_8_ = uVar3;
  auVar5._0_8_ = lVar4;
  return auVar5;
}


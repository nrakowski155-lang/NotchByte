// rea decompile_all
// name: FUN_10027fe68
// address: 0x10027fe68
// body: available
// range: 0x10027fe68-0x10027fecf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10027fe68(undefined8 *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  long *plVar4;
  long *unaff_x20;
  long lVar5;
  undefined1 auVar6 [16];
  
  plVar4 = _malloc(0x38);
  *param_1 = plVar4;
  lVar1 = *param_2;
  lVar2 = param_2[1];
  plVar4[4] = (long)unaff_x20;
  plVar4[5] = lVar1;
  plVar4[6] = lVar2;
  if ((-1 < lVar1) && (lVar2 < 0x11)) {
    lVar5 = *unaff_x20;
    plVar4[3] = unaff_x20[1];
    plVar4[2] = lVar5;
    *plVar4 = lVar1;
    plVar4[1] = lVar2;
    auVar6._8_8_ = plVar4;
    auVar6._0_8_ = FUN_10027fed0;
    return auVar6;
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x10027fed0);
  (*pcVar3)();
}


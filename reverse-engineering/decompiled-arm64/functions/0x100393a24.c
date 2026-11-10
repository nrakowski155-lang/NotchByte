// rea decompile_all
// name: FUN_100393a24
// address: 0x100393a24
// body: available
// range: 0x100393a24-0x100393aa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100393a24(undefined8 *param_1,long param_2,long param_3)

{
  code *pcVar1;
  long *plVar2;
  long lVar3;
  long *unaff_x20;
  undefined1 auVar4 [16];
  
  plVar2 = _malloc(0x30);
  *param_1 = plVar2;
  plVar2[4] = param_3;
  plVar2[5] = (long)unaff_x20;
  plVar2[3] = param_2;
  if (-1 < param_2) {
    lVar3 = *unaff_x20;
    if (param_3 <= *(long *)(lVar3 + 0x10)) {
      *plVar2 = param_2;
      plVar2[1] = param_3;
      plVar2[2] = lVar3;
      _swift_bridgeObjectRetain();
      auVar4._8_8_ = plVar2;
      auVar4._0_8_ = FUN_100393aa4;
      return auVar4;
    }
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100393aa4);
  (*pcVar1)();
}


// rea decompile_all
// name: FUN_100292884
// address: 0x100292884
// body: available
// range: 0x100292884-0x10029292b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100292884(long param_1)

{
  long lVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long unaff_x20;
  undefined1 auStack_48 [24];
  
  puVar4 = (undefined8 *)(unaff_x20 + 0x10);
  *puVar4 = 0;
  *(undefined8 *)(unaff_x20 + 0x18) = 0;
  lVar1 = -param_1;
  if (-1 < param_1) {
    lVar1 = param_1;
  }
  *(undefined8 *)(unaff_x20 + 0x20) = 0;
  _swift_beginAccess(puVar4,auStack_48,0x21,0);
  puVar3 = puVar4;
  FUN_1002c81e4(puVar4,lVar1);
  _swift_endAccess(auStack_48);
  if ((int)puVar3 == 1) {
    if (param_1 < 0) {
      _swift_beginAccess(puVar4,auStack_48,0x21,0);
      FUN_1002c8404(puVar4,1);
      _swift_endAccess(auStack_48);
    }
    return;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x10029292c);
  (*pcVar2)();
}


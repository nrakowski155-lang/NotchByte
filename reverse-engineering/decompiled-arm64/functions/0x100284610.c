// rea decompile_all
// name: FUN_100284610
// address: 0x100284610
// body: available
// range: 0x100284610-0x1002846c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001002846a8) */

undefined1  [16] FUN_100284610(long param_1)

{
  code *pcVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  code *in_x4;
  undefined1 auVar5 [16];
  
  lVar2 = param_1;
  FUN_10029f504();
  FUN_10029e788();
  if (lVar2 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1002846a8);
    (*pcVar1)();
  }
  uVar3 = *(undefined8 *)(param_1 + 0x10);
  FUN_1002bb9a4(uVar3);
  lVar4 = lVar2;
  (*in_x4)(lVar2,uVar3);
  if ((int)lVar4 != 1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1002846a4);
    (*pcVar1)();
  }
  lVar4 = lVar2;
  FUN_100290204(lVar2);
  FUN_10029e7f0(lVar2);
  auVar5._8_8_ = uVar3;
  auVar5._0_8_ = lVar4;
  return auVar5;
}


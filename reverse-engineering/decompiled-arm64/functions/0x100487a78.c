// rea decompile_all
// name: FUN_100487a78
// address: 0x100487a78
// body: available
// range: 0x100487a78-0x100487b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100487a78(void)

{
  undefined8 uVar1;
  long lVar2;
  long unaff_x22;
  long *plVar3;
  code *pcVar4;
  
  uVar1 = *(undefined8 *)(unaff_x22 + 0x80);
  lVar2 = *(long *)(*(long *)(unaff_x22 + 0x88) + 0x60);
  plVar3 = *(long **)(lVar2 + 0x10);
  pcVar4 = *(code **)(*plVar3 + 0x58);
  _swift_retain(lVar2);
  (*pcVar4)();
  _swift_beginAccess(lVar2 + 0x18,unaff_x22 + 0x68,0x21,0);
  FUN_100495ed4(uVar1);
  _swift_endAccess(unaff_x22 + 0x68);
  (**(code **)(*plVar3 + 0x60))();
  _swift_release(lVar2);
  _swift_release(uVar1);
                    /* WARNING: Could not recover jumptable at 0x000100487b24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}


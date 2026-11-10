// rea decompile_all
// name: FUN_100020464
// address: 0x100020464
// body: available
// range: 0x100020464-0x100020527 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100020464(void)

{
  undefined8 uVar1;
  long lVar2;
  long unaff_x22;
  undefined8 uVar3;
  
  _swift_release(*(undefined8 *)(unaff_x22 + 0x28));
  if (DAT_100759cd0 != -1) {
    _swift_once(&DAT_100759cd0,FUN_100168a80);
  }
  uVar1 = DAT_100782cd0;
  lVar2 = 0x20;
  _swift_task_alloc();
  uVar3 = *(undefined8 *)(unaff_x22 + 0x18);
  *(undefined8 *)(lVar2 + 0x18) = *(undefined8 *)(unaff_x22 + 0x20);
  *(undefined8 *)(lVar2 + 0x10) = uVar3;
  _swift_retain(uVar1);
  SwiftUI::_withAnimation();
  _swift_release(uVar1);
  _swift_task_dealloc(lVar2);
                    /* WARNING: Could not recover jumptable at 0x00010002050c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}


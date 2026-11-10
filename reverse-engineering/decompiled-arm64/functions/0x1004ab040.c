// rea decompile_all
// name: _TtC8Settings29UserInteractionPausableWindow::windowWillClose:
// address: 0x1004ab040
// body: available
// range: 0x1004ab040-0x1004ab0ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void _TtC8Settings29UserInteractionPausableWindow::windowWillClose_
               (ID param_1,SEL param_2,ID param_3)

{
  Notification NVar1;
  long lVar2;
  undefined8 uVar3;
  code *pcVar4;
  long lVar5;
  
  NVar1 = Foundation::Notification::typeMetadataAccessor();
  lVar5 = *(long *)(NVar1.unknown + -8);
  lVar2 = *(long *)(lVar5 + 0x40);
  Foundation::Notification::__unconditionallyBridgeFromObjectiveC((Notification)param_3);
  pcVar4 = *(code **)(param_1 + onClose);
  if (pcVar4 != (code *)0x0) {
    uVar3 = ((undefined8 *)(param_1 + onClose))[1];
    FUN_100009df4(pcVar4,uVar3);
    (*pcVar4)();
    FUN_100009ecc(pcVar4,uVar3);
  }
  (**(code **)(lVar5 + 8))
            (&stack0xffffffffffffffc0 + -(lVar2 + 0xfU & 0xfffffffffffffff0),NVar1.unknown);
  return;
}


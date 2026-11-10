// rea decompile_all
// name: FUN_100098838
// address: 0x100098838
// body: available
// range: 0x100098838-0x10009889f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100098838(void)

{
  long lVar1;
  long unaff_x20;
  undefined8 uVar2;
  undefined1 auStack_48 [24];
  
  lVar1 = _TtC9NotchNook27VolumeAndBrightnessListener::sideEffects;
  _swift_beginAccess(unaff_x20 + _TtC9NotchNook27VolumeAndBrightnessListener::sideEffects,auStack_48
                     ,0,0);
  uVar2 = *(undefined8 *)(unaff_x20 + lVar1);
  _swift_bridgeObjectRetain(uVar2);
  FUN_1000976f4();
  _swift_bridgeObjectRelease(uVar2);
  return;
}


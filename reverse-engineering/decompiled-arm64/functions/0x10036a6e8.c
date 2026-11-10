// rea decompile_all
// name: FUN_10036a6e8
// address: 0x10036a6e8
// body: available
// range: 0x10036a6e8-0x10036a78b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10036a6e8(void)

{
  code *pcVar1;
  undefined8 *puVar2;
  long unaff_x20;
  long unaff_x21;
  undefined8 *puVar3;
  
  puVar3 = *(undefined8 **)(unaff_x20 + 0x78);
  if (puVar3 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10036a78c);
    (*pcVar1)();
  }
  FUN_100334ed0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
  puVar2 = puVar3;
  _swift_bridgeObjectRetain();
  FUN_10043af58();
  FUN_100356934(puVar3,*puVar2,*(undefined1 *)(puVar2 + 1));
  _swift_bridgeObjectRelease(puVar3);
  if (unaff_x21 != 0) {
    _swift_bridgeObjectRelease();
  }
  return;
}


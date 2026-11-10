// rea decompile_all
// name: FUN_10005ba24
// address: 0x10005ba24
// body: available
// range: 0x10005ba24-0x10005ba33 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10005ba24(void)

{
  undefined8 uVar1;
  undefined *puVar2;
  
  if (DAT_1007611d0 != (undefined *)0x0) {
    return;
  }
  uVar1 = 0xff;
  FUN_10000f128(0xff,&DAT_10075f0d8,&PTR__OBJC_CLASS___AVCaptureDevice_1007468f0);
  puVar2 = PTR_ObjectiveC____C__NSObject_>Swift__Equatable_100702e00;
  _swift_getWitnessTable(PTR_ObjectiveC____C__NSObject_>Swift__Equatable_100702e00,uVar1);
  DAT_1007611d0 = puVar2;
  return;
}


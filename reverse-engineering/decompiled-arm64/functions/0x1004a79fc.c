// rea decompile_all
// name: FUN_1004a79fc
// address: 0x1004a79fc
// body: available
// range: 0x1004a79fc-0x1004a7a83 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1004a79fc(void)

{
  undefined *puVar1;
  long lVar2;
  long unaff_x20;
  undefined *puVar3;
  code *pcVar4;
  
  puVar1 = PTR___swiftEmptyArrayStorage_1007028e8;
  if ((*(byte *)(unaff_x20 + _TtC8Settings25SettingsTabViewController::style) & 1) == 0) {
    puVar3 = *(undefined **)
              (unaff_x20 + _TtC8Settings25SettingsTabViewController::settingsStyleController);
    if (puVar3 != (undefined *)0x0) {
      lVar2 = ((undefined8 *)
              (unaff_x20 + _TtC8Settings25SettingsTabViewController::settingsStyleController))[1];
      puVar1 = puVar3;
      _swift_getObjectType(puVar3);
      pcVar4 = *(code **)(lVar2 + 0x28);
      _swift_unknownObjectRetain(puVar3);
      (*pcVar4)(puVar1,lVar2);
      _swift_unknownObjectRelease(puVar3);
    }
  }
  return puVar1;
}


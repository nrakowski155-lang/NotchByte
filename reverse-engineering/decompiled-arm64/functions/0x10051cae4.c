// rea decompile_all
// name: FUN_10051cae4
// address: 0x10051cae4
// body: available
// range: 0x10051cae4-0x10051caef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10051cae4(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  FUN_10051bba8();
  puVar1 = &DAT_10077e2e0;
  FUN_1001be828();
  _swift_initStaticObject();
  puVar2 = puVar1;
  FUN_10051f904();
  puVar3 = &DAT_10077e2e8;
  FUN_1001be828(&DAT_10077e2e8);
  _swift_arrayDestroy(puVar1 + 0x20,0xfd,puVar3);
  DAT_10077e230 = puVar2;
  return;
}


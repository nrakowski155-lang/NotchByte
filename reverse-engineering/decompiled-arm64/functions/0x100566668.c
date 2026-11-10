// rea decompile_all
// name: FUN_100566668
// address: 0x100566668
// body: available
// range: 0x100566668-0x1005666ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100566668(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  puVar1 = &DAT_100780590;
  FUN_1001be828();
  _swift_initStaticObject();
  puVar2 = &DAT_100780838;
  FUN_1001be828();
  _swift_initStaticObject();
  puVar3 = &DAT_100780be0;
  FUN_1001be828();
  _swift_initStaticObject();
  DAT_100781718 = puVar1;
  DAT_100781720 = puVar2;
  DAT_100781728 = PTR___swiftEmptyArrayStorage_1007028e8;
  DAT_100781730 = 0x10101;
  DAT_100781738 = puVar3;
  DAT_100781740 = 1;
  return;
}


// rea decompile_all
// name: FUN_100331ab4
// address: 0x100331ab4
// body: available
// range: 0x100331ab4-0x100331afb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100331ab4(void)

{
  undefined *puVar1;
  undefined *puVar2;
  
  if (DAT_100772b10 != (undefined *)0x0) {
    return;
  }
  puVar1 = &DAT_100772b08;
  FUN_1001d5f9c(&DAT_100772b08);
  puVar2 = PTR__Foundation__Swift__Array<undefined>_>Foundation__ContiguousBytes_1006fdd68;
  _swift_getWitnessTable
            (PTR__Foundation__Swift__Array<undefined>_>Foundation__ContiguousBytes_1006fdd68,puVar1)
  ;
  DAT_100772b10 = puVar2;
  return;
}


// rea decompile_all
// name: FUN_100110d04
// address: 0x100110d04
// body: available
// range: 0x100110d04-0x100110e17 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100110d04(long param_1,ulong param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 auStack_60 [16];
  
  if (((param_2 & 1) == 0) || ((*(byte *)(param_1 + 0x3a) & 1) != 0)) {
    puVar1 = &DAT_10061dbd8;
    _swift_getKeyPath(&DAT_10061dbd8);
    puVar2 = puVar1;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    FUN_10010779c();
  }
  else {
    puVar1 = &DAT_10061dbd8;
    _swift_getKeyPath(&DAT_10061dbd8);
    puVar2 = puVar1;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    FUN_10010779c();
  }
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffffc8,puVar1,FUN_100110e18,auStack_60,
             PTR___type_metadata_for____1007028d0 + 8,puVar2);
  _swift_release(puVar1);
  return;
}


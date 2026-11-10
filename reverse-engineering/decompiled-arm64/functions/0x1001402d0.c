// rea decompile_all
// name: FUN_1001402d0
// address: 0x1001402d0
// body: available
// range: 0x1001402d0-0x100140377 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_1001402d0(void)

{
  ID IVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  IVar1 = NSUserDefaults::standardUserDefaults
                    ((ID)&_OBJC_CLASS___NSUserDefaults,"standardUserDefaults");
  puVar2 = &DAT_100768fe0;
  FUN_1000025c4();
  _swift_allocObject();
  puVar3 = &DAT_100712220;
  _swift_allocObject(&DAT_100712220,0x30,7);
  *(undefined8 *)(puVar3 + 0x18) = 0;
  *(undefined8 *)(puVar3 + 0x10) = 0;
  *(undefined8 *)(puVar3 + 0x28) = 0;
  *(undefined8 *)(puVar3 + 0x20) = 0;
  *(code **)(puVar2 + 0x28) = FUN_100142b68;
  *(undefined **)(puVar2 + 0x30) = puVar3;
  *(undefined8 *)(puVar2 + 0x10) = 0x766974634179656b;
  *(undefined8 *)(puVar2 + 0x18) = 0xe900000000000065;
  *(ID *)(puVar2 + 0x20) = IVar1;
  DAT_100782c18 = puVar2;
  return;
}


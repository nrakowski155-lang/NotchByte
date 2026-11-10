// rea decompile_all
// name: FUN_100140414
// address: 0x100140414
// body: available
// range: 0x100140414-0x1001404d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_100140414(void)

{
  ID IVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  IVar1 = NSUserDefaults::standardUserDefaults
                    ((ID)&_OBJC_CLASS___NSUserDefaults,"standardUserDefaults");
  puVar2 = &DAT_100768fd8;
  FUN_1000025c4();
  _swift_allocObject();
  puVar3 = &DAT_1007121f8;
  _swift_allocObject(&DAT_1007121f8,0x19,7);
  *(undefined8 *)(puVar3 + 0x10) = 0;
  puVar3[0x18] = 1;
  *(code **)(puVar2 + 0x28) = FUN_100142b24;
  *(undefined **)(puVar2 + 0x30) = puVar3;
  *(undefined8 *)(puVar2 + 0x10) = 0xd000000000000010;
  *(undefined8 *)(puVar2 + 0x18) = 0x80000001005a7950;
  *(ID *)(puVar2 + 0x20) = IVar1;
  DAT_100782c28 = puVar2;
  return;
}


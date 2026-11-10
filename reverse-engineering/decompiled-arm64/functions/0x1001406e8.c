// rea decompile_all
// name: FUN_1001406e8
// address: 0x1001406e8
// body: available
// range: 0x1001406e8-0x1001407ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_1001406e8(void)

{
  undefined *puVar1;
  ID IVar2;
  undefined *puVar3;
  undefined8 uVar4;
  
  puVar1 = &DAT_100761488;
  FUN_1000025c4(&DAT_100761488);
  _swift_initStaticObject();
  FUN_1000b052c();
  IVar2 = NSUserDefaults::standardUserDefaults
                    ((ID)&_OBJC_CLASS___NSUserDefaults,"standardUserDefaults");
  puVar3 = &DAT_100768fc8;
  FUN_1000025c4(&DAT_100768fc8);
  _swift_allocObject();
  uVar4 = 0xd000000000000016;
  FUN_100141454(0x4024000000000000,0xd000000000000016,0x80000001005a7910,1,puVar1,0x10000000101,
                IVar2,0,puVar3);
  DAT_100782c48 = uVar4;
  return;
}


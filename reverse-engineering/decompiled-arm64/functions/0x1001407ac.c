// rea decompile_all
// name: FUN_1001407ac
// address: 0x1001407ac
// body: available
// range: 0x1001407ac-0x100140893 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_1001407ac(void)

{
  undefined *puVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined1 local_60 [8];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined *local_48;
  undefined1 local_40;
  undefined8 local_38;
  
  puVar1 = &DAT_10075fe18;
  FUN_1000025c4();
  _swift_initStaticObject();
  IVar2 = NSUserDefaults::standardUserDefaults
                    ((ID)&_OBJC_CLASS___NSUserDefaults,"standardUserDefaults");
  local_60[0] = 1;
  uStack_50 = 2;
  local_58 = 0xb;
  local_40 = 1;
  local_38 = 0x4028000000000000;
  local_48 = puVar1;
  FUN_1000025c4(&DAT_100768fe8);
  _swift_allocObject();
  uVar3 = 0x747465536b6f6f6e;
  FUN_1001421ec(0x747465536b6f6f6e,0xec00000073676e69,local_60,IVar2,0);
  DAT_100782c50 = uVar3;
  return 0;
}


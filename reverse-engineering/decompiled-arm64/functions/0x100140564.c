// rea decompile_all
// name: FUN_100140564
// address: 0x100140564
// body: available
// range: 0x100140564-0x100140647 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_100140564(void)

{
  ID IVar1;
  undefined8 uVar2;
  undefined2 local_60;
  undefined1 local_5e;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined2 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined2 local_24;
  
  local_60 = 0x100;
  local_5e = 1;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_38 = 0x4020000000000000;
  local_40 = 0x4067000000000000;
  local_30 = 0x4028000000000000;
  local_28 = 0x1010000;
  local_24 = 0x200;
  IVar1 = NSUserDefaults::standardUserDefaults
                    ((ID)&_OBJC_CLASS___NSUserDefaults,"standardUserDefaults");
  FUN_1000025c4(&DAT_100769000);
  _swift_allocObject();
  uVar2 = 0x536c6172656e6567;
  FUN_100141d40(0x536c6172656e6567,0xef73676e69747465,&local_60,IVar1,0);
  DAT_100782c38 = uVar2;
  return 0;
}


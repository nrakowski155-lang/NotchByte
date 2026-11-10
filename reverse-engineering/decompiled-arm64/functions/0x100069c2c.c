// rea decompile_all
// name: thunk_FUN_100116074
// address: 0x100069c2c
// body: available
// range: 0x100069c2c-0x100069c2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 thunk_FUN_100116074(void)

{
  undefined *self;
  NSString *pNVar1;
  ID self_00;
  undefined8 uVar2;
  undefined8 uStack_30;
  long lStack_28;
  
  lStack_28 = *(long *)PTR____stack_chk_guard_1006fe318;
  self = &_OBJC_CLASS___NSAppleScript;
  _objc_allocWithZone();
  pNVar1 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  self_00 = _objc_msgSend((ID)self,"initWithSource:",pNVar1);
  uVar2 = 0;
  if (self_00 == 0) {
    if (*(long *)PTR____stack_chk_guard_1006fe318 == lStack_28) {
      return uVar2;
    }
  }
  else {
    uStack_30 = 0;
    _objc_msgSend(self_00,"executeAndReturnError:",&uStack_30);
    uVar2 = uStack_30;
    if (*(long *)PTR____stack_chk_guard_1006fe318 == lStack_28) {
      return uStack_30;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar2);
}


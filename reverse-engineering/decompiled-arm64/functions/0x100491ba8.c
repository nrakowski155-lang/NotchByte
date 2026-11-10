// rea decompile_all
// name: FUN_100491ba8
// address: 0x100491ba8
// body: available
// range: 0x100491ba8-0x100491d2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100491ba8(code *param_1)

{
  ID IVar1;
  NSNumber *pNVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 local_70;
  undefined8 uStack_68;
  
  puVar3 = &local_70;
  puVar4 = &local_70;
  IVar1 = NSThread::currentThread((ID)&_OBJC_CLASS___NSThread,"currentThread");
  IVar1 = NSThread::threadDictionary(IVar1,"threadDictionary");
  pNVar2 = (extension_Foundation)::bool::_bridgeToObjectiveC();
  local_70 = 0xd000000000000036;
  uStack_68 = 0x80000001005c29b0;
  Swift::__bridgeAnythingNonVerbatimToObjectiveC
            (&local_70,PTR___type_metadata_for_Swift_String_100701480);
  NSThread::__swift_setObject_forKeyedSubscript_
            (IVar1,"__swift_setObject:forKeyedSubscript:",pNVar2,puVar3);
  _swift_unknownObjectRelease(puVar3);
  (*param_1)();
  IVar1 = NSThread::currentThread((ID)&_OBJC_CLASS___NSThread,"currentThread");
  IVar1 = NSThread::threadDictionary(IVar1,"threadDictionary");
  pNVar2 = (extension_Foundation)::bool::_bridgeToObjectiveC();
  local_70 = 0xd000000000000036;
  uStack_68 = 0x80000001005c29b0;
  Swift::__bridgeAnythingNonVerbatimToObjectiveC
            (&local_70,PTR___type_metadata_for_Swift_String_100701480);
  NSThread::__swift_setObject_forKeyedSubscript_
            (IVar1,"__swift_setObject:forKeyedSubscript:",pNVar2,puVar4);
  _swift_unknownObjectRelease(puVar4);
  return;
}


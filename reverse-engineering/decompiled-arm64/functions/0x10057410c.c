// rea decompile_all
// name: FUN_10057410c
// address: 0x10057410c
// body: available
// range: 0x10057410c-0x100574203 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_10057410c(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  NSArray *pNVar3;
  ID IVar4;
  ID IVar5;
  ID unaff_x20;
  
  puVar1 = &DAT_100781b20;
  FUN_1001be828();
  _swift_allocObject();
  *(undefined8 *)(puVar1 + 0x18) = 2;
  *(undefined8 *)(puVar1 + 0x10) = 1;
  uVar2 = 0;
  FUN_10000f128(0,&DAT_1007803b0,&PTR__OBJC_CLASS___NSImage_1007468d0);
  *(undefined8 *)(puVar1 + 0x20) = uVar2;
  FUN_1001be828(&DAT_100781b28);
  pNVar3 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(puVar1);
  IVar4 = _objc_msgSend(unaff_x20,"readObjectsForClasses:options:",pNVar3,0);
  if (IVar4 == 0) {
    IVar5 = 0;
  }
  else {
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    IVar5 = IVar4;
    FUN_100574204(IVar4);
    _swift_bridgeObjectRelease(IVar4);
  }
  return IVar5;
}


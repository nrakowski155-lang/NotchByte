// rea decompile_all
// name: FUN_10049946c
// address: 0x10049946c
// body: available
// range: 0x10049946c-0x100499527 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

uint FUN_10049946c(long param_1)

{
  NSString *pNVar1;
  ID IVar2;
  uint uVar3;
  ID unaff_x20;
  undefined1 auStack_70 [32];
  byte local_50 [32];
  
  pNVar1 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  IVar2 = _objc_msgSend(unaff_x20,"objectForKey:",pNVar1);
  if (IVar2 != 0) {
    Swift::__bridgeAnyObjectToAny();
    _swift_unknownObjectRelease(IVar2);
    FUN_10003c3f8(auStack_70,local_50);
    uVar3 = (uint)local_50;
    FUN_100498fe0();
    FUN_100009f08(local_50);
    if ((uVar3 & 0xff) != 2) goto LAB_100499510;
  }
  (**(code **)(param_1 + 0x28))(local_50);
  uVar3 = (uint)local_50[0];
LAB_100499510:
  return uVar3 & 1;
}


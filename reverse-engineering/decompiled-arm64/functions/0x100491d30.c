// rea decompile_all
// name: FUN_100491d30
// address: 0x100491d30
// body: available
// range: 0x100491d30-0x100491dcb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100491db0 to 0x10059d378 _objc_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

long FUN_100491d30(Hasher param_1)

{
  undefined8 uVar1;
  String SVar2;
  long lVar3;
  Hasher HVar4;
  long unaff_x20;
  
  HVar4.unknown = ((String *)(unaff_x20 + 0x18))->str;
  uVar1 = *(undefined8 *)(unaff_x20 + 0x20);
  SVar2 = *(String *)(unaff_x20 + 0x18);
  _swift_bridgeObjectRetain(uVar1);
  Swift::String::hash(param_1,SVar2);
  _swift_bridgeObjectRelease(uVar1);
  lVar3 = unaff_x20 + 0x10;
  _swift_unknownObjectWeakLoadStrong();
  if (lVar3 != 0) {
    Swift::Hasher::_combine(1,HVar4);
    (extension_ObjectiveC)::__C::NSObject::hash(param_1);
    return 0;
  }
  Swift::Hasher::_combine(0,HVar4);
  return lVar3;
}


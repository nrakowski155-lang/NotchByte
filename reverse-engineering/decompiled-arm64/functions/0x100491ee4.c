// rea decompile_all
// name: FUN_100491ee4
// address: 0x100491ee4
// body: available
// range: 0x100491ee4-0x100491f8f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100491ee4(__int64 param_1)

{
  undefined8 uVar1;
  String SVar2;
  Hasher HVar3;
  Hasher HVar4;
  long *unaff_x20;
  long lVar5;
  undefined1 auStack_78 [72];
  
  lVar5 = *unaff_x20;
  Swift::Hasher::init(param_1);
  HVar4.unknown = ((String *)(lVar5 + 0x18))->str;
  uVar1 = *(undefined8 *)(lVar5 + 0x20);
  SVar2 = *(String *)(lVar5 + 0x18);
  _swift_bridgeObjectRetain(uVar1);
  Swift::String::hash((Hasher)auStack_78,SVar2);
  _swift_bridgeObjectRelease(uVar1);
  HVar3.unknown = (undefined *)(lVar5 + 0x10);
  _swift_unknownObjectWeakLoadStrong();
  if (HVar3.unknown == (undefined *)0x0) {
    Swift::Hasher::_combine(0,HVar4);
  }
  else {
    Swift::Hasher::_combine(1,HVar4);
    (extension_ObjectiveC)::__C::NSObject::hash((Hasher)auStack_78);
    HVar3.unknown = (undefined *)0x0;
  }
  Swift::Hasher::_finalize(HVar3);
  return;
}


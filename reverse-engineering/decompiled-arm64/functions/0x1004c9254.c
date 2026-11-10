// rea decompile_all
// name: FUN_1004c9254
// address: 0x1004c9254
// body: available
// range: 0x1004c9254-0x1004c935b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1004c9254(void)

{
  long lVar1;
  Calendar CVar2;
  Hasher HVar3;
  long unaff_x20;
  undefined1 auStack_78 [72];
  
  Swift::Hasher::init(0);
  Foundation::Date::typeMetadataAccessor();
  FUN_100002a04(&DAT_10077a908,PTR_typeMetadataAccessor_1006fd878,
                PTR_Foundation__Foundation__Date_>Swift__Hashable_1006fd890);
  Swift::Hashable::hash((Hasher)auStack_78);
  lVar1 = 0;
  FUN_1004c74cc();
  CVar2 = Foundation::Calendar::typeMetadataAccessor();
  FUN_100002a04(&DAT_10077a910,PTR_typeMetadataAccessor_1006fdbf0,
                PTR_Foundation__Foundation__Calendar_>Swift__Hashable_1006fdc00);
  Swift::Hashable::hash((Hasher)auStack_78);
  if (*(long *)(unaff_x20 + *(int *)(lVar1 + 0x18)) == 0) {
    HVar3.unknown = (undefined *)0x0;
    Swift::Hasher::_combine(0,(Hasher)CVar2.unknown);
  }
  else {
    Swift::Hasher::_combine(1,(Hasher)CVar2.unknown);
    (extension_ObjectiveC)::__C::NSObject::hash((Hasher)auStack_78);
    HVar3.unknown = (undefined *)0x0;
  }
  Swift::Hasher::_finalize(HVar3);
  return;
}


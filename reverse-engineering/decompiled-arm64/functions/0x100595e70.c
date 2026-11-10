// rea decompile_all
// name: FUN_100595e70
// address: 0x100595e70
// body: available
// range: 0x100595e70-0x100595f8f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

bool FUN_100595e70(ID param_1,long param_2)

{
  ulong uVar1;
  CharacterSet CVar2;
  void *pvVar3;
  void *pvVar4;
  long extraout_x8;
  CharacterSet in;
  long lVar5;
  String SVar6;
  String local_50;
  
  CVar2 = Foundation::CharacterSet::typeMetadataAccessor();
  lVar5 = *(long *)(CVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  in.unknown = (undefined *)((long)&local_50 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  FUN_100596090(param_1,*(undefined8 *)(param_2 + 8));
  _objc_msgSend(param_1,"string");
  local_50 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  pvVar3 = local_50.bridgeObject;
  Foundation::CharacterSet::get_whitespaces((CharacterSet)0x0);
  FUN_10053be08();
  SVar6 = (extension_Foundation)::Swift::StringProtocol::trimmingCharacters(in);
  pvVar4 = SVar6.bridgeObject;
  (**(code **)(lVar5 + 8))(in.unknown,CVar2.unknown);
  _swift_bridgeObjectRelease(pvVar3);
  _swift_bridgeObjectRelease(pvVar4);
  uVar1 = (ulong)SVar6.str & 0xffffffffffff;
  if (((ulong)pvVar4 & 0x2000000000000000) != 0) {
    uVar1 = (ulong)pvVar4 >> 0x38 & 0xf;
  }
  return uVar1 != 0;
}


// rea decompile_all
// name: FUN_10054f3fc
// address: 0x10054f3fc
// body: available
// range: 0x10054f3fc-0x10054f55b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1  [16] FUN_10054f3fc(ID param_1,long param_2)

{
  Encoding EVar1;
  Encoding EVar2;
  Encoding using;
  ulong uVar3;
  long extraout_x8;
  long lVar4;
  String SVar5;
  undefined1 auVar6 [16];
  String local_60;
  
  EVar1 = Encoding::_typeMetadataAccessor();
  lVar4 = *(long *)(EVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar4 + 0x40));
  using.unknown = (undefined *)((long)&local_60 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  FUN_100596090(param_1,*(undefined8 *)(param_2 + 8));
  _objc_msgSend(param_1,"string");
  SVar5 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  local_60 = SVar5;
  Encoding::_get_utf8((Encoding)0x0);
  FUN_10053be08();
  uVar3 = 0;
  EVar2.unknown = using.unknown;
  (extension_Foundation)::Swift::StringProtocol::_data(using,false);
  (**(code **)(lVar4 + 8))(using.unknown,EVar1.unknown);
  if (uVar3 >> 0x3c < 0xf) {
    _swift_bridgeObjectRelease(SVar5.bridgeObject);
  }
  else {
    FUN_10054c358();
    _swift_allocError(&DAT_100742bf8,using.unknown,0,0);
    *(String *)using.unknown = SVar5;
    *(undefined1 *)&((String *)((long)using.unknown + 0x10))->str = 2;
    _swift_willThrow();
  }
  auVar6._8_8_ = uVar3;
  auVar6._0_8_ = EVar2.unknown;
  return auVar6;
}


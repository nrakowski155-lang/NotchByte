// rea decompile_all
// name: FUN_1000b4da0
// address: 0x1000b4da0
// body: available
// range: 0x1000b4da0-0x1000b4f0f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000b4da0(undefined8 param_1,ulong param_2)

{
  Code CVar1;
  CocoaError CVar2;
  CocoaError CVar3;
  CocoaError CVar4;
  NSData *pNVar5;
  long extraout_x8;
  long extraout_x8_00;
  undefined *self;
  long lVar6;
  long lVar7;
  
  CVar1 = Foundation::CocoaError::Code::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(CVar1.unknown + -8) + 0x40));
  CVar4.unknown = &stack0xffffffffffffffc0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  CVar2 = Foundation::CocoaError::typeMetadataAccessor();
  lVar7 = *(long *)(CVar2.unknown + -8);
  CVar3 = CVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  lVar6 = (long)CVar4.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  FUN_10009a550();
  if (param_2 >> 0x3c < 0xf) {
    self = &_OBJC_CLASS___NSFileWrapper;
    _objc_allocWithZone();
    pNVar5 = Foundation::Data::_bridgeToObjectiveC((Data)CVar3.unknown);
    _objc_msgSend((ID)self,"initRegularFileWithContents:",pNVar5);
    FUN_1000b5038(CVar3.unknown,param_2);
  }
  else {
    Foundation::CocoaError::Code::get_fileWriteUnknown((Code)CVar3.unknown);
    FUN_100141c00(PTR___swiftEmptyArrayStorage_1007028e8);
    FUN_1000b4ff4();
    (extension_Foundation)::Foundation::_BridgedStoredNSError::_init
              ((Dictionary<String,(extension_in_Foundation):Foundation__BridgedStoredNSError_init(_:_A_Code,userInfo:_[Swift_String_:_Any])__>_A>
                )CVar4.unknown);
    Foundation::CocoaError::get__nsError(CVar4);
    (**(code **)(lVar7 + 8))(lVar6,CVar2.unknown);
    _swift_willThrow();
  }
  return;
}


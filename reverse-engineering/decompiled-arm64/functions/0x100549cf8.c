// rea decompile_all
// name: FUN_100549cf8
// address: 0x100549cf8
// body: available
// range: 0x100549cf8-0x10054a09f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_100549cf8(ID param_1,undefined8 param_2,undefined8 param_3)

{
  UTType UVar1;
  ID IVar2;
  undefined *puVar3;
  undefined *puVar4;
  NSDictionary *pNVar5;
  Data DVar6;
  NSData *pNVar7;
  ID IVar8;
  UTType UVar9;
  UTType UVar10;
  NSString *pNVar11;
  char *pcVar12;
  long extraout_x8;
  long lVar13;
  String SVar14;
  undefined8 local_c0;
  
  UVar1 = UniformTypeIdentifiers::UTType::typeMetadataAccessor();
  lVar13 = *(long *)(UVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  IVar2 = _objc_msgSend(param_1,"CGImageForProposedRect:context:hints:",0,0,0);
  if (IVar2 != 0) {
    puVar3 = &_OBJC_CLASS___NSBitmapImageRep;
    _objc_allocWithZone();
    IVar2 = _objc_msgSend((ID)puVar3,"initWithCGImage:",IVar2);
    puVar3 = &DAT_100780ba0;
    FUN_1001be828();
    _swift_initStackObject();
    *(undefined8 *)(puVar3 + 0x20) = *(undefined8 *)PTR__NSImageCompressionFactor_1006fdfc8;
    *(undefined8 *)(puVar3 + 0x18) = 2;
    *(undefined8 *)(puVar3 + 0x10) = 1;
    *(undefined **)(puVar3 + 0x40) = PTR___type_metadata_for_CoreGraphics_CGFloat_100702c48;
    *(undefined8 *)(puVar3 + 0x28) = 0x3fe6666666666666;
    puVar4 = puVar3;
    FUN_10053d788(puVar3);
    _swift_setDeallocating(puVar3);
    FUN_10054a21c(puVar3 + 0x20);
    FUN_100527ca8(0);
    FUN_100002a04(&DAT_10077fcf8,FUN_100527ca8,&TargetProtocolConformanceDescriptor_10067c890);
    pNVar5 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease(puVar4);
    pcVar12 = "representationUsingType:properties:";
    DVar6.unknown = (undefined *)_objc_msgSend(IVar2,"representationUsingType:properties:",3,pNVar5)
    ;
    if (DVar6.unknown != (undefined *)0x0) {
      DVar6 = Foundation::Data::__unconditionallyBridgeFromObjectiveC(DVar6);
      puVar3 = &_OBJC_CLASS___NSImage;
      _objc_allocWithZone();
      FUN_10008645c(DVar6.unknown,pcVar12);
      pNVar7 = Foundation::Data::_bridgeToObjectiveC(DVar6);
      IVar2 = _objc_msgSend((ID)puVar3,"initWithData:",pNVar7);
      FUN_1000863a4(DVar6.unknown,pcVar12);
      if (IVar2 != 0) {
        IVar8 = 0;
        FUN_10056907c();
        _objc_allocWithZone();
        FUN_10008645c(DVar6.unknown,pcVar12);
        UVar9.unknown = Foundation::Data::_bridgeToObjectiveC(DVar6);
        UVar10 = UniformTypeIdentifiers::UTType::get_jpeg(UVar9);
        SVar14 = UniformTypeIdentifiers::UTType::get_identifier(UVar10);
        local_c0 = param_3;
        (**(code **)(lVar13 + 8))
                  ((long)&local_c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0),UVar1.unknown);
        pNVar11 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
        _swift_bridgeObjectRelease(SVar14.bridgeObject);
        IVar8 = _objc_msgSend(IVar8,"initWithData:ofType:",UVar9.unknown,pNVar11);
        FUN_1000863a4(DVar6.unknown,pcVar12);
        FUN_100548a48(IVar2,param_2,local_c0);
        _objc_msgSend(IVar8,"setBounds:");
        IVar2 = 0;
        FUN_10000f128(0,&DAT_100780ba8,&PTR__OBJC_CLASS___NSMutableAttributedString_1007469e8);
        _swift_getObjCClassFromMetadata();
        IVar2 = _objc_msgSend(IVar2,"attributedStringWithAttachment:",IVar8);
        FUN_1000863a4(DVar6.unknown,pcVar12);
        return IVar2;
      }
      FUN_1000863a4(DVar6.unknown,pcVar12);
    }
  }
  return 0;
}


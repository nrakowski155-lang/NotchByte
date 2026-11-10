// rea decompile_all
// name: FUN_1005688fc
// address: 0x1005688fc
// body: available
// range: 0x1005688fc-0x100568a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1  [16] FUN_1005688fc(undefined8 param_1)

{
  ID IVar1;
  undefined *puVar2;
  undefined *puVar3;
  NSDictionary *pNVar4;
  Data DVar5;
  char *pcVar6;
  ID unaff_x20;
  undefined1 auVar7 [16];
  
  IVar1 = _objc_msgSend(unaff_x20,"CGImageForProposedRect:context:hints:",0,0,0);
  if (IVar1 != 0) {
    puVar2 = &_OBJC_CLASS___NSBitmapImageRep;
    _objc_allocWithZone();
    IVar1 = _objc_msgSend((ID)puVar2,"initWithCGImage:",IVar1);
    puVar2 = &DAT_100780ba0;
    FUN_1001be828();
    _swift_initStackObject();
    *(undefined8 *)(puVar2 + 0x18) = 2;
    *(undefined8 *)(puVar2 + 0x10) = 1;
    *(undefined8 *)(puVar2 + 0x20) = *(undefined8 *)PTR__NSImageCompressionFactor_1006fdfc8;
    *(undefined **)(puVar2 + 0x40) = PTR___type_metadata_for_CoreGraphics_CGFloat_100702c48;
    *(undefined8 *)(puVar2 + 0x28) = param_1;
    puVar3 = puVar2;
    FUN_10053d788(puVar2);
    _swift_setDeallocating(puVar2);
    FUN_10054a21c(puVar2 + 0x20);
    FUN_100527ca8(0);
    FUN_100568ad0();
    pNVar4 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease(puVar3);
    pcVar6 = "representationUsingType:properties:";
    DVar5.unknown = (undefined *)_objc_msgSend(IVar1,"representationUsingType:properties:",3,pNVar4)
    ;
    if (DVar5.unknown != (undefined *)0x0) {
      DVar5 = Foundation::Data::__unconditionallyBridgeFromObjectiveC(DVar5);
      goto LAB_100568a84;
    }
  }
  DVar5.unknown = (undefined *)0x0;
  pcVar6 = (char *)0xf000000000000000;
LAB_100568a84:
  auVar7._8_8_ = pcVar6;
  auVar7._0_8_ = DVar5.unknown;
  return auVar7;
}


// rea decompile_all
// name: FUN_100574500
// address: 0x100574500
// body: available
// range: 0x100574500-0x1005746d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */

ulong FUN_100574500(ulong param_1,undefined *param_2,char *param_3,void *param_4)

{
  char *pcVar1;
  _CocoaArrayWrapper _Var2;
  code *pcVar3;
  bool bVar4;
  _StringGuts _Var5;
  char *pcVar6;
  ulong uVar7;
  undefined **ppuVar8;
  String SVar9;
  String SVar10;
  String SVar11;
  String SVar12;
  String SVar13;
  String SVar14;
  String SVar15;
  
  if ((ulong)param_2 >> 0x3e == 0) {
    if ((long)param_1 < 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1005745e4);
      (*pcVar3)();
    }
    if (*(ulong *)(((ulong)param_2 & 0xffffffffffffff8) + 0x10) <= param_1) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1005745e8);
      (*pcVar3)();
    }
    param_1 = *(ulong *)(((ulong)param_2 & 0xffffffffffffff8) + param_1 * 8 + 0x20);
    _swift_unknownObjectRetain(param_1);
    _Var5.unknown = &_OBJC_CLASS___NSPasteboardItem;
    uVar7 = param_1;
    _swift_dynamicCastObjCClass();
    if (uVar7 != 0) {
      return param_1;
    }
    Swift::_StringGuts::grow(0x52,_Var5);
    pcVar1 = "Down-casted Array element failed to match the target type\nExpected ";
    pcVar6 = (char *)0xd000000000000043;
  }
  else {
    _Var2.unknown = (undefined *)((ulong)param_2 & 0xffffffffffffff8);
    if ((long)param_2 < 0) {
      _Var2.unknown = param_2;
    }
    Swift::_CocoaArrayWrapper::_get_subscript(param_1,_Var2);
    _Var5.unknown = &_OBJC_CLASS___NSPasteboardItem;
    uVar7 = param_1;
    _swift_dynamicCastObjCClass();
    if (uVar7 != 0) {
      return param_1;
    }
    Swift::_StringGuts::grow(0x55,_Var5);
    pcVar1 = "NSArray element failed to match the Swift Array Element type\nExpected ";
    pcVar6 = (char *)0xd000000000000046;
  }
  SVar9.bridgeObject = (void *)((ulong)(pcVar1 + -0x20) | 0x8000000000000000);
  SVar9.str = pcVar6;
  SVar12.bridgeObject = param_4;
  SVar12.str = param_3;
  Swift::String::append(SVar9,SVar12);
  ppuVar8 = &PTR__OBJC_CLASS___NSPasteboardItem_100746cb8;
  bVar4 = false;
  FUN_10000f128(0,&DAT_100781b30);
  SVar9 = Swift::__typeName(bVar4);
  SVar13.bridgeObject = param_4;
  SVar13.str = (char *)ppuVar8;
  Swift::String::append(SVar9,SVar13);
  _swift_bridgeObjectRelease(SVar9.bridgeObject);
  SVar10.bridgeObject = (void *)0xeb0000000020646e;
  SVar10.str = (char *)0x756f662074756220;
  SVar14.bridgeObject = param_4;
  SVar14.str = (char *)ppuVar8;
  Swift::String::append(SVar10,SVar14);
  uVar7 = param_1;
  _swift_getObjectType();
  _swift_unknownObjectRelease(param_1);
  SVar9 = Swift::__typeName(SUB81(uVar7,0));
  SVar15.bridgeObject = param_4;
  SVar15.str = (char *)ppuVar8;
  Swift::String::append(SVar9,SVar15);
  _swift_bridgeObjectRelease(SVar9.bridgeObject);
  SVar11.bridgeObject = (void *)0x2;
  SVar11.str = (char *)0xb;
  Swift::_assertionFailure((StaticString)0x1005a93e0,SVar11,0);
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x1005746d4);
  (*pcVar3)();
}


// rea decompile_all
// name: FUN_100517130
// address: 0x100517130
// body: available
// range: 0x100517130-0x1005175b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100517130(ID param_1)

{
  undefined8 *puVar1;
  byte bVar2;
  char *pcVar3;
  String SVar4;
  void *pvVar5;
  State SVar6;
  bool bVar7;
  Binding BVar8;
  ID self;
  ID IVar9;
  NSString *pNVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  char *pcVar14;
  undefined8 *unaff_x20;
  undefined8 uVar15;
  long lVar16;
  undefined8 uVar17;
  void *pvVar18;
  undefined8 uVar19;
  char *pcVar20;
  String SVar21;
  _NSRange _Var22;
  char *local_e0;
  void *pvStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  String local_b8;
  undefined1 auStack_a8 [24];
  char *local_90;
  void *pvStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined8 uStack_68;
  
  uStack_68 = unaff_x20[0x1b];
  local_70 = (char *)unaff_x20[0x1a];
  pvStack_88 = (void *)unaff_x20[0x1b];
  local_90 = (char *)unaff_x20[0x1a];
  SVar6.unfulfilled = 0x30;
  FUN_1001be828();
  SwiftUI::State::get_wrappedValue(SVar6);
  local_e0[0x10] = '\x01';
  _swift_release();
  lVar16 = unaff_x20[9];
  if (lVar16 == 0) {
    FUN_100516564(unaff_x20[0xe],unaff_x20[0xf]);
  }
  else {
    local_80 = unaff_x20[10];
    uVar19 = unaff_x20[8];
    uVar15 = unaff_x20[0xe];
    uVar17 = unaff_x20[0xf];
    local_90 = (char *)uVar19;
    pvStack_88 = (void *)lVar16;
    _swift_retain(uVar19);
    _swift_retain(lVar16);
    BVar8.unknown = &DAT_10077bdc8;
    FUN_1001be828();
    SwiftUI::Binding::get_wrappedValue(BVar8);
    FUN_100516294(local_e0,uVar15,uVar17);
    _swift_release(lVar16);
    _swift_release(uVar19);
  }
  uVar15 = unaff_x20[0xc];
  uVar17 = unaff_x20[0xd];
  _swift_bridgeObjectRetain(uVar17);
  FUN_100514588(uVar15,uVar17);
  puVar1 = (undefined8 *)(param_1 + _TtC10CodeEditor14UXCodeTextView::indentStyle);
  *(undefined1 *)(puVar1 + 1) = *(undefined1 *)(unaff_x20 + 0x12);
  *puVar1 = unaff_x20[0x11];
  bVar2 = *(byte *)(unaff_x20 + 0x10);
  *(byte *)(param_1 + _TtC10CodeEditor14UXCodeTextView::isSmartIndentEnabled) = bVar2 >> 2 & 1;
  lVar16 = _TtC10CodeEditor14UXCodeTextView::autoPairCompletion;
  uVar15 = unaff_x20[0x16];
  _swift_beginAccess(param_1 + _TtC10CodeEditor14UXCodeTextView::autoPairCompletion,auStack_a8,1,0);
  uVar17 = *(undefined8 *)(param_1 + lVar16);
  *(undefined8 *)(param_1 + lVar16) = uVar15;
  _swift_bridgeObjectRetain(uVar15);
  _swift_bridgeObjectRelease(uVar17);
  pvStack_88 = (void *)unaff_x20[1];
  local_90 = (char *)*unaff_x20;
  uStack_78 = unaff_x20[3];
  local_80 = unaff_x20[2];
  pvStack_d8 = (void *)unaff_x20[1];
  local_e0 = (char *)*unaff_x20;
  uStack_c8 = unaff_x20[3];
  local_d0 = unaff_x20[2];
  BVar8.unknown = &DAT_10077c038;
  FUN_1001be828();
  SwiftUI::Binding::get_wrappedValue(BVar8);
  SVar4 = local_b8;
  pcVar3 = local_b8.str;
  pvVar18 = local_b8.bridgeObject;
  _objc_msgSend(param_1,"string");
  SVar21 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  pcVar20 = SVar21.bridgeObject;
  if (SVar21 == SVar4) {
    pcVar14 = pcVar20;
    _swift_bridgeObjectRelease(pvVar18);
    _swift_bridgeObjectRelease(pcVar20);
  }
  else {
    pcVar14 = pvVar18;
    bVar7 = Swift::_stringCompareWithSmolCheck
                      ((_StringGuts)pcVar3,(_StringGuts)pvVar18,
                       (_StringComparisonResult)(__int8)SVar21.str);
    _swift_bridgeObjectRelease(pvVar18);
    _swift_bridgeObjectRelease(pcVar20);
    if (!bVar7) {
      self = _objc_msgSend(param_1,"textStorage");
      if (self == 0) {
        pvStack_d8 = pvStack_88;
        local_e0 = local_90;
        uStack_c8 = uStack_78;
        local_d0 = local_80;
        SwiftUI::Binding::get_wrappedValue(BVar8);
        pvVar18 = local_b8.bridgeObject;
        pNVar10 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
        _swift_bridgeObjectRelease(pvVar18);
        pcVar14 = "setString:";
        _objc_msgSend(param_1,"setString:",pNVar10);
      }
      else {
        IVar9 = _objc_msgSend(self,"length");
        pvStack_d8 = pvStack_88;
        local_e0 = local_90;
        uStack_c8 = uStack_78;
        local_d0 = local_80;
        SwiftUI::Binding::get_wrappedValue(BVar8);
        pvVar18 = local_b8.bridgeObject;
        pNVar10 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
        _swift_bridgeObjectRelease(pvVar18);
        pcVar14 = "replaceCharactersInRange:withString:";
        _objc_msgSend(self,"replaceCharactersInRange:withString:",0,IVar9,pNVar10);
      }
    }
  }
  pvVar18 = (void *)unaff_x20[5];
  if (pvVar18 != (void *)0x0) {
    pcVar20 = (char *)unaff_x20[4];
    uStack_c8 = unaff_x20[7];
    local_d0 = unaff_x20[6];
    local_e0 = pcVar20;
    pvStack_d8 = pvVar18;
    _swift_retain(pcVar20);
    _swift_retain(pvVar18);
    BVar8.unknown = &DAT_10077bdc0;
    FUN_1001be828();
    SwiftUI::Binding::get_wrappedValue(BVar8);
    pcVar3 = local_b8.str;
    pvVar5 = local_b8.bridgeObject;
    FUN_1005160d0();
    if ((((ulong)BVar8.unknown ^ (ulong)pcVar3) >> 0xe != 0) ||
       (0x3fff < ((ulong)pcVar14 ^ (ulong)pvVar5))) {
      local_e0 = pcVar3;
      pvStack_d8 = pvVar5;
      _objc_msgSend(param_1,"string");
      local_b8 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
      puVar11 = &DAT_10077bf18;
      FUN_1001be828(&DAT_10077bf18);
      puVar12 = puVar11;
      FUN_100516b50();
      puVar13 = puVar12;
      FUN_100516b10();
      _Var22 = (extension_Foundation)::__C::_NSRange::_init
                         (&local_e0,&local_b8,puVar11,PTR___type_metadata_for_Swift_String_100701480
                          ,puVar12,puVar13);
      _objc_msgSend(param_1,"setSelectedRange:",_Var22.location,_Var22.length);
      if ((*(byte *)(unaff_x20 + 0x17) & 1) != 0) {
        _objc_msgSend(param_1,"scrollRangeToVisible:",_Var22.location,_Var22.length);
      }
    }
    _swift_release(pvVar18);
    _swift_release(pcVar20);
  }
  _objc_msgSend(param_1,"setEditable:",(ulong)(bVar2 & 1));
  _objc_msgSend(param_1,"setSelectable:",(ulong)(bVar2 >> 1 & 1));
  pvStack_d8 = (void *)uStack_68;
  local_e0 = local_70;
  SwiftUI::State::get_wrappedValue(SVar6);
  local_b8.str[0x10] = '\0';
  _swift_release();
  return;
}


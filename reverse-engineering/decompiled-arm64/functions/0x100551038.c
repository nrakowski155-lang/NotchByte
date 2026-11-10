// rea decompile_all
// name: FUN_100551038
// address: 0x100551038
// body: available
// range: 0x100551038-0x10055147b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Removing unreachable block (ram,0x000100551428) */
/* WARNING: Removing unreachable block (ram,0x0001005511a0) */
/* WARNING: Removing unreachable block (ram,0x000100551338) */

void FUN_100551038(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  URL UVar7;
  NSDataReadingOptions NVar8;
  ID IVar9;
  undefined *self;
  ID self_00;
  ID IVar10;
  Data DVar11;
  undefined8 uVar12;
  long extraout_x8;
  long extraout_x12;
  long unaff_x20;
  long unaff_x21;
  long lVar13;
  NSDataReadingOptions contentsOf;
  URL to;
  undefined1 auStack_d0 [8];
  long local_c8;
  undefined *local_c0;
  undefined8 local_b8;
  ID local_b0;
  undefined1 auStack_a8 [24];
  
  local_b8 = param_1;
  local_b0 = param_4;
  UVar7 = Foundation::URL::typeMetadataAccessor();
  lVar13 = *(long *)(UVar7.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  contentsOf.unknown = auStack_d0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  to.unknown = contentsOf.unknown + -extraout_x12;
  uVar12 = *(undefined8 *)(unaff_x20 + 0x28);
  lVar1 = *(long *)(unaff_x20 + 0x30);
  FUN_10003655c(unaff_x20 + 0x10,uVar12);
  (**(code **)(lVar1 + 0x10))
            (to.unknown,param_2,param_3,0x666470,0xe300000000000000,
             *(undefined8 *)(unaff_x20 + 0x38),uVar12,lVar1);
  IVar10 = local_b0;
  if (unaff_x21 == 0) {
    if (DAT_10077e8c0 != -1) {
      _swift_once(&DAT_10077e8c0,FUN_100574808);
    }
    _swift_beginAccess(&DAT_100784800,auStack_a8,0,0);
    uVar6 = DAT_100784828;
    uVar5 = DAT_100784820;
    uVar4 = DAT_100784818;
    uVar3 = DAT_100784810;
    uVar2 = DAT_100784808;
    uVar12 = DAT_100784800;
    FUN_100574d90(contentsOf.unknown);
    NVar8.unknown = contentsOf.unknown;
    FUN_100574fc0(uVar3,uVar4,uVar5,uVar6);
    IVar9 = _objc_msgSend((ID)&_OBJC_CLASS___NSTextView,"scrollableTextView");
    _objc_msgSend(IVar9,"setFrame:",0,0,uVar12,uVar2);
    local_b0 = IVar9;
    IVar9 = _objc_msgSend(IVar9,"documentView");
    if ((IVar9 == 0) || (_swift_dynamicCastObjCClass(IVar9,&_OBJC_CLASS___NSTextView), IVar9 == 0))
    {
      self = &_OBJC_CLASS___NSTextView;
      _objc_allocWithZone();
      IVar9 = _objc_msgSend((ID)self,"init");
    }
    _objc_msgSend((ID)&_OBJC_CLASS___NSThread,"sleepForTimeInterval:",0x3fb999999999999a);
    self_00 = _objc_msgSend(IVar9,"textStorage");
    if (self_00 != 0) {
      _objc_msgSend(self_00,"setAttributedString:",IVar10);
    }
    IVar10 = _objc_msgSend((ID)&_OBJC_CLASS___NSPrintOperation,"printOperationWithView:printInfo:",
                           IVar9,NVar8.unknown);
    local_c0 = NVar8.unknown;
    _objc_msgSend(IVar10,"setShowsPrintPanel:",0);
    _objc_msgSend(IVar10,"setShowsProgressPanel:",0);
    _objc_msgSend(IVar10,"runOperation");
    uVar12 = 0;
    DVar11 = Foundation::Data::_init(contentsOf);
    local_c8 = lVar13;
    (**(code **)(lVar13 + 8))(contentsOf.unknown,UVar7.unknown);
    Foundation::Data::_write(to,(NSDataWritingOptions)0x0,DVar11);
    (**(code **)(local_c8 + 0x20))(local_b8,to.unknown,UVar7.unknown);
    FUN_1000863a4(DVar11.unknown,uVar12);
  }
  return;
}


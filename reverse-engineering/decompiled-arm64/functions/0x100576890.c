// rea decompile_all
// name: FUN_100576890
// address: 0x100576890
// body: available
// range: 0x100576890-0x100576ed3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100576af0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100576890(void)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  ID IVar5;
  long lVar6;
  undefined8 uVar7;
  PassthroughSubject *this;
  long extraout_x8;
  long extraout_x8_00;
  long lVar8;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long lVar9;
  long extraout_x8_05;
  long extraout_x8_06;
  long unaff_x20;
  long lVar10;
  undefined *puVar11;
  long lVar12;
  code *pcVar13;
  long lVar14;
  code *pcVar15;
  undefined1 auStack_120 [8];
  long local_118;
  long local_110;
  undefined *puStack_108;
  long local_100;
  undefined *puStack_f8;
  long local_f0;
  long local_e8;
  undefined *puStack_e0;
  long local_d8;
  long local_d0;
  undefined *puStack_c8;
  long local_c0;
  long local_b8;
  undefined *puStack_b0;
  undefined1 *local_a8;
  long local_a0;
  undefined *puStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  
  puVar11 = &DAT_100781b48;
  FUN_1001be828();
  local_a0 = *(long *)(puVar11 + -8);
  puStack_98 = puVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a0 + 0x40));
  puVar11 = &DAT_100781b50;
  local_a8 = auStack_120 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_1001be828();
  local_b8 = *(long *)(puVar11 + -8);
  puStack_b0 = puVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b8 + 0x40));
  lVar8 = (long)(auStack_120 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
          (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar11 = &DAT_100781b58;
  local_c0 = lVar8;
  FUN_1001be828();
  local_d0 = *(long *)(puVar11 + -8);
  puStack_c8 = puVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_d0 + 0x40));
  lVar8 = lVar8 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar11 = &DAT_100781b60;
  local_d8 = lVar8;
  FUN_1001be828();
  local_e8 = *(long *)(puVar11 + -8);
  puStack_e0 = puVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_e8 + 0x40));
  lVar8 = lVar8 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar11 = &DAT_100781b68;
  local_f0 = lVar8;
  FUN_1001be828();
  local_100 = *(long *)(puVar11 + -8);
  puStack_f8 = puVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_100 + 0x40));
  lVar8 = lVar8 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  puVar11 = &DAT_100781b70;
  FUN_1001be828();
  local_110 = *(long *)(puVar11 + -8);
  puStack_108 = puVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_110 + 0x40));
  lVar9 = lVar8 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  puVar11 = &DAT_100781b78;
  local_118 = lVar9;
  FUN_1001be828();
  lVar10 = *(long *)(puVar11 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  lVar9 = lVar9 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_100781b80;
  FUN_1001be828();
  lVar14 = *(long *)(puVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  lVar12 = lVar9 - (extraout_x8_06 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &_OBJC_CLASS___NSAttributedString;
  _objc_allocWithZone();
  IVar5 = _objc_msgSend((ID)puVar4,"init");
  *(undefined8 *)(unaff_x20 + 0x18) = 0;
  *(undefined8 *)(unaff_x20 + 0x20) = 0;
  *(ID *)(unaff_x20 + 0x10) = IVar5;
  lVar6 = _TtC11RichTextKit15RichTextContext::_isEditable;
  puVar4 = PTR___type_metadata_for_Swift_Bool_100701758;
  local_80._0_1_ = 1;
  Combine::Published::init(lVar12,IVar5,PTR___type_metadata_for_Swift_Bool_100701758);
  pcVar15 = *(code **)(lVar14 + 0x20);
  (*pcVar15)(unaff_x20 + lVar6,lVar12,puVar3);
  lVar6 = _TtC11RichTextKit15RichTextContext::_isEditingText;
  local_80._0_1_ = 0;
  Combine::Published::init(lVar12,IVar5,puVar4);
  (*pcVar15)(unaff_x20 + lVar6,lVar12,puVar3);
  lVar6 = _TtC11RichTextKit15RichTextContext::_textAlignment;
  local_80 = (undefined *)((ulong)local_80._1_7_ << 8);
  Combine::Published::init(lVar9,IVar5,&DAT_100742158);
  lVar6 = unaff_x20 + lVar6;
  (**(code **)(lVar10 + 0x20))(lVar6,lVar9,puVar11);
  FUN_100559744();
  if (*(long *)(lVar6 + 0x10) == 0) {
    puVar11 = (undefined *)0x0;
    uVar7 = 0xe000000000000000;
  }
  else {
    puVar11 = *(undefined **)(lVar6 + 0x20);
    uVar7 = *(undefined8 *)(lVar6 + 0x28);
    _swift_bridgeObjectRetain(uVar7);
  }
  _swift_bridgeObjectRelease();
  lVar10 = local_118;
  lVar9 = _TtC11RichTextKit15RichTextContext::_fontName;
  local_80 = puVar11;
  uStack_78 = uVar7;
  Combine::Published::init(local_118,lVar6,PTR___type_metadata_for_Swift_String_100701480);
  (**(code **)(local_110 + 0x20))(unaff_x20 + lVar9,lVar10,puStack_108);
  lVar9 = _TtC11RichTextKit15RichTextContext::_fontSize;
  if (DAT_10077e738 != -1) {
    _swift_once(&DAT_10077e738,FUN_10055bddc);
  }
  puVar11 = PTR___type_metadata_for_CoreGraphics_CGFloat_100702c48;
  local_80 = DAT_1007810d0;
  Combine::Published::init(lVar8,lVar6,PTR___type_metadata_for_CoreGraphics_CGFloat_100702c48);
  puVar4 = puStack_f8;
  pcVar13 = *(code **)(local_100 + 0x20);
  (*pcVar13)(unaff_x20 + lVar9,lVar8,puStack_f8);
  lVar9 = _TtC11RichTextKit15RichTextContext::_lineSpacing;
  local_80 = (undefined *)0x4024000000000000;
  Combine::Published::init(lVar8,lVar6,puVar11);
  (*pcVar13)(unaff_x20 + lVar9,lVar8,puVar4);
  lVar8 = _TtC11RichTextKit15RichTextContext::_canCopy;
  puVar11 = PTR___type_metadata_for_Swift_Bool_100701758;
  local_80 = (undefined *)((ulong)local_80 & 0xffffffffffffff00);
  Combine::Published::init(lVar12,lVar6,PTR___type_metadata_for_Swift_Bool_100701758);
  (*pcVar15)(unaff_x20 + lVar8,lVar12,puVar3);
  lVar8 = _TtC11RichTextKit15RichTextContext::_canRedoLatestChange;
  local_80 = (undefined *)((ulong)local_80 & 0xffffffffffffff00);
  Combine::Published::init(lVar12,lVar6,puVar11);
  (*pcVar15)(unaff_x20 + lVar8,lVar12,puVar3);
  lVar8 = _TtC11RichTextKit15RichTextContext::_canUndoLatestChange;
  local_80 = (undefined *)((ulong)local_80 & 0xffffffffffffff00);
  Combine::Published::init(lVar12,lVar6,puVar11);
  (*pcVar15)(unaff_x20 + lVar8,lVar12,puVar3);
  lVar6 = _TtC11RichTextKit15RichTextContext::_colors;
  puVar3 = PTR___swiftEmptyDictionarySingleton_1007028f0;
  local_80 = PTR___swiftEmptyDictionarySingleton_1007028f0;
  puVar11 = &DAT_100781bd8;
  FUN_1001be828(&DAT_100781bd8);
  lVar8 = local_f0;
  Combine::Published::init(local_f0,puVar11,puVar11);
  (**(code **)(local_e8 + 0x20))(unaff_x20 + lVar6,lVar8,puStack_e0);
  lVar6 = _TtC11RichTextKit15RichTextContext::_highlightingStyle;
  if (DAT_10077e8e0 != -1) {
    _swift_once(&DAT_10077e8e0,FUN_100581d78);
  }
  _swift_beginAccess(&DAT_100784858,&local_80,0,0);
  uVar7 = DAT_100784860;
  local_90 = (undefined *)DAT_100784858;
  uStack_88 = DAT_100784860;
  _swift_retain();
  _swift_retain(uVar7);
  lVar8 = local_d8;
  Combine::Published::init(local_d8,puVar11,&DAT_100745380);
  (**(code **)(local_d0 + 0x20))(unaff_x20 + lVar6,lVar8,puStack_c8);
  lVar6 = _TtC11RichTextKit15RichTextContext::_paragraphStyle;
  local_90 = (undefined *)_objc_msgSend((ID)&_OBJC_CLASS___NSParagraphStyle,"defaultParagraphStyle")
  ;
  uVar7 = 0;
  FUN_100578ed0(0);
  lVar8 = local_c0;
  Combine::Published::init(local_c0,uVar7,uVar7);
  (**(code **)(local_b8 + 0x20))(unaff_x20 + lVar6,lVar8,puStack_b0);
  lVar6 = _TtC11RichTextKit15RichTextContext::_styles;
  local_90 = puVar3;
  puVar11 = &DAT_100781c00;
  FUN_1001be828(&DAT_100781c00);
  puVar2 = local_a8;
  Combine::Published::init(local_a8,puVar11,puVar11);
  (**(code **)(local_a0 + 0x20))(unaff_x20 + lVar6,puVar2,puStack_98);
  lVar6 = _TtC11RichTextKit15RichTextContext::actionPublisher;
  this = (PassthroughSubject *)&DAT_10077fbc0;
  FUN_1001be828();
  _swift_allocObject();
  Combine::PassthroughSubject::_init(this);
  *(PassthroughSubject **)(unaff_x20 + lVar6) = this;
  puVar1 = (undefined8 *)(unaff_x20 + _TtC11RichTextKit15RichTextContext::highlightedRange);
  *puVar1 = 0;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 1;
  return;
}


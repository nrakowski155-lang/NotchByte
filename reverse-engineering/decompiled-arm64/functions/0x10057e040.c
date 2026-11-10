// rea decompile_all
// name: FUN_10057e040
// address: 0x10057e040
// body: available
// range: 0x10057e040-0x10057e2d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 FUN_10057e040(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *self;
  NSString *pNVar3;
  ID IVar4;
  ID self_00;
  ID unaff_x20;
  undefined1 auStack_168 [24];
  undefined1 auStack_150 [24];
  undefined1 auStack_138 [24];
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  self = &_OBJC_CLASS___NSAttributedString;
  _objc_allocWithZone();
  pNVar3 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  IVar4 = _objc_msgSend((ID)self,"initWithString:",pNVar3);
  self_00 = _objc_msgSend(unaff_x20,"textStorage");
  if (self_00 != 0) {
    _objc_msgSend(self_00,"setAttributedString:",IVar4);
  }
  FUN_10054bdf8(&local_c0,param_2);
  puVar1 = (undefined8 *)(unaff_x20 + _TtC11RichTextKit12RichTextView::imageConfiguration);
  _swift_beginAccess(puVar1,auStack_138,1,0);
  uStack_f8 = puVar1[5];
  local_100 = puVar1[4];
  uStack_e8 = puVar1[7];
  uStack_f0 = puVar1[6];
  uStack_d8 = puVar1[9];
  local_e0 = puVar1[8];
  uStack_c8 = puVar1[0xb];
  uStack_d0 = puVar1[10];
  uStack_118 = puVar1[1];
  local_120 = *puVar1;
  uStack_108 = puVar1[3];
  uStack_110 = puVar1[2];
  puVar1[5] = uStack_98;
  puVar1[4] = local_a0;
  puVar1[7] = uStack_88;
  puVar1[6] = uStack_90;
  puVar1[9] = uStack_78;
  puVar1[8] = local_80;
  puVar1[0xb] = uStack_68;
  puVar1[10] = uStack_70;
  puVar1[1] = uStack_b8;
  *puVar1 = local_c0;
  puVar1[3] = uStack_a8;
  puVar1[2] = uStack_b0;
  FUN_10057f638(&local_120,FUN_100548a14);
  IVar4 = _objc_msgSend(unaff_x20,"textStorage");
  if (IVar4 != 0) {
    _objc_msgSend(IVar4,"setAttributedString:",param_1);
  }
  _objc_msgSend(unaff_x20,"setContentCompressionResistancePriority:forOrientation:",0x437a0000,0);
  _objc_msgSend(unaff_x20,"setAllowsImageEditing:",1);
  _objc_msgSend(unaff_x20,"setAllowsUndo:",1);
  IVar4 = _objc_msgSend(unaff_x20,"layoutManager");
  if (IVar4 != 0) {
    _objc_msgSend(IVar4,"setDefaultAttachmentScaling:",0);
  }
  lVar2 = unaff_x20 + _TtC11RichTextKit12RichTextView::configuration;
  _swift_beginAccess(lVar2,auStack_150,0,0);
  _objc_msgSend(unaff_x20,"setContinuousSpellCheckingEnabled:",(ulong)*(byte *)(lVar2 + 1));
  puVar1 = (undefined8 *)(unaff_x20 + _TtC11RichTextKit12RichTextView::theme);
  _swift_beginAccess(puVar1,auStack_168,0,0);
  FUN_10057baec(*puVar1,puVar1[1],puVar1[2]);
  return 0;
}


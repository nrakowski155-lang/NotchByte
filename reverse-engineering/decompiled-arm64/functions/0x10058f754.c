// rea decompile_all
// name: FUN_10058f754
// address: 0x10058f754
// body: available
// range: 0x10058f754-0x10058fe9f inclusive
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

undefined8 FUN_10058f754(long param_1,ulong param_2)

{
  undefined8 *puVar1;
  Color CVar2;
  undefined *puVar3;
  bool bVar4;
  undefined *puVar5;
  NSColor *this;
  ID *pIVar6;
  ID IVar7;
  ID IVar8;
  NSColor *pNVar9;
  Color CVar10;
  NSColor *pNVar11;
  long lVar12;
  long lVar13;
  NSObject **ppNVar14;
  undefined *puVar15;
  undefined *puVar16;
  ulong uVar17;
  long unaff_x20;
  long lVar18;
  NSColor *this_00;
  NSObject *local_c0;
  ID local_b8 [3];
  NSColor *local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  NSColor *local_88;
  undefined1 auStack_80 [32];
  
  lVar13 = _TtC11RichTextKit19RichTextCoordinator::textView;
  _swift_beginAccess(unaff_x20 + _TtC11RichTextKit19RichTextCoordinator::textView,auStack_80,0,0);
  lVar18 = *(long *)PTR__NSBackgroundColorAttributeName_1006fdf70;
  lVar12 = param_1;
  uVar17 = param_2;
  FUN_100591860();
  if (*(long *)(lVar12 + 0x10) == 0) {
    uStack_98 = 0;
    local_a0 = (NSColor *)0x0;
    local_88 = (NSColor *)0x0;
    uStack_90 = 0;
  }
  else {
    thunk_FUN_10000e988(lVar18);
    if ((uVar17 & 1) == 0) {
      uStack_98 = 0;
      local_a0 = (NSColor *)0x0;
      local_88 = (NSColor *)0x0;
      uStack_90 = 0;
    }
    else {
      FUN_10000e624(*(long *)(lVar12 + 0x38) + lVar18 * 0x20,&local_a0);
    }
  }
  _swift_bridgeObjectRelease(lVar12);
  puVar5 = &DAT_1007805c0;
  FUN_1001be828();
  this = (NSColor *)0x0;
  FUN_10000f128(0,&DAT_100780b70,&PTR__OBJC_CLASS___NSColor_100746918);
  pIVar6 = local_b8;
  _swift_dynamicCast(pIVar6,&local_a0,puVar5,this,6);
  if (((ulong)pIVar6 & 1) == 0) {
    local_b8[0] = 0;
LAB_10058f8ac:
    IVar7 = _objc_msgSend((ID)&_OBJC_CLASS___NSColor,"clearColor");
  }
  else {
    IVar7 = local_b8[0];
    if (local_b8[0] == 0) goto LAB_10058f8ac;
  }
  lVar18 = *(long *)PTR__NSForegroundColorAttributeName_1006fdfb8;
  lVar12 = param_1;
  uVar17 = param_2;
  FUN_100591860();
  if (*(long *)(lVar12 + 0x10) == 0) {
    uStack_98 = 0;
    local_a0 = (NSColor *)0x0;
    local_88 = (NSColor *)0x0;
    uStack_90 = 0;
  }
  else {
    thunk_FUN_10000e988(lVar18);
    if ((uVar17 & 1) == 0) {
      uStack_98 = 0;
      local_a0 = (NSColor *)0x0;
      local_88 = (NSColor *)0x0;
      uStack_90 = 0;
    }
    else {
      FUN_10000e624(*(long *)(lVar12 + 0x38) + lVar18 * 0x20,&local_a0);
    }
  }
  _swift_bridgeObjectRelease(lVar12);
  pIVar6 = local_b8;
  _swift_dynamicCast(pIVar6,&local_a0,puVar5,this,6);
  if (((ulong)pIVar6 & 1) == 0) {
    local_b8[0] = 0;
LAB_10058f9b4:
    IVar8 = _objc_msgSend((ID)&_OBJC_CLASS___NSColor,"textColor");
  }
  else {
    IVar8 = local_b8[0];
    if (local_b8[0] == 0) goto LAB_10058f9b4;
  }
  *(ID *)(unaff_x20 +
         _TtC11RichTextKit19RichTextCoordinator::highlightedRangeOriginalBackgroundColor) = IVar7;
  *(ID *)(unaff_x20 +
         _TtC11RichTextKit19RichTextCoordinator::highlightedRangeOriginalForegroundColor) = IVar8;
  puVar1 = (undefined8 *)
           (*(long *)(unaff_x20 + lVar13) + _TtC11RichTextKit12RichTextView::highlightingStyle);
  _swift_beginAccess(puVar1,local_b8,0,0);
  CVar2.unknown = (undefined *)*puVar1;
  puVar3 = (undefined *)puVar1[1];
  _swift_retain_n(CVar2.unknown,2);
  _swift_retain(puVar3);
  this_00 = this;
  pNVar9 = (extension_SwiftUI)::__C::NSColor::__allocating_init(this,CVar2);
  CVar10.unknown = puVar3;
  _swift_retain();
  pNVar11 = (extension_SwiftUI)::__C::NSColor::__allocating_init(this_00,CVar10);
  lVar12 = *(long *)PTR__NSBackgroundColorAttributeName_1006fdf70;
  lVar13 = param_1;
  uVar17 = param_2;
  FUN_100591860();
  if (*(long *)(lVar13 + 0x10) == 0) {
    uStack_98 = 0;
    local_a0 = (NSColor *)0x0;
    local_88 = (NSColor *)0x0;
    uStack_90 = 0;
  }
  else {
    lVar18 = lVar12;
    thunk_FUN_10000e988(lVar12);
    if ((uVar17 & 1) == 0) {
      uStack_98 = 0;
      local_a0 = (NSColor *)0x0;
      local_88 = (NSColor *)0x0;
      uStack_90 = 0;
    }
    else {
      FUN_10000e624(*(long *)(lVar13 + 0x38) + lVar18 * 0x20,&local_a0);
    }
  }
  _swift_bridgeObjectRelease(lVar13);
  ppNVar14 = &local_c0;
  _swift_dynamicCast(ppNVar14,&local_a0,puVar5,this,6);
  if (((ulong)ppNVar14 & 1) == 0) {
    local_c0 = (NSObject *)0x0;
  }
  else if ((local_c0 != (NSObject *)0x0) &&
          (bVar4 = (extension_ObjectiveC)::__C::NSObject::___infix(local_c0,(NSObject *)pNVar9),
          bVar4)) goto LAB_10058fc64;
  puVar15 = &DAT_100780618;
  local_a0 = pNVar9;
  local_88 = this;
  FUN_1001be828();
  _swift_initStackObject();
  *(undefined8 *)(puVar15 + 0x18) = 2;
  *(undefined8 *)(puVar15 + 0x10) = 1;
  *(long *)(puVar15 + 0x20) = lVar12;
  FUN_10000e624(&local_a0,puVar15 + 0x28);
  puVar16 = puVar15;
  FUN_10053d774(puVar15);
  _swift_setDeallocating(puVar15);
  FUN_100590068(puVar15 + 0x20);
  FUN_1005919b8(puVar16,param_1,param_2,0);
  _swift_bridgeObjectRelease(puVar16);
  FUN_100009f08(&local_a0);
LAB_10058fc64:
  lVar12 = *(long *)PTR__NSForegroundColorAttributeName_1006fdfb8;
  lVar13 = param_1;
  uVar17 = param_2;
  FUN_100591860();
  if (*(long *)(lVar13 + 0x10) == 0) {
    uStack_98 = 0;
    local_a0 = (NSColor *)0x0;
    local_88 = (NSColor *)0x0;
    uStack_90 = 0;
  }
  else {
    lVar18 = lVar12;
    thunk_FUN_10000e988(lVar12);
    if ((uVar17 & 1) == 0) {
      uStack_98 = 0;
      local_a0 = (NSColor *)0x0;
      local_88 = (NSColor *)0x0;
      uStack_90 = 0;
    }
    else {
      FUN_10000e624(*(long *)(lVar13 + 0x38) + lVar18 * 0x20,&local_a0);
    }
  }
  _swift_bridgeObjectRelease(lVar13);
  ppNVar14 = &local_c0;
  _swift_dynamicCast(ppNVar14,&local_a0,puVar5,this,6);
  if (((ulong)ppNVar14 & 1) == 0) {
    local_c0 = (NSObject *)0x0;
  }
  else if ((local_c0 != (NSObject *)0x0) &&
          (bVar4 = (extension_ObjectiveC)::__C::NSObject::___infix(local_c0,(NSObject *)pNVar11),
          bVar4)) {
    _swift_release(puVar3);
    _swift_release(CVar2.unknown);
    return 0;
  }
  puVar5 = &DAT_100780618;
  local_a0 = pNVar11;
  local_88 = this;
  FUN_1001be828();
  _swift_initStackObject();
  *(undefined8 *)(puVar5 + 0x18) = 2;
  *(undefined8 *)(puVar5 + 0x10) = 1;
  *(long *)(puVar5 + 0x20) = lVar12;
  FUN_10000e624(&local_a0,puVar5 + 0x28);
  puVar15 = puVar5;
  FUN_10053d774(puVar5);
  _swift_setDeallocating(puVar5);
  FUN_100590068(puVar5 + 0x20);
  FUN_1005919b8(puVar15,param_1,param_2,0);
  _swift_bridgeObjectRelease(puVar15);
  FUN_100009f08(&local_a0);
  _swift_release(puVar3);
  _swift_release(CVar2.unknown);
  return 0;
}


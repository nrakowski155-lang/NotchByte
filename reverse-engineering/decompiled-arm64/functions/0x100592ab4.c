// rea decompile_all
// name: FUN_100592ab4
// address: 0x100592ab4
// body: available
// range: 0x100592ab4-0x100592f83 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100592ab4(void)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined *puVar8;
  undefined8 uVar9;
  NSObject **ppNVar10;
  undefined *puVar11;
  undefined *puVar12;
  ulong uVar13;
  long unaff_x20;
  NSObject *pNVar14;
  NSObject *pNVar15;
  NSObject *local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  NSObject *local_a0;
  undefined1 auStack_98 [24];
  undefined1 auStack_80 [32];
  
  plVar1 = (long *)(*(long *)(unaff_x20 + _TtC11RichTextKit19RichTextCoordinator::context) +
                   _TtC11RichTextKit15RichTextContext::highlightedRange);
  _swift_beginAccess(plVar1,auStack_80,0,0);
  if ((*(byte *)(plVar1 + 2) & 1) != 0) {
    return;
  }
  pNVar14 = *(NSObject **)
             (unaff_x20 +
             _TtC11RichTextKit19RichTextCoordinator::highlightedRangeOriginalBackgroundColor);
  if (pNVar14 == (NSObject *)0x0) {
    return;
  }
  pNVar15 = *(NSObject **)
             (unaff_x20 +
             _TtC11RichTextKit19RichTextCoordinator::highlightedRangeOriginalForegroundColor);
  if (pNVar15 == (NSObject *)0x0) {
    return;
  }
  lVar2 = *plVar1;
  uVar3 = plVar1[1];
  _swift_beginAccess(unaff_x20 + _TtC11RichTextKit19RichTextCoordinator::textView,auStack_98,0,0);
  lVar5 = *(long *)PTR__NSBackgroundColorAttributeName_1006fdf70;
  lVar6 = lVar2;
  uVar13 = uVar3;
  FUN_100591860();
  if (*(long *)(lVar6 + 0x10) == 0) {
    uStack_b8 = 0;
    local_c0 = (NSObject *)0x0;
    local_a8 = 0;
    uStack_b0 = 0;
  }
  else {
    lVar7 = lVar5;
    thunk_FUN_10000e988(lVar5);
    if ((uVar13 & 1) == 0) {
      uStack_b8 = 0;
      local_c0 = (NSObject *)0x0;
      local_a8 = 0;
      uStack_b0 = 0;
    }
    else {
      FUN_10000e624(*(long *)(lVar6 + 0x38) + lVar7 * 0x20,&local_c0);
    }
  }
  _swift_bridgeObjectRelease(lVar6);
  puVar8 = &DAT_1007805c0;
  FUN_1001be828(&DAT_1007805c0);
  uVar9 = 0;
  FUN_10000f128(0,&DAT_100780b70,&PTR__OBJC_CLASS___NSColor_100746918);
  ppNVar10 = &local_a0;
  _swift_dynamicCast(ppNVar10,&local_c0,puVar8,uVar9,6);
  if (((ulong)ppNVar10 & 1) == 0) {
    local_a0 = (NSObject *)0x0;
  }
  else if ((local_a0 != (NSObject *)0x0) &&
          (bVar4 = (extension_ObjectiveC)::__C::NSObject::___infix(local_a0,pNVar14), bVar4))
  goto LAB_100592d7c;
  puVar11 = &DAT_100780618;
  local_c0 = pNVar14;
  local_a8 = uVar9;
  FUN_1001be828();
  _swift_initStackObject();
  *(undefined8 *)(puVar11 + 0x18) = 2;
  *(undefined8 *)(puVar11 + 0x10) = 1;
  *(long *)(puVar11 + 0x20) = lVar5;
  FUN_10000e624(&local_c0,puVar11 + 0x28);
  puVar12 = puVar11;
  FUN_10053d774(puVar11);
  _swift_setDeallocating(puVar11);
  FUN_10024dacc(puVar11 + 0x20,&DAT_100780610);
  FUN_1005919b8(puVar12,lVar2,uVar3,0);
  _swift_bridgeObjectRelease(puVar12);
  FUN_100009f08(&local_c0);
LAB_100592d7c:
  lVar5 = *(long *)PTR__NSForegroundColorAttributeName_1006fdfb8;
  lVar6 = lVar2;
  uVar13 = uVar3;
  FUN_100591860();
  if (*(long *)(lVar6 + 0x10) == 0) {
    uStack_b8 = 0;
    local_c0 = (NSObject *)0x0;
    local_a8 = 0;
    uStack_b0 = 0;
  }
  else {
    lVar7 = lVar5;
    thunk_FUN_10000e988(lVar5);
    if ((uVar13 & 1) == 0) {
      uStack_b8 = 0;
      local_c0 = (NSObject *)0x0;
      local_a8 = 0;
      uStack_b0 = 0;
    }
    else {
      FUN_10000e624(*(long *)(lVar6 + 0x38) + lVar7 * 0x20,&local_c0);
    }
  }
  _swift_bridgeObjectRelease(lVar6);
  ppNVar10 = &local_a0;
  _swift_dynamicCast(ppNVar10,&local_c0,puVar8,uVar9,6);
  if (((ulong)ppNVar10 & 1) == 0) {
    local_a0 = (NSObject *)0x0;
  }
  else if ((local_a0 != (NSObject *)0x0) &&
          (bVar4 = (extension_ObjectiveC)::__C::NSObject::___infix(local_a0,pNVar15), bVar4)) {
    return;
  }
  puVar8 = &DAT_100780618;
  local_c0 = pNVar15;
  local_a8 = uVar9;
  FUN_1001be828();
  _swift_initStackObject();
  *(undefined8 *)(puVar8 + 0x18) = 2;
  *(undefined8 *)(puVar8 + 0x10) = 1;
  *(long *)(puVar8 + 0x20) = lVar5;
  FUN_10000e624(&local_c0,puVar8 + 0x28);
  puVar11 = puVar8;
  FUN_10053d774(puVar8);
  _swift_setDeallocating(puVar8);
  FUN_10024dacc(puVar8 + 0x20,&DAT_100780610);
  FUN_1005919b8(puVar11,lVar2,uVar3,0);
  _swift_bridgeObjectRelease(puVar11);
  FUN_100009f08(&local_c0);
  return;
}


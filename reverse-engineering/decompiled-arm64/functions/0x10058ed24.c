// rea decompile_all
// name: FUN_10058ed24
// address: 0x10058ed24
// body: available
// range: 0x10058ed24-0x10058f5f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10058f154 to 0x10058f754 FUN_10058f754 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10058f2dc to 0x100575ee0 FUN_100575ee0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10058ed24(double param_1,double param_2,char *param_3,ulong param_4,undefined8 param_5)

{
  double *pdVar1;
  long lVar2;
  undefined8 uVar3;
  double dVar4;
  ID self;
  ID self_00;
  undefined8 *self_01;
  ulong *puVar5;
  undefined1 *puVar6;
  char *pcVar7;
  uint uVar8;
  undefined8 uVar9;
  ulong uVar10;
  long unaff_x20;
  code *pcVar11;
  double dVar12;
  undefined1 auStack_90 [24];
  undefined1 auStack_78 [24];
  
  lVar2 = _TtC11RichTextKit19RichTextCoordinator::textView;
  uVar8 = (uint)param_5;
  if (0xfd < (uVar8 & 0xff)) {
    return;
  }
  switch(uVar8 >> 4 & 0xf) {
  case 0:
    lVar2 = unaff_x20 + _TtC11RichTextKit19RichTextCoordinator::textView;
    _swift_beginAccess(lVar2,auStack_78,0,0);
    FUN_10054a0a0();
    _swift_initStackObject();
    *(undefined8 *)(lVar2 + 0x18) = 3;
    *(undefined8 *)(lVar2 + 0x10) = 1;
    *(double *)(lVar2 + 0x20) = param_2;
    FUN_100590024(param_2,param_3,param_4,param_5);
    FUN_10057c184(lVar2,param_3,(uint)param_4 & 1);
    _swift_setDeallocating(lVar2);
    uVar9 = *(undefined8 *)(lVar2 + 0x10);
    uVar3 = 0;
    FUN_10000f128(0,&DAT_1007803b0,&PTR__OBJC_CLASS___NSImage_1007468d0);
    _swift_arrayDestroy((double *)(lVar2 + 0x20),uVar9,uVar3);
    break;
  case 1:
    _swift_beginAccess(unaff_x20 + _TtC11RichTextKit19RichTextCoordinator::textView,auStack_78,0,0);
    FUN_100590024(param_2,param_3,param_4,param_5);
    FUN_10057c184(param_2,param_3,(uint)param_4 & 1);
    goto LAB_10058f234;
  case 2:
    _swift_beginAccess(unaff_x20 + _TtC11RichTextKit19RichTextCoordinator::textView,auStack_78,0,0);
    FUN_100590024(param_2,param_3,param_4,param_5);
    FUN_10058e458(param_2,param_3,param_4,uVar8 & 1);
    goto LAB_10058f234;
  case 3:
    _swift_beginAccess(unaff_x20 + _TtC11RichTextKit19RichTextCoordinator::textView,auStack_78,0,0);
    pcVar7 = "selectedRange";
    dVar12 = (double)_objc_msgSend(*(ID *)(unaff_x20 + lVar2),"selectedRange");
    if (dVar12 != param_2 || pcVar7 != param_3) {
      _objc_msgSend(*(ID *)(unaff_x20 + lVar2),"setSelectedRange:",param_2,param_3);
    }
    break;
  case 4:
    _swift_beginAccess(unaff_x20 + _TtC11RichTextKit19RichTextCoordinator::textView,auStack_78,0,0);
    FUN_10058da78(param_2);
    break;
  case 5:
    _swift_beginAccess(unaff_x20 + _TtC11RichTextKit19RichTextCoordinator::textView,auStack_78,0,0);
    pcVar11 = *(code **)((*(ulong *)PTR__swift_isaMask_100702b50 & **(ulong **)(unaff_x20 + lVar2))
                        + 0x120);
    FUN_100590024(param_2,param_3,param_4,param_5);
    (*pcVar11)(param_2);
LAB_10058f234:
    FUN_100575ee0(param_2,param_3,param_4,param_5);
    break;
  case 6:
    FUN_100528a48();
    FUN_10058f5f4(param_2,param_3);
    FUN_100575ee0(param_2,param_3,param_4,param_5);
    return;
  case 7:
    FUN_100592ab4();
    if ((param_4 & 1) == 0) {
      FUN_10058f754(param_2,param_3);
      return;
    }
    break;
  case 8:
    _swift_beginAccess(unaff_x20 + _TtC11RichTextKit19RichTextCoordinator::textView,auStack_78,0,0);
    pdVar1 = (double *)
             (*(long *)(unaff_x20 + lVar2) + _TtC11RichTextKit12RichTextView::highlightingStyle);
    _swift_beginAccess(pdVar1,auStack_90,1,0);
    dVar12 = *pdVar1;
    dVar4 = pdVar1[1];
    *pdVar1 = param_2;
    pdVar1[1] = (double)param_3;
    _swift_retain(param_2);
    _swift_retain(param_3);
    FUN_100590024(param_2,param_3,param_4,param_5);
    _swift_retain(param_2);
    _swift_retain(param_3);
    _swift_release(param_3);
    _swift_release(param_2);
    _swift_release(dVar4);
    _swift_release(dVar12);
    FUN_100575ee0(param_2,param_3,param_4,param_5);
    break;
  case 9:
    uVar10 = (ulong)param_2 >> 8 & 1;
    _swift_beginAccess(unaff_x20 + _TtC11RichTextKit19RichTextCoordinator::textView,auStack_78,0,0);
    uVar3 = *(undefined8 *)(unaff_x20 + lVar2);
    FUN_1005924dc(uVar3);
    dVar12 = param_2;
    FUN_10054a900(param_2,uVar3);
    _swift_bridgeObjectRelease(uVar3);
    if ((((uint)uVar10 ^ SUB84(dVar12,0)) & 1) != 0) {
      FUN_10058ea08(param_2,uVar10);
    }
    break;
  case 10:
    _swift_beginAccess(unaff_x20 + _TtC11RichTextKit19RichTextCoordinator::textView,auStack_78,0,0);
    self = *(ID *)(unaff_x20 + lVar2);
    self_00 = self;
    FUN_1005922b0();
    if (self_00 == 0) {
      self_01 = (undefined8 *)0x0;
      param_1 = DAT_1007810d0;
      if (DAT_10077e738 != -1) {
        self_01 = &DAT_10077e738;
        _swift_once(&DAT_10077e738,FUN_10055bddc);
        param_1 = DAT_1007810d0;
      }
    }
    else {
      _objc_msgSend(self_00,"pointSize");
      self_01 = (undefined8 *)0x0;
    }
    param_1 = param_1 + (double)(long)param_2;
    dVar12 = param_1;
    if (param_1 < 0.0) {
      dVar12 = 0.0;
    }
    FUN_1005922b0();
    if ((self_01 == (undefined8 *)0x0) ||
       (_objc_msgSend((ID)self_01,"pointSize"), dVar12 != param_1)) {
      _objc_msgSend(self,"selectedRange");
      FUN_100590634(dVar12);
      FUN_100590834(dVar12);
    }
    FUN_100592888(0);
    break;
  case 0xb:
    _swift_beginAccess(unaff_x20 + _TtC11RichTextKit19RichTextCoordinator::textView,auStack_78,0,0);
    FUN_10058ddf0(param_2,*(undefined8 *)(unaff_x20 + lVar2));
    break;
  case 0xc:
    puVar6 = auStack_78;
    _swift_beginAccess(unaff_x20 + _TtC11RichTextKit19RichTextCoordinator::textView,puVar6,0,0);
    dVar4 = *(double *)(unaff_x20 + lVar2);
    FUN_10058df34(dVar4);
    dVar12 = 0.0;
    if (((ulong)puVar6 & 1) == 0) {
      dVar12 = dVar4;
    }
    FUN_10058e064(dVar12 + param_2);
    break;
  case 0xd:
    _swift_beginAccess(unaff_x20 + _TtC11RichTextKit19RichTextCoordinator::textView,auStack_78,0,0);
    FUN_10058ebf0(param_2);
    break;
  case 0xe:
    _swift_beginAccess(unaff_x20 + _TtC11RichTextKit19RichTextCoordinator::textView,auStack_78,0,0);
    uVar3 = *(undefined8 *)(unaff_x20 + lVar2);
    FUN_1005924dc(uVar3);
    dVar12 = param_2;
    FUN_10054a900(param_2,uVar3);
    _swift_bridgeObjectRelease(uVar3);
    FUN_10058ea08(param_2,(SUB84(dVar12,0) ^ 0xffffffff) & 1);
    break;
  case 0xf:
    if (((param_4 == 0 && param_3 == (char *)0x0) && param_2 == 0.0) && ((uVar8 & 0xff) == 0xf0)) {
      _swift_beginAccess(unaff_x20 + _TtC11RichTextKit19RichTextCoordinator::textView,auStack_78,0,0
                        );
      (**(code **)((*(ulong *)PTR__swift_isaMask_100702b50 & **(ulong **)(unaff_x20 + lVar2)) +
                  0x108))(*(ulong **)(unaff_x20 + lVar2));
    }
    else if (((uVar8 & 0xff) == 0xf0) &&
            ((param_2 == 4.94065645841247e-324 && (param_4 == 0 && param_3 == (char *)0x0)))) {
      _swift_beginAccess(unaff_x20 + _TtC11RichTextKit19RichTextCoordinator::textView,auStack_78,0,0
                        );
      _objc_msgSend(*(ID *)(unaff_x20 + lVar2),"resignFirstResponder");
    }
    else if (((uVar8 & 0xff) != 0xf0) ||
            ((param_2 != 9.88131291682493e-324 || (param_4 != 0 || param_3 != (char *)0x0)))) {
      if (((uVar8 & 0xff) == 0xf0) &&
         ((param_2 == 1.48219693752374e-323 && (param_4 == 0 && param_3 == (char *)0x0)))) {
        _swift_beginAccess(unaff_x20 + _TtC11RichTextKit19RichTextCoordinator::textView,auStack_78,0
                           ,0);
        puVar5 = *(ulong **)(unaff_x20 + lVar2);
        pcVar11 = *(code **)((*(ulong *)PTR__swift_isaMask_100702b50 & *puVar5) + 0x110);
      }
      else {
        _swift_beginAccess(unaff_x20 + _TtC11RichTextKit19RichTextCoordinator::textView,auStack_78,0
                           ,0);
        puVar5 = *(ulong **)(unaff_x20 + lVar2);
        pcVar11 = *(code **)((*(ulong *)PTR__swift_isaMask_100702b50 & *puVar5) + 0x128);
      }
      (*pcVar11)(puVar5);
      FUN_100592888(0);
    }
  }
  return;
}


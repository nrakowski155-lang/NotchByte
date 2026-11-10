// rea decompile_all
// name: FUN_100514ae8
// address: 0x100514ae8
// body: available
// range: 0x100514ae8-0x100514f6f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100514ae8(double param_1,undefined8 param_2)

{
  long *plVar1;
  long *plVar2;
  Binding BVar3;
  ID IVar4;
  ID IVar5;
  long extraout_x8;
  long extraout_x8_00;
  long *plVar6;
  ID unaff_x20;
  undefined8 uVar7;
  long lVar8;
  undefined *puVar9;
  undefined1 *puVar10;
  undefined *puVar11;
  undefined1 *puVar12;
  double dVar13;
  undefined1 auStack_c0 [8];
  double local_a8;
  Binding local_90;
  long lStack_88;
  undefined8 local_80;
  long local_78;
  
  _swift_getObjectType();
  plVar1 = (long *)_objc_msgSend(unaff_x20,"delegate");
  plVar2 = plVar1;
  plVar6 = plVar1;
  if (plVar1 == (long *)0x0) {
LAB_100514bdc:
    if ((*(long **)(unaff_x20 + _TtC10CodeEditor14UXCodeTextView::highlightr) != (long *)0x0) &&
       ((**(code **)(**(long **)(unaff_x20 + _TtC10CodeEditor14UXCodeTextView::highlightr) + 0xa0))
                  (), plVar2 != (long *)0x0)) {
      plVar1 = plVar2;
      (**(code **)(*plVar2 + 0xa8))();
      _swift_release(plVar2);
      if (plVar1 != (long *)0x0) {
        _objc_msgSend((ID)plVar1,"pointSize");
        dVar13 = param_1;
        goto LAB_100514c5c;
      }
    }
    _objc_msgSend((ID)&_OBJC_CLASS___NSFont,"systemFontSize");
    dVar13 = param_1;
  }
  else {
    _swift_getObjectType();
    _swift_conformsToProtocol();
    if (plVar2 == (long *)0x0) {
      _swift_unknownObjectRelease();
      plVar6 = (long *)0x0;
      plVar2 = plVar1;
      goto LAB_100514bdc;
    }
    lVar8 = *(long *)((long)plVar1 +
                     _TtCV10CodeEditor27UXCodeTextViewRepresentable11Coordinator::parent + 0x48);
    if (lVar8 == 0) goto LAB_100514bdc;
    uVar7 = *(undefined8 *)
             ((long)plVar1 +
             _TtCV10CodeEditor27UXCodeTextViewRepresentable11Coordinator::parent + 0x50);
    puVar11 = *(undefined **)
               ((long)plVar1 +
               _TtCV10CodeEditor27UXCodeTextViewRepresentable11Coordinator::parent + 0x40);
    local_90.unknown = puVar11;
    lStack_88 = lVar8;
    local_80 = uVar7;
    _swift_unknownObjectRetain(plVar1);
    FUN_10007d87c(puVar11,lVar8,uVar7);
    BVar3.unknown = &DAT_10077bdc8;
    FUN_1001be828();
    SwiftUI::Binding::get_wrappedValue(BVar3);
    _swift_unknownObjectRelease(plVar1);
    _swift_release(lVar8);
    _swift_release(puVar11);
    dVar13 = local_a8;
  }
LAB_100514c5c:
  IVar4 = _objc_msgSend((ID)&_OBJC_CLASS___NSFontManager,"sharedFontManager");
  IVar5 = _objc_msgSend(IVar4,"currentFontAction");
  if ((long)IVar5 < 3) {
    if (IVar5 == 1) {
      IVar4 = _objc_msgSend(IVar4,"selectedFont");
      if (IVar4 == 0) {
        FUN_1005169ac(param_2,&local_90);
        if (local_78 == 0) {
          puVar10 = (undefined1 *)0x0;
        }
        else {
          FUN_10003655c(&local_90,local_78);
          lVar8 = *(long *)(local_78 + -8);
          (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
          puVar12 = auStack_c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
          (**(code **)(lVar8 + 0x10))(puVar12);
          puVar10 = puVar12;
          Swift::__bridgeAnythingToObjectiveC(puVar12,local_78);
          (**(code **)(lVar8 + 8))(puVar12,local_78);
          FUN_100009f08(&local_90);
        }
        lVar8 = -0xa8;
LAB_100514f54:
        _objc_msgSendSuper2((objc_super *)(&stack0xfffffffffffffff0 + lVar8),"changeFont:",puVar10);
        _swift_unknownObjectRelease(puVar10);
        goto LAB_100514e68;
      }
    }
    else {
      if (IVar5 == 2) goto LAB_100514cc4;
LAB_100514d98:
      IVar4 = _objc_msgSend(IVar4,"selectedFont");
      if (IVar4 == 0) {
        FUN_1005169ac(param_2,&local_90);
        if (local_78 == 0) {
          puVar10 = (undefined1 *)0x0;
        }
        else {
          FUN_10003655c(&local_90,local_78);
          lVar8 = *(long *)(local_78 + -8);
          (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
          puVar12 = auStack_c0 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
          (**(code **)(lVar8 + 0x10))(puVar12);
          puVar10 = puVar12;
          Swift::__bridgeAnythingToObjectiveC(puVar12,local_78);
          (**(code **)(lVar8 + 8))(puVar12,local_78);
          FUN_100009f08(&local_90);
        }
        lVar8 = -0x90;
        goto LAB_100514f54;
      }
    }
    _objc_msgSend(IVar4,"pointSize");
  }
  else {
    if (IVar5 == 7) {
LAB_100514cc4:
      FUN_100516b98(0);
      (extension_AppKit)::__C::NSSound::beep();
      goto LAB_100514e68;
    }
    if (IVar5 == 4) {
      param_1 = -1.0;
    }
    else {
      if (IVar5 != 3) goto LAB_100514d98;
      param_1 = 1.0;
    }
    param_1 = dVar13 + param_1;
  }
  if ((plVar6 != (long *)0x0) &&
     (lVar8 = *(long *)((long)plVar6 +
                       _TtCV10CodeEditor27UXCodeTextViewRepresentable11Coordinator::parent + 0x48),
     lVar8 != 0)) {
    uVar7 = *(undefined8 *)
             ((long)plVar6 +
             _TtCV10CodeEditor27UXCodeTextViewRepresentable11Coordinator::parent + 0x50);
    puVar9 = *(undefined **)
              ((long)plVar6 +
              _TtCV10CodeEditor27UXCodeTextViewRepresentable11Coordinator::parent + 0x40);
    local_a8 = param_1;
    local_90.unknown = puVar9;
    lStack_88 = lVar8;
    local_80 = uVar7;
    _swift_unknownObjectRetain(plVar6);
    FUN_10007d87c(puVar9,lVar8,uVar7);
    puVar11 = &DAT_10077bdc8;
    FUN_1001be828(&DAT_10077bdc8);
    SwiftUI::Binding::set_wrappedValue(&local_90,&local_a8,puVar11);
    _swift_unknownObjectRelease(plVar6);
    _swift_release(lVar8);
    _swift_release(puVar9);
  }
  FUN_100516294(param_1,0,0);
LAB_100514e68:
  _swift_unknownObjectRelease(plVar6);
  return;
}


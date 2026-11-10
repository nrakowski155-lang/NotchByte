// rea decompile_all
// name: FUN_100515648
// address: 0x100515648
// body: available
// range: 0x100515648-0x100515837 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100515648(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  long *plVar2;
  NSString *pNVar3;
  ID IVar4;
  ulong uVar5;
  char *pcVar6;
  ID unaff_x20;
  long lVar7;
  long local_a8;
  ulong uStack_a0;
  undefined1 auStack_98 [32];
  undefined1 auStack_78 [24];
  
  _swift_getObjectType();
  lVar7 = param_1;
  FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
  Swift::__bridgeAnythingToObjectiveC();
  _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffffa0,"insertText:replacementRange:",lVar7,
                      param_2,param_3);
  _swift_unknownObjectRelease(lVar7);
  lVar7 = _TtC10CodeEditor14UXCodeTextView::autoPairCompletion;
  _swift_beginAccess(unaff_x20 + _TtC10CodeEditor14UXCodeTextView::autoPairCompletion,auStack_78,0,0
                    );
  if (*(long *)(*(long *)(unaff_x20 + lVar7) + 0x10) != 0) {
    FUN_10000e624(param_1,auStack_98);
    plVar2 = &local_a8;
    _swift_dynamicCast(plVar2,auStack_98,PTR___type_metadata_for_Any_1007028c8 + 8,
                       PTR___type_metadata_for_Swift_String_100701480,6);
    if ((int)plVar2 != 0) {
      _swift_beginAccess(unaff_x20 + lVar7,auStack_98,0x20,0);
      lVar7 = *(long *)(unaff_x20 + lVar7);
      if (*(long *)(lVar7 + 0x10) != 0) {
        _swift_bridgeObjectRetain(uStack_a0);
        _swift_bridgeObjectRetain(lVar7);
        uVar5 = uStack_a0;
        FUN_10000e920();
        if ((uVar5 & 1) != 0) {
          uVar1 = *(undefined8 *)(*(long *)(lVar7 + 0x38) + local_a8 * 0x10 + 8);
          _swift_bridgeObjectRetain(uVar1);
          _swift_endAccess(auStack_98);
          _swift_bridgeObjectRelease_n(uStack_a0,2);
          _swift_bridgeObjectRelease(lVar7);
          pNVar3 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
          _swift_bridgeObjectRelease(uVar1);
          pcVar6 = "selectedRange";
          IVar4 = _objc_msgSend(unaff_x20,"selectedRange");
          _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffff48,"insertText:replacementRange:",
                              pNVar3,IVar4,pcVar6);
          _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffff38,"moveBackward:");
          return;
        }
        _swift_bridgeObjectRelease(uStack_a0);
        _swift_bridgeObjectRelease(lVar7);
      }
      _swift_endAccess(auStack_98);
      _swift_bridgeObjectRelease(uStack_a0);
    }
  }
  return;
}


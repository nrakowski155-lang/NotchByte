// rea decompile_all
// name: FUN_100514f7c
// address: 0x100514f7c
// body: available
// range: 0x100514f7c-0x1005151b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100515168 to 0x10059d9e4 _swift_unknownObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_100514f7c(undefined8 param_1)

{
  undefined1 *puVar1;
  long extraout_x8;
  long extraout_x8_00;
  ID unaff_x20;
  undefined1 *puVar2;
  undefined1 *puVar3;
  long lVar4;
  undefined1 auStack_70 [24];
  long local_58;
  
  _swift_getObjectType();
  puVar1 = (undefined1 *)_objc_msgSend(unaff_x20,"delegate");
  if (puVar1 != (undefined1 *)0x0) {
    puVar2 = puVar1;
    _swift_getObjectType();
    _swift_conformsToProtocol();
    if (puVar2 != (undefined1 *)0x0) {
      if ((puVar1[_TtCV10CodeEditor27UXCodeTextViewRepresentable11Coordinator::parent + 0x80] & 3)
          == 0) {
        _swift_unknownObjectRelease(puVar1);
        return;
      }
      FUN_1005169ac(param_1,auStack_70);
      if (local_58 == 0) {
        puVar2 = (undefined1 *)0x0;
      }
      else {
        FUN_10003655c(auStack_70,local_58);
        lVar4 = *(long *)(local_58 + -8);
        (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar4 + 0x40));
        puVar3 = auStack_70 + (-0x20 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
        (**(code **)(lVar4 + 0x10))(puVar3);
        puVar2 = puVar3;
        Swift::__bridgeAnythingToObjectiveC(puVar3,local_58);
        (**(code **)(lVar4 + 8))(puVar3,local_58);
        FUN_100009f08(auStack_70);
      }
      _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffff70,"copy:",puVar2);
      _swift_unknownObjectRelease(puVar2);
      goto LAB_100515194;
    }
    _swift_unknownObjectRelease(puVar1);
  }
  FUN_1005169ac(param_1,auStack_70);
  if (local_58 == 0) {
    puVar1 = (undefined1 *)0x0;
  }
  else {
    FUN_10003655c(auStack_70,local_58);
    lVar4 = *(long *)(local_58 + -8);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar4 + 0x40));
    puVar2 = auStack_70 + (-0x20 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
    (**(code **)(lVar4 + 0x10))(puVar2);
    puVar1 = puVar2;
    Swift::__bridgeAnythingToObjectiveC(puVar2,local_58);
    (**(code **)(lVar4 + 8))(puVar2,local_58);
    FUN_100009f08(auStack_70);
  }
  _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffff80,"copy:",puVar1);
LAB_100515194:
  _swift_unknownObjectRelease(puVar1);
  return;
}


// rea decompile_all
// name: FUN_1000e901c
// address: 0x1000e901c
// body: available
// range: 0x1000e901c-0x1000e916b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_1000e901c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                URL param_5)

{
  NSURL *pNVar1;
  undefined *self;
  ID self_00;
  long lVar2;
  URL UVar3;
  ulong *unaff_x20;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar6 = *unaff_x20;
  uVar7 = *(ulong *)PTR__swift_isaMask_100702b50;
  pNVar1 = Foundation::URL::_bridgeToObjectiveC(param_5);
  self = &_OBJC_CLASS___NSDraggingItem;
  _objc_allocWithZone();
  self_00 = _objc_msgSend((ID)self,"initWithPasteboardWriter:",pNVar1);
  lVar5 = *(long *)((long)unaff_x20 + DAT_100765ac8);
  if (lVar5 == 0) {
    UVar3.unknown = (undefined *)_objc_msgSend((ID)unaff_x20,"bounds");
    pNVar1 = Foundation::URL::_bridgeToObjectiveC(UVar3);
    _objc_msgSend(self_00,"setDraggingFrame:contents:",param_1,param_2,param_3,param_4,pNVar1);
  }
  else {
    lVar4 = ((long *)((long)unaff_x20 + DAT_100765ac8))[1];
    FUN_100009df4(lVar5,lVar4);
    lVar2 = lVar5;
    FUN_1000e9d6c(lVar5,lVar4,*(undefined8 *)((uVar7 & uVar6) + 0x50),
                  *(undefined8 *)((uVar7 & uVar6) + 0x58));
    _objc_msgSend((ID)unaff_x20,"bounds");
    _objc_msgSend(self_00,"setDraggingFrame:contents:",lVar2);
    FUN_100009ecc(lVar5,lVar4);
  }
  return self_00;
}


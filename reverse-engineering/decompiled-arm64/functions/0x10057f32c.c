// rea decompile_all
// name: _TtC11RichTextKit12RichTextView::readablePasteboardTypes
// address: 0x10057f32c
// body: available
// range: 0x10057f32c-0x10057f457 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10057f414 to 0x10059d318 _objc_autoreleaseReturnValue (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID _TtC11RichTextKit12RichTextView::readablePasteboardTypes(ID param_1,SEL param_2)

{
  ulong uVar1;
  class_t *pcVar2;
  ID IVar3;
  undefined8 uVar4;
  NSArray *pNVar5;
  ID IVar6;
  ID IVar7;
  objc_super local_50;
  
  pcVar2 = (class_t *)param_1;
  FUN_10057d578();
  local_50.receiver = param_1;
  local_50.super_class = pcVar2;
  IVar3 = _objc_msgSendSuper2(&local_50,"readablePasteboardTypes");
  FUN_100527c5c(0);
  (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
  uVar4 = *(undefined8 *)PTR__NSPasteboardTypePNG_1006fdff0;
  IVar7 = IVar3;
  _swift_isUniquelyReferenced_nonNull_native();
  IVar6 = IVar3;
  if ((IVar7 & 1) == 0) {
    IVar6 = 0;
    FUN_10054b704(0,*(long *)(IVar3 + 0x10) + 1,1,IVar3);
  }
  uVar1 = *(ulong *)(IVar6 + 0x10);
  IVar7 = IVar6;
  if (*(ulong *)(IVar6 + 0x18) >> 1 <= uVar1) {
    IVar7 = (ID)(1 < *(ulong *)(IVar6 + 0x18));
    FUN_10054b704(IVar7,uVar1 + 1,1,IVar6);
  }
  *(ulong *)(IVar7 + 0x10) = uVar1 + 1;
  *(undefined8 *)(IVar7 + uVar1 * 8 + 0x20) = uVar4;
  pNVar5 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(IVar7);
  return (ID)pNVar5;
}


// rea decompile_all
// name: switchD_100573390::caseD_d2
// address: 0x10057f458
// body: available
// range: 0x10057f458-0x10057f543 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

ID switchD_100573390::caseD_d2(void)

{
  ulong uVar1;
  ID IVar2;
  undefined8 uVar3;
  ID IVar4;
  ID IVar5;
  
  FUN_10057d578();
  IVar2 = _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffffc0,"readablePasteboardTypes");
  FUN_100527c5c(0);
  (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
  uVar3 = *(undefined8 *)PTR__NSPasteboardTypePNG_1006fdff0;
  IVar5 = IVar2;
  _swift_isUniquelyReferenced_nonNull_native();
  IVar4 = IVar2;
  if ((IVar5 & 1) == 0) {
    IVar4 = 0;
    FUN_10054b704(0,*(long *)(IVar2 + 0x10) + 1,1,IVar2);
  }
  uVar1 = *(ulong *)(IVar4 + 0x10);
  IVar5 = IVar4;
  if (*(ulong *)(IVar4 + 0x18) >> 1 <= uVar1) {
    IVar5 = (ID)(1 < *(ulong *)(IVar4 + 0x18));
    FUN_10054b704(IVar5,uVar1 + 1,1,IVar4);
  }
  *(ulong *)(IVar5 + 0x10) = uVar1 + 1;
  *(undefined8 *)(IVar5 + uVar1 * 8 + 0x20) = uVar3;
  return IVar5;
}


// rea decompile_all
// name: FUN_100484ce8
// address: 0x100484ce8
// body: available
// range: 0x100484ce8-0x100484df3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_100484ce8(undefined8 param_1)

{
  NSString *pNVar1;
  long extraout_x8;
  ID unaff_x20;
  undefined1 *puVar2;
  undefined1 *puVar3;
  long lVar4;
  undefined1 auStack_70 [24];
  long local_58;
  
  FUN_100484e50(param_1,auStack_70);
  if (local_58 == 0) {
    puVar2 = (undefined1 *)0x0;
  }
  else {
    FUN_10003655c(auStack_70,local_58);
    lVar4 = *(long *)(local_58 + -8);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar4 + 0x40));
    puVar3 = auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
    (**(code **)(lVar4 + 0x10))(puVar3);
    puVar2 = puVar3;
    Swift::__bridgeAnythingToObjectiveC(puVar3,local_58);
    (**(code **)(lVar4 + 8))(puVar3,local_58);
    FUN_100009f08(auStack_70);
  }
  pNVar1 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _objc_msgSend(unaff_x20,"setObject:forKey:",puVar2,pNVar1);
  _swift_unknownObjectRelease(puVar2);
  return 0;
}


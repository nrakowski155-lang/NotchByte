// rea decompile_all
// name: FUN_1004d3e30
// address: 0x1004d3e30
// body: available
// range: 0x1004d3e30-0x1004d3ff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1 * FUN_1004d3e30(undefined8 param_1,long param_2,code *param_3)

{
  undefined *puVar1;
  long lVar2;
  NSString *pNVar3;
  long extraout_x8;
  long extraout_x8_00;
  long unaff_x20;
  long lVar4;
  undefined1 *puVar5;
  undefined1 *self;
  undefined1 auStack_70 [8];
  undefined1 *local_68;
  
  puVar1 = &DAT_10077a888;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  puVar5 = auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar2 = 0;
  FUN_1004c74cc();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  lVar4 = (long)puVar5 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  FUN_100009368();
  self = *(undefined1 **)(unaff_x20 + *(int *)(lVar2 + 0x18));
  if (self == (undefined1 *)0x0) {
    FUN_100009368(unaff_x20 + *(int *)(lVar2 + 0x14),puVar5,FUN_1004cc158);
    lVar2 = 0;
    FUN_1004cc158();
    (**(code **)(*(long *)(lVar2 + -8) + 0x38))(puVar5,0,1,lVar2);
    self = puVar5;
    FUN_1004ed14c(puVar5,0,0);
    FUN_10024dacc(puVar5,&DAT_10077a888);
  }
  if (param_2 != 0) {
    pNVar3 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    _objc_msgSend((ID)self,"setDateFormat:",pNVar3);
  }
  FUN_1004d825c(self,lVar4);
  FUN_100014e90(lVar4,FUN_1004c74cc);
  local_68 = self;
  if (param_3 != (code *)0x0) {
    (*param_3)(&local_68);
  }
  return local_68;
}


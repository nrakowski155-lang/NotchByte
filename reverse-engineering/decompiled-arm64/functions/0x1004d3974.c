// rea decompile_all
// name: FUN_1004d3974
// address: 0x1004d3974
// body: available
// range: 0x1004d3974-0x1004d3b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1 * FUN_1004d3974(undefined8 param_1,long param_2,code *param_3)

{
  Date DVar1;
  NSDate *pNVar2;
  undefined1 *self;
  long lVar3;
  long lVar4;
  NSString *pNVar5;
  long extraout_x8;
  undefined1 *puVar6;
  undefined1 auStack_70 [32];
  
  DVar1.unknown = &DAT_10077a888;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(DVar1.unknown + -8) + 0x40));
  puVar6 = auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  pNVar2 = Foundation::Date::_bridgeToObjectiveC(DVar1);
  self = (undefined1 *)0xd00000000000001d;
  FUN_1004b2f2c(0xd00000000000001d,0x80000001005c3bc0,pNVar2);
  if (self == (undefined1 *)0x0) {
    if (DAT_10077a4f8 != -1) {
      _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
    }
    lVar3 = 0;
    FUN_1004cc158();
    lVar4 = lVar3;
    FUN_100009074();
    _swift_beginAccess();
    FUN_100009368(lVar4,puVar6,FUN_1004cc158);
    (**(code **)(*(long *)(lVar3 + -8) + 0x38))(puVar6,0,1,lVar3);
    self = puVar6;
    FUN_1004ed14c(puVar6,0,0);
    FUN_10024dacc(puVar6,&DAT_10077a888);
  }
  if (param_2 != 0) {
    pNVar5 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    _objc_msgSend((ID)self,"setDateFormat:",pNVar5);
  }
  if (param_3 != (code *)0x0) {
    (*param_3)(self);
  }
  return self;
}


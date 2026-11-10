// rea decompile_all
// name: FUN_100593460
// address: 0x100593460
// body: available
// range: 0x100593460-0x100593543 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100593460(long param_1,undefined8 param_2,Notification param_3,undefined1 param_4)

{
  Notification NVar1;
  undefined *puVar2;
  undefined *puVar3;
  long extraout_x8;
  Published *pPVar4;
  long lVar5;
  undefined1 auStack_60 [15];
  undefined1 local_51;
  
  NVar1 = Foundation::Notification::typeMetadataAccessor();
  lVar5 = *(long *)(NVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  Foundation::Notification::__unconditionallyBridgeFromObjectiveC(param_3);
  pPVar4 = *(Published **)(param_1 + _TtC11RichTextKit19RichTextCoordinator::context);
  puVar2 = &DAT_100680ed0;
  _swift_getKeyPath(&DAT_100680ed0);
  puVar3 = &DAT_100680ef8;
  _swift_getKeyPath(&DAT_100680ef8);
  local_51 = param_4;
  _swift_retain(pPVar4);
  Combine::Published::_set_subscript(pPVar4,&local_51,pPVar4,puVar2,puVar3);
  (**(code **)(lVar5 + 8))(auStack_60 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),NVar1.unknown);
  return;
}


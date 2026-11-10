// rea decompile_all
// name: FUN_10049fd14
// address: 0x10049fd14
// body: available
// range: 0x10049fd14-0x10049fe23 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10049fd14(void)

{
  long lVar1;
  Continuation_conflict CVar2;
  long lVar3;
  long extraout_x8;
  long unaff_x20;
  long lVar4;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [24];
  
  lVar1 = _TtC8Defaults9TaskQueue::queueContinuation;
  _swift_beginAccess(unaff_x20 + _TtC8Defaults9TaskQueue::queueContinuation,auStack_58,0,0);
  CVar2.unknown = (undefined *)0x0;
  FUN_1004a0c7c();
  lVar4 = *(long *)(CVar2.unknown + -8);
  lVar3 = unaff_x20 + lVar1;
  (**(code **)(lVar4 + 0x30))(lVar3,1,CVar2.unknown);
  if ((int)lVar3 == 0) {
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar4 + 0x40));
    (**(code **)(lVar4 + 0x10))
              (auStack_60 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),unaff_x20 + lVar1,
               CVar2.unknown);
    Swift::AsyncStream::Continuation::finish(CVar2);
    (**(code **)(lVar4 + 8))(auStack_60 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),CVar2.unknown);
  }
  FUN_1004a10cc(unaff_x20 + lVar1,&DAT_100779cc0,FUN_1004a0c7c);
  _swift_release(*(undefined8 *)(unaff_x20 + _TtC8Defaults9TaskQueue::lock));
  _swift_deallocClassInstance();
  return;
}


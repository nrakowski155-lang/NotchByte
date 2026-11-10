// rea decompile_all
// name: FUN_10059128c
// address: 0x10059128c
// body: available
// range: 0x10059128c-0x1005913ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10059128c(void)

{
  long lVar1;
  undefined *puVar2;
  Published PVar3;
  undefined *puVar4;
  AnyCancellable *this;
  long extraout_x8;
  long unaff_x20;
  long lVar5;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [24];
  
  puVar2 = &DAT_100781c08;
  FUN_1001be828();
  lVar5 = *(long *)(puVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  _swift_beginAccess(*(long *)(unaff_x20 + _TtC11RichTextKit19RichTextCoordinator::context) +
                     _TtC11RichTextKit15RichTextContext::_isEditingText,auStack_68,0x21,0);
  PVar3.unknown = &DAT_100781b80;
  FUN_1001be828();
  Combine::Published::_get_projectedValue(PVar3);
  _swift_endAccess(auStack_68);
  puVar4 = &DAT_100745d00;
  _swift_allocObject(&DAT_100745d00,0x18,7);
  _swift_unknownObjectWeakInit(puVar4 + 0x10);
  FUN_1001d7668(&DAT_100782778,&DAT_100781c08,PTR__Combine__Publisher_>Combine__Publisher_1006fe8d8)
  ;
  this = (extension_Combine)::Combine::Publisher::_sink();
  lVar1 = _TtC11RichTextKit19RichTextCoordinator::cancellables;
  _swift_beginAccess(unaff_x20 + _TtC11RichTextKit19RichTextCoordinator::cancellables,auStack_68,
                     0x21,0);
  Combine::AnyCancellable::store(this,(undefined *)(unaff_x20 + lVar1));
  _swift_endAccess(auStack_68);
  _swift_release(puVar4);
  _swift_release(this);
  (**(code **)(lVar5 + 8))(auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar2);
  return;
}


// rea decompile_all
// name: FUN_100590adc
// address: 0x100590adc
// body: available
// range: 0x100590adc-0x100590c0b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100590adc(void)

{
  long lVar1;
  undefined *puVar2;
  AnyCancellable *this;
  long unaff_x20;
  undefined8 uVar3;
  undefined8 local_58 [3];
  
  uVar3 = *(undefined8 *)
           (*(long *)(unaff_x20 + _TtC11RichTextKit19RichTextCoordinator::context) +
           _TtC11RichTextKit15RichTextContext::actionPublisher);
  puVar2 = &DAT_100745d00;
  local_58[0] = uVar3;
  _swift_allocObject(&DAT_100745d00,0x18,7);
  _swift_unknownObjectWeakInit(puVar2 + 0x10);
  _swift_retain(uVar3);
  FUN_1001be828(&DAT_10077fbc0);
  FUN_1001d7668(&DAT_100782770,&DAT_10077fbc0,
                PTR__Combine__protocol_conformance_descriptor_for_Combine_PassthroughSubject<A,B>___Combine_Publisher_in_Combine_>Combine__Publisher_1006fe860
               );
  this = (extension_Combine)::Combine::Publisher::_sink();
  _swift_release(uVar3);
  _swift_release(puVar2);
  lVar1 = _TtC11RichTextKit19RichTextCoordinator::cancellables;
  _swift_beginAccess(unaff_x20 + _TtC11RichTextKit19RichTextCoordinator::cancellables,local_58,0x21,
                     0);
  Combine::AnyCancellable::store(this,(undefined *)(unaff_x20 + lVar1));
  _swift_endAccess(local_58);
  _swift_release(this);
  FUN_100590cbc();
  FUN_100590e30();
  FUN_100590fa4();
  FUN_100591118();
  FUN_10059128c();
  return;
}


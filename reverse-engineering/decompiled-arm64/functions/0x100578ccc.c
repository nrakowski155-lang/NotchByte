// rea decompile_all
// name: FUN_100578ccc
// address: 0x100578ccc
// body: available
// range: 0x100578ccc-0x100578d6b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100578ccc(undefined8 param_1,undefined8 param_2)

{
  Published *unaff_x20;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined1 local_48;
  
  _swift_getKeyPath(&DAT_10067fe78);
  _swift_getKeyPath(&DAT_10067fea0);
  local_60 = CONCAT71(local_60._1_7_,1);
  _swift_retain();
  Combine::Published::_set_subscript(unaff_x20,&local_60);
  local_50 = 0;
  local_48 = 0x30;
  local_60 = param_1;
  uStack_58 = param_2;
  Combine::PassthroughSubject::send
            (*(PassthroughSubject **)
              ((long)&unaff_x20->unknown + _TtC11RichTextKit15RichTextContext::actionPublisher),
             &local_60);
  return;
}


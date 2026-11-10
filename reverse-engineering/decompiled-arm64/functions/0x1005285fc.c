// rea decompile_all
// name: FUN_1005285fc
// address: 0x1005285fc
// body: available
// range: 0x1005285fc-0x10052864b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005285fc(void)

{
  long unaff_x20;
  undefined8 local_40;
  undefined1 uStack_38;
  undefined7 uStack_37;
  undefined1 uStack_30;
  undefined8 uStack_2f;
  
  local_40 = *(undefined8 *)(unaff_x20 + 0x10);
  uStack_38 = (undefined1)*(undefined8 *)(unaff_x20 + 0x18);
  uStack_2f = *(undefined8 *)(unaff_x20 + 0x21);
  uStack_37 = (undefined7)*(undefined8 *)(unaff_x20 + 0x19);
  uStack_30 = (undefined1)((ulong)*(undefined8 *)(unaff_x20 + 0x19) >> 0x38);
  Combine::PassthroughSubject::send
            (*(PassthroughSubject **)
              (*(long *)(unaff_x20 + 0x38) + _TtC11RichTextKit15RichTextContext::actionPublisher),
             &local_40);
  return;
}


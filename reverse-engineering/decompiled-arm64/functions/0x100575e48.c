// rea decompile_all
// name: FUN_100575e48
// address: 0x100575e48
// body: available
// range: 0x100575e48-0x100575edf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100575e48(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  long unaff_x20;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined1 local_48;
  
  uVar1 = 0;
  FUN_100537320();
  FUN_100537490();
  if (((uint)param_4 & 0xff) < 0xfe) {
    local_48 = (undefined1)param_4;
    local_60 = uVar1;
    uStack_58 = param_2;
    local_50 = param_3;
    Combine::PassthroughSubject::send
              (*(PassthroughSubject **)
                (unaff_x20 + _TtC11RichTextKit15RichTextContext::actionPublisher),&local_60);
    FUN_100575ee0(uVar1,param_2,param_3,param_4);
  }
  return;
}


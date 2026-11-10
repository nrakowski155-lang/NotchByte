// rea decompile_all
// name: FUN_10048bdf0
// address: 0x10048bdf0
// body: available
// range: 0x10048bdf0-0x10048be9b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10048bdf0(long *param_1,undefined1 param_2)

{
  long extraout_x8;
  long extraout_x12;
  undefined8 uVar1;
  undefined1 auStack_50 [16];
  long *local_40;
  undefined1 local_38;
  
  uVar1 = *(undefined8 *)(*param_1 + 0x70);
  local_40 = param_1;
  local_38 = param_2;
  Swift::AsyncStream::Continuation::BufferingPolicy::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  (**(code **)(extraout_x8 + 0x68))
            (auStack_50 + -extraout_x12,
             *(undefined4 *)
              PTR___enum_case_for_Swift_AsyncStream_Continuation_BufferingPolicy_unbounded<A>_Swift_AsyncStream<A>_Continuation_BufferingPolicy_Type___>_Swift_AsyncStream<A>_Continuation_BufferingPolicy_100702f70
            );
  Swift::AsyncStream::_init((BufferingPolicy)(__int8)uVar1);
  return;
}


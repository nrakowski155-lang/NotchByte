// rea decompile_all
// name: FUN_1000d5e54
// address: 0x1000d5e54
// body: available
// range: 0x1000d5e54-0x1000d5ebf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000d5ebc to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000d5e54(long param_1,long param_2)

{
  LottiePlaybackMode LVar1;
  undefined7 extraout_var;
  undefined *puVar2;
  
  LVar1 = Lottie::LottiePlaybackMode::typeMetadataAccessor();
  (**(code **)(*(long *)(CONCAT71(extraout_var,LVar1.value) + -8) + 8))
            (param_1,CONCAT71(extraout_var,LVar1.value));
  puVar2 = &DAT_100764df0;
  FUN_1000025c4();
  _swift_release(*(undefined8 *)(param_1 + *(int *)(puVar2 + 0x1c)));
  _swift_release(*(undefined8 *)(param_1 + *(int *)(param_2 + 0x14) + 8));
  _swift_release(*(undefined8 *)(param_1 + *(int *)(param_2 + 0x18)));
  return;
}


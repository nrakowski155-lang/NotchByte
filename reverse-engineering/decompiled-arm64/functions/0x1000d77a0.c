// rea decompile_all
// name: FUN_1000d77a0
// address: 0x1000d77a0
// body: available
// range: 0x1000d77a0-0x1000d7847 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000d7844 to 0x10059d624 _swift_deallocObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000d77a0(void)

{
  long lVar1;
  LottiePlaybackMode LVar2;
  long lVar3;
  undefined7 extraout_var;
  undefined *puVar4;
  long unaff_x20;
  ulong uVar5;
  
  lVar3 = 0;
  FUN_1000d62ac();
  uVar5 = (ulong)*(byte *)(*(long *)(lVar3 + -8) + 0x50);
  lVar1 = unaff_x20 + (uVar5 + 0x10 & (uVar5 ^ 0xffffffffffffffff));
  LVar2 = Lottie::LottiePlaybackMode::typeMetadataAccessor();
  (**(code **)(*(long *)(CONCAT71(extraout_var,LVar2.value) + -8) + 8))
            (lVar1,CONCAT71(extraout_var,LVar2.value));
  puVar4 = &DAT_100764df0;
  FUN_1000025c4();
  _swift_release(*(undefined8 *)(lVar1 + *(int *)(puVar4 + 0x1c)));
  _swift_release(*(undefined8 *)(lVar1 + *(int *)(lVar3 + 0x14) + 8));
  _swift_release(*(undefined8 *)(lVar1 + *(int *)(lVar3 + 0x18)));
  _swift_deallocObject();
  return;
}


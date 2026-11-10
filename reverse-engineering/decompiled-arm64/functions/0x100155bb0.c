// rea decompile_all
// name: FUN_100155bb0
// address: 0x100155bb0
// body: available
// range: 0x100155bb0-0x100155c33 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100155c30 to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100155bb0(long param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_50;
  undefined8 uStack_48;
  
  pcVar1 = *(code **)(param_1 + 0x88);
  uVar2 = *(undefined8 *)(param_1 + 0x90);
  uVar3 = *(undefined1 *)(param_1 + 0x98);
  FUN_1000086e8(pcVar1,uVar2,uVar3);
  pcVar4 = pcVar1;
  uVar5 = uVar2;
  FUN_1001889fc(pcVar1,uVar2,uVar3);
  FUN_1000087c0(pcVar1,uVar2,uVar3);
  local_50 = 0;
  uStack_48 = 0;
  (*pcVar4)(&local_50);
  _swift_release(uVar5);
  return;
}


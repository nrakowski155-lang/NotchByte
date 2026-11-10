// rea decompile_all
// name: FUN_10056ac24
// address: 0x10056ac24
// body: available
// range: 0x10056ac24-0x10056acbf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10056acbc to 0x10059d18c _free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10056ac24(undefined8 *param_1,ulong param_2)

{
  EnvironmentValues *this;
  undefined8 uVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)*param_1;
  puVar2[0x18] = *puVar2;
  uVar1 = *(undefined8 *)(puVar2 + 0x10);
  this = *(EnvironmentValues **)(puVar2 + 0x30);
  *(undefined8 *)(puVar2 + 0x20) = *(undefined8 *)(puVar2 + 8);
  *(undefined8 *)(puVar2 + 0x28) = uVar1;
  if ((param_2 & 1) == 0) {
    SwiftUI::EnvironmentValues::_set_subscript(this);
  }
  else {
    _swift_bridgeObjectRetain();
    _swift_bridgeObjectRetain(uVar1);
    SwiftUI::EnvironmentValues::_set_subscript(this);
    uVar1 = *(undefined8 *)(puVar2 + 0x10);
    _swift_bridgeObjectRelease(*(undefined8 *)(puVar2 + 8));
    _swift_bridgeObjectRelease(uVar1);
  }
  _free(puVar2);
  return;
}


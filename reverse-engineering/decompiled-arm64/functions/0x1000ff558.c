// rea decompile_all
// name: FUN_1000ff558
// address: 0x1000ff558
// body: available
// range: 0x1000ff558-0x1000ff5c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_1000ff558(undefined8 param_1,ID *param_2,long param_3)

{
  ID IVar1;
  undefined *puVar2;
  ID self;
  ID local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  self = *param_2;
  if ((self != 0) && (IVar1 = _objc_msgSend(self,"isValid"), (int)IVar1 != 0)) {
    uStack_28 = *(undefined8 *)(param_3 + 0x28);
    local_30 = *(undefined8 *)(param_3 + 0x20);
    puVar2 = &DAT_100766688;
    local_38 = self;
    FUN_1000025c4(&DAT_100766688);
    SwiftUI::State::set_wrappedValue((State *)&local_30,&local_38,puVar2);
  }
  return;
}


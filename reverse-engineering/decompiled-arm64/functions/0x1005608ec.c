// rea decompile_all
// name: FUN_1005608ec
// address: 0x1005608ec
// body: available
// range: 0x1005608ec-0x100560997 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100560994 to 0x10059d18c _free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005608ec(undefined8 *param_1,ulong param_2)

{
  EnvironmentValues *this;
  void *pvVar1;
  
  pvVar1 = (void *)*param_1;
  if ((param_2 & 1) == 0) {
    *(undefined8 *)((long)pvVar1 + 0x68) = *(undefined8 *)((long)pvVar1 + 0x38);
    *(undefined8 *)((long)pvVar1 + 0x60) = *(undefined8 *)((long)pvVar1 + 0x30);
    *(undefined8 *)((long)pvVar1 + 0x78) = *(undefined8 *)((long)pvVar1 + 0x48);
    *(undefined8 *)((long)pvVar1 + 0x70) = *(undefined8 *)((long)pvVar1 + 0x40);
    *(undefined8 *)((long)pvVar1 + 0x81) = *(undefined8 *)((long)pvVar1 + 0x51);
    *(undefined8 *)((long)pvVar1 + 0x79) = *(undefined8 *)((long)pvVar1 + 0x49);
    SwiftUI::EnvironmentValues::_set_subscript(*(EnvironmentValues **)((long)pvVar1 + 0xf0));
  }
  else {
    this = *(EnvironmentValues **)((long)pvVar1 + 0xf0);
    *(undefined8 *)((long)pvVar1 + 0x98) = *(undefined8 *)((long)pvVar1 + 0x38);
    *(undefined8 *)((long)pvVar1 + 0x90) = *(undefined8 *)((long)pvVar1 + 0x30);
    *(undefined8 *)((long)pvVar1 + 0xa8) = *(undefined8 *)((long)pvVar1 + 0x48);
    *(undefined8 *)((long)pvVar1 + 0xa0) = *(undefined8 *)((long)pvVar1 + 0x40);
    *(undefined8 *)((long)pvVar1 + 0xb1) = *(undefined8 *)((long)pvVar1 + 0x51);
    *(undefined8 *)((long)pvVar1 + 0xa9) = *(undefined8 *)((long)pvVar1 + 0x49);
    *(undefined8 *)((long)pvVar1 + 200) = *(undefined8 *)((long)pvVar1 + 0x38);
    *(undefined8 *)((long)pvVar1 + 0xc0) = *(undefined8 *)((long)pvVar1 + 0x30);
    *(undefined8 *)((long)pvVar1 + 0xd8) = *(undefined8 *)((long)pvVar1 + 0x48);
    *(undefined8 *)((long)pvVar1 + 0xd0) = *(undefined8 *)((long)pvVar1 + 0x40);
    *(undefined8 *)((long)pvVar1 + 0xe1) = *(undefined8 *)((long)pvVar1 + 0x51);
    *(undefined8 *)((long)pvVar1 + 0xd9) = *(undefined8 *)((long)pvVar1 + 0x49);
    FUN_10055d4dc((long)pvVar1 + 0x90);
    SwiftUI::EnvironmentValues::_set_subscript(this);
    *(undefined8 *)((long)pvVar1 + 0x68) = *(undefined8 *)((long)pvVar1 + 0x38);
    *(undefined8 *)((long)pvVar1 + 0x60) = *(undefined8 *)((long)pvVar1 + 0x30);
    *(undefined8 *)((long)pvVar1 + 0x78) = *(undefined8 *)((long)pvVar1 + 0x48);
    *(undefined8 *)((long)pvVar1 + 0x70) = *(undefined8 *)((long)pvVar1 + 0x40);
    *(undefined8 *)((long)pvVar1 + 0x81) = *(undefined8 *)((long)pvVar1 + 0x51);
    *(undefined8 *)((long)pvVar1 + 0x79) = *(undefined8 *)((long)pvVar1 + 0x49);
    FUN_10055d52c((long)pvVar1 + 0x60);
  }
  _free(pvVar1);
  return;
}


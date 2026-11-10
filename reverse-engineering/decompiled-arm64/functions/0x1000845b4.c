// rea decompile_all
// name: FUN_1000845b4
// address: 0x1000845b4
// body: available
// range: 0x1000845b4-0x100084627 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000845b4(undefined1 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined1 *param_6)

{
  undefined1 uVar1;
  Set SVar2;
  Set _all;
  undefined8 uVar3;
  
  uVar1 = *param_6;
  SVar2.unknown = &DAT_100616778;
  _swift_getKeyPath();
  _all = SwiftUI::Edge::Set::get_horizontal(SVar2);
  uVar3 = 0x4033000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)_all.unknown);
  *param_1 = uVar1;
  *(undefined **)(param_1 + 8) = SVar2.unknown;
  *(undefined8 *)(param_1 + 0x10) = 0;
  param_1[0x18] = 0;
  param_1[0x20] = (char)_all.unknown;
  *(undefined8 *)(param_1 + 0x28) = uVar3;
  *(undefined8 *)(param_1 + 0x30) = param_3;
  *(undefined8 *)(param_1 + 0x38) = param_4;
  *(undefined8 *)(param_1 + 0x40) = param_5;
  param_1[0x48] = 0;
  return;
}


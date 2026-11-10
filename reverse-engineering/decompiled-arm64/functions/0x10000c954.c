// rea decompile_all
// name: FUN_10000c954
// address: 0x10000c954
// body: available
// range: 0x10000c954-0x10000c9af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


code * FUN_10000c954(undefined8 *param_1)

{
  EmptyAnimatableData EVar1;
  EmptyAnimatableData EVar2;
  Animatable *unaff_x20;
  
  EVar1.unknown = _malloc(0x28);
  *param_1 = EVar1.unknown;
  EVar2.unknown = EVar1.unknown;
  (extension_SwiftUI)::SwiftUI::Animatable::_modify_animatableData(unaff_x20,EVar1);
  *(undefined **)(EVar1.unknown + 0x20) = EVar2.unknown;
  return FUN_10000c9b0;
}


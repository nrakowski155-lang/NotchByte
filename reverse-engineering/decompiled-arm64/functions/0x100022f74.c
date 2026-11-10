// rea decompile_all
// name: FUN_100022f74
// address: 0x100022f74
// body: available
// range: 0x100022f74-0x100022fff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100022f74(undefined8 param_1,long param_2)

{
  int iVar1;
  State SVar2;
  undefined8 extraout_x8;
  long extraout_x12;
  long extraout_x13;
  undefined8 uVar3;
  long unaff_x20;
  
  uVar3 = *(undefined8 *)(param_2 + 0x10);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(param_1);
  iVar1 = *(int *)(param_2 + 0x48);
  (**(code **)(extraout_x13 + 0x10))
            (&stack0xffffffffffffffd0 + -(extraout_x12 + 0xfU & 0xfffffffffffffff0),extraout_x8,
             uVar3);
  SVar2 = SwiftUI::State::typeMetadataAccessor();
  SwiftUI::State::set_wrappedValue
            ((State *)(unaff_x20 + iVar1),
             &stack0xffffffffffffffd0 + -(extraout_x12 + 0xfU & 0xfffffffffffffff0),
             SVar2.unfulfilled);
  return;
}


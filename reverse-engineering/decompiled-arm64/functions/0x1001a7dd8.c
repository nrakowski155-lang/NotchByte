// rea decompile_all
// name: FUN_1001a7dd8
// address: 0x1001a7dd8
// body: available
// range: 0x1001a7dd8-0x1001a7f2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001a7dd8(undefined8 param_1)

{
  long lVar1;
  undefined8 uVar2;
  Label LVar3;
  Label LVar4;
  long extraout_x8;
  undefined8 *unaff_x20;
  long lVar5;
  undefined8 uVar6;
  undefined8 auStack_80 [2];
  
  LVar3 = SwiftUI::ButtonStyleConfiguration::Label::typeMetadataAccessor();
  lVar5 = *(long *)(LVar3.unknown + -8);
  LVar4 = LVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  lVar1 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  uVar6 = *unaff_x20;
  SwiftUI::ButtonStyleConfiguration::get_label((ButtonStyleConfiguration)LVar4.unknown);
  if (DAT_100759d08 != -1) {
    _swift_once(&DAT_100759d08,FUN_1001a7cc4);
  }
  uVar2 = DAT_100782d10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  *(undefined8 *)((long)auStack_80 + lVar1) = param_1;
  *(undefined8 *)((long)auStack_80 + lVar1 + 8) = uVar6;
  _swift_retain(uVar2);
  FUN_1000025c4(&DAT_10076ba88);
  FUN_100003c50();
  FUN_1001a7f3c();
  (extension_SwiftUI)::SwiftUI::View::_animation();
  _swift_release(uVar2);
  (**(code **)(lVar5 + 8))(&stack0xffffffffffffff90 + lVar1,LVar3.unknown);
  return;
}


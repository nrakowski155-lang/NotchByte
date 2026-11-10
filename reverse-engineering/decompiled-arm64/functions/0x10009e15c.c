// rea decompile_all
// name: FUN_10009e15c
// address: 0x10009e15c
// body: available
// range: 0x10009e15c-0x10009e283 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10009e15c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  Set SVar2;
  long extraout_x8;
  long lVar3;
  undefined1 auStack_a0 [16];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  
  puVar1 = &DAT_100763408;
  FUN_1000025c4();
  lVar3 = *(long *)(puVar1 + -8);
  SVar2.unknown = puVar1;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar3 + 0x40));
  SVar2 = SwiftUI::Axis::Set::get_horizontal(SVar2);
  local_90 = param_3;
  uStack_88 = param_4;
  local_80 = param_1;
  local_78 = param_2;
  FUN_1000025c4(&DAT_100763410);
  FUN_10009f4cc();
  SwiftUI::ScrollView::_init(SVar2,true);
  FUN_100009b40(&DAT_100763490,&DAT_100763408,
                PTR_SwiftUI__SwiftUI__ScrollView<undefined>_>SwiftUI__View_1006ff440);
  (extension_SwiftUI)::SwiftUI::View::_scrollDisabled(true);
  (**(code **)(lVar3 + 8))(auStack_a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar1);
  return;
}


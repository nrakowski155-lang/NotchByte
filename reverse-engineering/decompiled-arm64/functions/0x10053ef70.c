// rea decompile_all
// name: FUN_10053ef70
// address: 0x10053ef70
// body: available
// range: 0x10053ef70-0x10053f02b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10053ef70(void)

{
  Color CVar1;
  Color CVar2;
  
  CVar1.unknown = &DAT_100780640;
  FUN_1001be828();
  _swift_allocObject();
  *(undefined8 *)(CVar1.unknown + 0x18) = 0x1e;
  *(undefined8 *)(CVar1.unknown + 0x10) = 0xf;
  CVar2 = SwiftUI::Color::get_black(CVar1);
  *(undefined **)(CVar1.unknown + 0x20) = CVar2.unknown;
  CVar2 = SwiftUI::Color::get_gray(CVar2);
  *(undefined **)(CVar1.unknown + 0x28) = CVar2.unknown;
  CVar2 = SwiftUI::Color::get_white(CVar2);
  *(undefined **)(CVar1.unknown + 0x30) = CVar2.unknown;
  CVar2 = SwiftUI::Color::get_red(CVar2);
  *(undefined **)(CVar1.unknown + 0x38) = CVar2.unknown;
  CVar2 = SwiftUI::Color::get_pink(CVar2);
  *(undefined **)(CVar1.unknown + 0x40) = CVar2.unknown;
  CVar2 = SwiftUI::Color::get_orange(CVar2);
  *(undefined **)(CVar1.unknown + 0x48) = CVar2.unknown;
  CVar2 = SwiftUI::Color::get_yellow(CVar2);
  *(undefined **)(CVar1.unknown + 0x50) = CVar2.unknown;
  CVar2 = SwiftUI::Color::get_indigo(CVar2);
  *(undefined **)(CVar1.unknown + 0x58) = CVar2.unknown;
  CVar2 = SwiftUI::Color::get_purple(CVar2);
  *(undefined **)(CVar1.unknown + 0x60) = CVar2.unknown;
  CVar2 = SwiftUI::Color::get_blue(CVar2);
  *(undefined **)(CVar1.unknown + 0x68) = CVar2.unknown;
  CVar2 = SwiftUI::Color::get_cyan(CVar2);
  *(undefined **)(CVar1.unknown + 0x70) = CVar2.unknown;
  CVar2 = SwiftUI::Color::get_teal(CVar2);
  *(undefined **)(CVar1.unknown + 0x78) = CVar2.unknown;
  CVar2 = SwiftUI::Color::get_mint(CVar2);
  *(undefined **)(CVar1.unknown + 0x80) = CVar2.unknown;
  CVar2 = SwiftUI::Color::get_green(CVar2);
  *(undefined **)(CVar1.unknown + 0x88) = CVar2.unknown;
  CVar2 = SwiftUI::Color::get_brown(CVar2);
  *(undefined **)(CVar1.unknown + 0x90) = CVar2.unknown;
  return CVar1.unknown;
}


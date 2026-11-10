// rea decompile_all
// name: FUN_10004463c
// address: 0x10004463c
// body: available
// range: 0x10004463c-0x100044737 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10004463c(undefined8 *param_1)

{
  ColorResource CVar1;
  ColorResource CVar2;
  Color CVar3;
  Color CVar4;
  long extraout_x8;
  ColorResource CVar5;
  long lVar6;
  code *pcVar7;
  
  CVar1 = DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  lVar6 = *(long *)(CVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  CVar5.unknown = &stack0xffffffffffffffc0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  if (DAT_100759d38 != -1) {
    _swift_once(&DAT_100759d38,FUN_1001baa4c);
  }
  CVar2 = CVar1;
  FUN_100009074(CVar1.unknown,&DAT_100782d58);
  pcVar7 = *(code **)(lVar6 + 0x10);
  (*pcVar7)(CVar5.unknown,CVar2.unknown,CVar1.unknown);
  CVar3 = SwiftUI::Color::init(CVar5);
  (*pcVar7)(CVar5.unknown,CVar2.unknown,CVar1.unknown);
  CVar4 = SwiftUI::Color::init(CVar5);
  *param_1 = 0x3ff199999999999a;
  param_1[1] = CVar3.unknown;
  *(undefined2 *)(param_1 + 2) = 0x100;
  param_1[3] = 0x3ff199999999999a;
  param_1[4] = CVar4.unknown;
  *(undefined2 *)(param_1 + 5) = 0x100;
  return;
}


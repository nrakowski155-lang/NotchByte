// rea decompile_all
// name: FUN_10000818c
// address: 0x10000818c
// body: available
// range: 0x10000818c-0x10000827b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10000818c(undefined8 *param_1)

{
  Design DVar1;
  undefined *puVar2;
  Image IVar3;
  undefined7 extraout_var;
  Font FVar4;
  Color CVar5;
  Color CVar6;
  long extraout_x8;
  String systemName;
  
  puVar2 = &DAT_10075e588;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  systemName.bridgeObject = (void *)0x80000001005a2600;
  systemName.str = (char *)0xd000000000000011;
  IVar3 = SwiftUI::Image::init(systemName);
  DVar1 = SwiftUI::Font::Design::typeMetadataAccessor();
  (**(code **)(*(long *)(CONCAT71(extraout_var,DVar1.value) + -8) + 0x38))
            (&stack0xffffffffffffffc0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),1,1,
             CONCAT71(extraout_var,DVar1.value));
  FVar4 = SwiftUI::Font::_system((CGFloat)0x0,(Font)0x1);
  FUN_100009a38(&stack0xffffffffffffffc0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),&DAT_10075e588
               );
  CVar5.unknown = &DAT_1006113c0;
  _swift_getKeyPath();
  CVar6 = SwiftUI::Color::get_gray(CVar5);
  *param_1 = IVar3.unknown;
  param_1[1] = CVar5.unknown;
  param_1[2] = FVar4.unknown;
  param_1[3] = CVar6.unknown;
  return;
}


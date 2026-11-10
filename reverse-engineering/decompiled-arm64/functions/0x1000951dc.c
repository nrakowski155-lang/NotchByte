// rea decompile_all
// name: FUN_1000951dc
// address: 0x1000951dc
// body: available
// range: 0x1000951dc-0x1000952d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000951dc(undefined8 *param_1,CGFloat param_2)

{
  Design DVar1;
  undefined *puVar2;
  Weight WVar3;
  undefined7 extraout_var;
  Font FVar4;
  undefined *puVar5;
  long extraout_x8;
  undefined8 *unaff_x20;
  undefined *puVar6;
  undefined8 uVar7;
  
  puVar2 = &DAT_10075e588;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  uVar7 = *unaff_x20;
  puVar6 = (undefined *)unaff_x20[2];
  puVar2 = &DAT_100617438;
  _swift_getKeyPath();
  WVar3.unknown = puVar6;
  _swift_retain();
  SwiftUI::Font::Weight::get_semibold(WVar3);
  DVar1 = SwiftUI::Font::Design::typeMetadataAccessor();
  (**(code **)(*(long *)(CONCAT71(extraout_var,DVar1.value) + -8) + 0x38))
            (&stack0xffffffffffffffb0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),1,1,
             CONCAT71(extraout_var,DVar1.value));
  FVar4 = SwiftUI::Font::_system(param_2,(Font)0x0);
  FUN_100021718(&stack0xffffffffffffffb0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puVar5 = &DAT_100617468;
  _swift_getKeyPath();
  *param_1 = uVar7;
  param_1[1] = puVar2;
  param_1[2] = puVar6;
  param_1[3] = puVar5;
  param_1[4] = FVar4.unknown;
  param_1[5] = 0x4000000000000000;
  return;
}


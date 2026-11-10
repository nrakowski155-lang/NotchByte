// rea decompile_all
// name: FUN_100168108
// address: 0x100168108
// body: available
// range: 0x100168108-0x1001682b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100168108(long param_1,ToggleStyleConfiguration_conflict param_2,undefined8 param_3)

{
  Label LVar1;
  Alignment AVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long extraout_x12_00;
  code *pcVar5;
  undefined1 *puVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  
  uVar4 = param_3;
  LVar1 = SwiftUI::ToggleStyleConfiguration::Label::typeMetadataAccessor();
  lVar10 = *(long *)(LVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  puVar6 = &stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar7 = (long)puVar6 - extraout_x12;
  AVar2.unknown = &DAT_10076a3d8;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(AVar2.unknown + -8) + 0x40));
  lVar8 = lVar7 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar9 = (undefined8 *)(lVar8 - extraout_x12_00);
  AVar2 = SwiftUI::Alignment::get_center(AVar2);
  *puVar9 = AVar2.unknown;
  puVar9[1] = uVar4;
  puVar3 = &DAT_10076a3e0;
  FUN_1000025c4();
  FUN_1001682b4((long)puVar9 + (long)*(int *)(puVar3 + 0x2c),param_2.unknown,param_3);
  SwiftUI::ToggleStyleConfiguration::get_label(param_2);
  FUN_100009848(puVar9,lVar8,&DAT_10076a3d8);
  pcVar5 = *(code **)(lVar10 + 0x10);
  (*pcVar5)(puVar6,lVar7,LVar1.unknown);
  FUN_100009848(lVar8,param_1,&DAT_10076a3d8);
  puVar3 = &DAT_10076a3e8;
  FUN_1000025c4();
  (*pcVar5)(param_1 + *(int *)(puVar3 + 0x30),puVar6,LVar1.unknown);
  pcVar5 = *(code **)(lVar10 + 8);
  (*pcVar5)(lVar7,LVar1.unknown);
  FUN_100009a38(puVar9,&DAT_10076a3d8);
  (*pcVar5)(puVar6,LVar1.unknown);
  FUN_100009a38(lVar8,&DAT_10076a3d8);
  return;
}


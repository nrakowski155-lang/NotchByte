// rea decompile_all
// name: FUN_10053b954
// address: 0x10053b954
// body: available
// range: 0x10053b954-0x10053bb8b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10053b954(undefined8 param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  IconOnlyLabelStyle IVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  IconOnlyLabelStyle IVar6;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 local_b0;
  long local_a8;
  undefined1 *local_90;
  undefined1 *local_70;
  undefined1 local_61;
  
  local_b0 = param_1;
  IVar2 = SwiftUI::IconOnlyLabelStyle::typeMetadataAccessor();
  local_a8 = *(long *)(IVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a8 + 0x40));
  lVar8 = (long)&local_b0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_100780530;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar11 = lVar8 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10077fe50;
  FUN_1001be828();
  lVar9 = *(long *)(puVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  lVar7 = lVar11 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_100780518;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar10 = lVar7 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  local_61 = *param_2;
  local_90 = &local_61;
  local_70 = local_90;
  SwiftUI::Label::_init();
  uVar1 = local_61;
  (**(code **)(lVar9 + 0x10))(lVar11,lVar7,puVar4);
  *(undefined1 *)(lVar11 + *(int *)(puVar3 + 0x24)) = uVar1;
  FUN_10053c220(lVar11,lVar10);
  *(undefined1 *)(lVar10 + *(int *)(puVar5 + 0x24)) = uVar1;
  FUN_10024dacc(lVar11,&DAT_100780530);
  (**(code **)(lVar9 + 8))(lVar7,puVar4);
  IVar6 = SwiftUI::IconOnlyLabelStyle::init();
  FUN_10053bc9c();
  puVar3 = IVar6.unknown;
  FUN_10053bdc4();
  (extension_SwiftUI)::SwiftUI::View::_labelStyle
            (local_b0,lVar8,puVar5,IVar2.unknown,IVar6.unknown,puVar3);
  (**(code **)(local_a8 + 8))(lVar8,IVar2.unknown);
  FUN_10024dacc(lVar10,&DAT_100780518);
  return;
}


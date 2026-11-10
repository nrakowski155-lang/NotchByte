// rea decompile_all
// name: FUN_100101c64
// address: 0x100101c64
// body: available
// range: 0x100101c64-0x100101f1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100101c64(long param_1,undefined8 param_2)

{
  int iVar1;
  ContentTransition CVar2;
  undefined *puVar3;
  undefined *puVar4;
  VerticalAlignment VVar5;
  undefined *puVar6;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long lVar7;
  ContentTransition CVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long alStack_80 [2];
  
  alStack_80[1] = param_1;
  CVar2 = SwiftUI::ContentTransition::typeMetadataAccessor();
  lVar9 = *(long *)(CVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  lVar7 = (long)alStack_80 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_100766818;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  CVar8.unknown = (undefined *)(lVar7 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar3 = &DAT_100766820;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar11 = (long)CVar8.unknown - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_100766828;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar12 = lVar11 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  VVar5.unknown = &DAT_100766830;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(VVar5.unknown + -8) + 0x40));
  lVar10 = lVar12 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  VVar5 = SwiftUI::VerticalAlignment::get_center(VVar5);
  *(undefined **)CVar8.unknown = VVar5.unknown;
  *(undefined8 *)((long)CVar8.unknown + 8) = 0;
  *(undefined1 *)((long)CVar8.unknown + 0x10) = 0;
  puVar6 = &DAT_100766838;
  FUN_1000025c4();
  FUN_100101f20((long)CVar8.unknown + (long)*(int *)(puVar6 + 0x2c),param_2);
  FUN_100009848(CVar8.unknown,lVar11,&DAT_100766818);
  *(undefined2 *)(lVar11 + *(int *)(puVar3 + 0x24)) = 1;
  FUN_100009a38(CVar8.unknown,&DAT_100766818);
  SwiftUI::ContentTransition::get_identity(CVar8);
  puVar3 = &DAT_10061cfd0;
  _swift_getKeyPath();
  iVar1 = *(int *)(puVar4 + 0x24);
  puVar4 = &DAT_10075e778;
  FUN_1000025c4();
  (**(code **)(lVar9 + 0x10))(lVar12 + iVar1 + (long)*(int *)(puVar4 + 0x1c),lVar7,CVar2.unknown);
  *(undefined **)(lVar12 + iVar1) = puVar3;
  FUN_100009848(lVar11,lVar12,&DAT_100766820);
  (**(code **)(lVar9 + 8))(lVar7,CVar2.unknown);
  FUN_100009a38(lVar11,&DAT_100766820);
  FUN_100009848(lVar12,lVar10,&DAT_100766828);
  FUN_100009a38(lVar12,&DAT_100766828);
  puVar3 = &DAT_10061d000;
  _swift_getKeyPath();
  lVar7 = alStack_80[1];
  FUN_100009848(lVar10,alStack_80[1],&DAT_100766830);
  puVar4 = &DAT_100766840;
  FUN_1000025c4();
  iVar1 = *(int *)(puVar4 + 0x24);
  *(undefined8 *)(lVar7 + iVar1) = puVar3;
  *(undefined1 *)((undefined8 *)(lVar7 + iVar1) + 1) = 2;
  FUN_100009a38(lVar10,&DAT_100766830);
  return;
}


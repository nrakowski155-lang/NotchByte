// rea decompile_all
// name: FUN_10002b310
// address: 0x10002b310
// body: available
// range: 0x10002b310-0x10002b5f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10002b310(long param_1)

{
  int iVar1;
  long lVar2;
  ColorResource CVar3;
  undefined *puVar4;
  undefined *puVar5;
  VerticalAlignment VVar6;
  undefined *puVar7;
  ColorResource CVar8;
  Color CVar9;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  ulong uVar10;
  long extraout_x12;
  long lVar11;
  ulong uVar12;
  long lVar13;
  ColorResource CVar14;
  undefined8 *puVar15;
  long local_80 [4];
  
  lVar2 = 0;
  local_80[3] = param_1;
  FUN_10002a81c();
  local_80[0] = *(long *)(lVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar2 = (long)local_80 - (extraout_x12 + 0xfU & 0xfffffffffffffff0);
  local_80[1] = extraout_x12;
  local_80[2] = lVar2;
  CVar3 = DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  lVar11 = *(long *)(CVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  CVar14.unknown = (undefined *)(lVar2 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puVar4 = &DAT_10075f838;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  puVar15 = (undefined8 *)(CVar14.unknown + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar4 = &DAT_10075f840;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar13 = (long)puVar15 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_10075f848;
  FUN_1000025c4();
  VVar6.unknown = puVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar2 = lVar13 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  VVar6 = SwiftUI::VerticalAlignment::get_top(VVar6);
  *puVar15 = VVar6.unknown;
  puVar15[1] = 0x4018000000000000;
  *(undefined1 *)(puVar15 + 2) = 0;
  puVar7 = &DAT_10075f850;
  FUN_1000025c4();
  FUN_10002b5f8((long)puVar15 + (long)*(int *)(puVar7 + 0x2c));
  if (DAT_100759d38 != -1) {
    _swift_once(&DAT_100759d38,FUN_1001baa4c);
  }
  CVar8 = CVar3;
  FUN_100009074(CVar3.unknown,&DAT_100782d58);
  (**(code **)(lVar11 + 0x10))(CVar14.unknown,CVar8.unknown,CVar3.unknown);
  CVar9 = SwiftUI::Color::init(CVar14);
  FUN_100009848(puVar15,lVar13,&DAT_10075f838);
  *(undefined **)(lVar13 + *(int *)(puVar4 + 0x24)) = CVar9.unknown;
  FUN_100009a38(puVar15,&DAT_10075f838);
  lVar11 = local_80[2];
  FUN_100009368();
  uVar10 = (ulong)*(byte *)(local_80[0] + 0x50);
  uVar12 = uVar10 + 0x10 & (uVar10 ^ 0xffffffffffffffff);
  puVar4 = &DAT_1007052d0;
  _swift_allocObject(&DAT_1007052d0,uVar12 + local_80[1],uVar10 | 7);
  FUN_10002dd94(lVar11,puVar4 + uVar12);
  FUN_100009848(lVar13,lVar2,&DAT_10075f840);
  puVar15 = (undefined8 *)(lVar2 + *(int *)(puVar5 + 0x24));
  *puVar15 = FUN_10002ddd8;
  puVar15[1] = puVar4;
  puVar15[2] = 0;
  puVar15[3] = 0;
  FUN_100009a38(lVar13,&DAT_10075f840);
  lVar11 = local_80[3];
  FUN_100009848(lVar2,local_80[3],&DAT_10075f848);
  puVar4 = &DAT_10075f858;
  FUN_1000025c4();
  iVar1 = *(int *)(puVar4 + 0x24);
  ((undefined8 *)(lVar11 + iVar1))[1] = 0;
  *(undefined8 *)(lVar11 + iVar1) = 0x400c000000000000;
  FUN_100009a38(lVar2,&DAT_10075f848);
  return;
}


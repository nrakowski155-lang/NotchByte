// rea decompile_all
// name: FUN_100198e60
// address: 0x100198e60
// body: available
// range: 0x100198e60-0x1001990bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100198e60(long param_1,undefined8 param_2,code *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  ColorResource CVar3;
  undefined *puVar4;
  VerticalAlignment VVar5;
  undefined *puVar6;
  undefined8 uVar7;
  ColorResource CVar8;
  Color CVar9;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar10;
  undefined8 *unaff_x20;
  ColorResource CVar11;
  long lVar12;
  undefined8 *puVar13;
  long alStack_110 [6];
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  alStack_110[1] = param_1;
  CVar3 = DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  lVar10 = *(long *)(CVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  CVar11.unknown = (undefined *)((long)alStack_110 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puVar4 = &DAT_10076b428;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  puVar13 = (undefined8 *)(CVar11.unknown + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar4 = &DAT_10076b430;
  FUN_1000025c4();
  VVar5.unknown = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar12 = (long)puVar13 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  VVar5 = SwiftUI::VerticalAlignment::get_center(VVar5);
  *puVar13 = VVar5.unknown;
  puVar13[1] = 0x4028000000000000;
  *(undefined1 *)(puVar13 + 2) = 0;
  puVar6 = &DAT_10076b438;
  FUN_1000025c4();
  FUN_1001990bc((long)puVar13 + (long)*(int *)(puVar6 + 0x2c));
  if (DAT_100759d10 != -1) {
    param_3 = FUN_1001ab2bc;
    _swift_once(&DAT_100759d10);
  }
  uVar2 = DAT_100782d18;
  uStack_98 = unaff_x20[0xd];
  local_a0 = unaff_x20[0xc];
  uStack_88 = unaff_x20[0xf];
  uStack_90 = unaff_x20[0xe];
  uStack_78 = unaff_x20[0x11];
  local_80 = unaff_x20[0x10];
  local_70 = unaff_x20[0x12];
  uStack_d8 = unaff_x20[5];
  local_e0 = unaff_x20[4];
  uStack_c8 = unaff_x20[7];
  uStack_d0 = unaff_x20[6];
  uStack_b8 = unaff_x20[9];
  local_c0 = unaff_x20[8];
  uStack_a8 = unaff_x20[0xb];
  uStack_b0 = unaff_x20[10];
  alStack_110[3] = unaff_x20[1];
  alStack_110[2] = *unaff_x20;
  alStack_110[5] = unaff_x20[3];
  alStack_110[4] = unaff_x20[2];
  uVar7 = DAT_100782d18;
  _swift_retain();
  FUN_100107fc0();
  FUN_100009848(puVar13,lVar12,&DAT_10076b428);
  puVar1 = (undefined8 *)(lVar12 + *(int *)(puVar4 + 0x24));
  *puVar1 = uVar2;
  puVar1[1] = uVar7;
  puVar1[2] = param_3;
  FUN_100009a38(puVar13,&DAT_10076b428);
  if (DAT_100759d38 != -1) {
    _swift_once(&DAT_100759d38,FUN_1001baa4c);
  }
  CVar8 = CVar3;
  FUN_100009074(CVar3.unknown,&DAT_100782d58);
  (**(code **)(lVar10 + 0x10))(CVar11.unknown,CVar8.unknown,CVar3.unknown);
  CVar9 = SwiftUI::Color::init(CVar11);
  lVar10 = alStack_110[1];
  FUN_100009848(lVar12,alStack_110[1],&DAT_10076b430);
  puVar4 = &DAT_10076b440;
  FUN_1000025c4();
  *(undefined **)(lVar10 + *(int *)(puVar4 + 0x24)) = CVar9.unknown;
  FUN_100009a38(lVar12,&DAT_10076b430);
  return;
}


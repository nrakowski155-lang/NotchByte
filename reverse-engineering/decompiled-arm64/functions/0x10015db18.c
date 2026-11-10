// rea decompile_all
// name: FUN_10015db18
// address: 0x10015db18
// body: available
// range: 0x10015db18-0x10015dd3b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10015db18(long param_1,long param_2,undefined8 param_3,long param_4,undefined8 *param_5)

{
  undefined8 *puVar1;
  byte bVar2;
  byte bVar3;
  ColorResource CVar4;
  undefined *puVar5;
  Alignment AVar6;
  ColorResource CVar7;
  Color CVar8;
  code *pcVar9;
  long extraout_x8;
  long extraout_x8_00;
  long lVar10;
  ColorResource CVar11;
  undefined8 uVar12;
  long lVar13;
  undefined1 auStack_110 [32];
  byte local_f0;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined1 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 local_70;
  
  CVar4 = DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  lVar13 = *(long *)(CVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  CVar11.unknown = auStack_110 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_100769e08;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar10 = (long)CVar11.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  bVar3 = param_2 != 0;
  if (*(long *)(param_4 + 0x10) + -1 == param_2) {
    bVar3 = 2;
  }
  bVar2 = 3;
  if (*(long *)(param_4 + 0x10) != 1) {
    bVar2 = bVar3;
  }
  FUN_10015dd3c(lVar10,param_3,bVar2,param_4,param_2,param_5);
  uStack_d8 = param_5[1];
  local_e0 = *param_5;
  uStack_c8 = param_5[3];
  uStack_d0 = param_5[2];
  uStack_b8 = param_5[5];
  local_c0 = param_5[4];
  local_b0 = *(undefined1 *)(param_5 + 6);
  local_a0 = local_e0;
  uStack_98 = uStack_d8;
  uStack_90 = uStack_d0;
  uStack_88 = uStack_c8;
  local_80 = local_c0;
  uStack_78 = uStack_b8;
  local_70 = local_b0;
  FUN_10005b688(&local_a0,FUN_10005afb4);
  FUN_1001881b4(auStack_110);
  pcVar9 = FUN_10005b054;
  FUN_10005b688(param_5);
  AVar6.unknown = auStack_110;
  FUN_1000360f8();
  AVar6 = SwiftUI::Alignment::get_trailing(AVar6);
  if ((bVar2 < 2) && ((local_f0 & 1) != 0)) {
    if (DAT_100759d48 != -1) {
      _swift_once(&DAT_100759d48,FUN_1001bab7c);
    }
    CVar7 = CVar4;
    FUN_100009074(CVar4.unknown,&DAT_100782d88);
    (**(code **)(lVar13 + 0x10))(CVar11.unknown,CVar7.unknown,CVar4.unknown);
    CVar8 = SwiftUI::Color::init(CVar11);
    uVar12 = 0x3fe8000000000000;
  }
  else {
    CVar8.unknown = (undefined *)0x0;
    uVar12 = 0;
  }
  FUN_100009848(lVar10,param_1,&DAT_100769e08);
  puVar5 = &DAT_100769df0;
  FUN_1000025c4();
  puVar1 = (undefined8 *)(param_1 + *(int *)(puVar5 + 0x24));
  *puVar1 = CVar8.unknown;
  puVar1[1] = uVar12;
  puVar1[2] = AVar6.unknown;
  puVar1[3] = pcVar9;
  FUN_100009a38(lVar10,&DAT_100769e08);
  return;
}


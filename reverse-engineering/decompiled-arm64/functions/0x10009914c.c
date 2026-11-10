// rea decompile_all
// name: thunk_FUN_100098ecc
// address: 0x10009914c
// body: available
// range: 0x10009914c-0x10009914f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001000990c0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void thunk_FUN_100098ecc(undefined8 *param_1,undefined *param_2)

{
  undefined1 uVar1;
  undefined *puVar2;
  long lVar3;
  Color CVar4;
  undefined1 *puVar5;
  AnyTransition AVar6;
  long extraout_x8;
  long extraout_x12;
  Alignment AVar7;
  undefined8 *unaff_x20;
  long lVar8;
  undefined8 uVar9;
  Alignment width;
  undefined1 auStack_140 [8];
  undefined8 uStack_138;
  undefined *puStack_130;
  undefined *puStack_128;
  long lStack_120;
  undefined8 uStack_118;
  undefined1 uStack_110;
  undefined8 uStack_108;
  undefined1 uStack_100;
  undefined *puStack_f8;
  undefined8 uStack_f0;
  undefined4 uStack_d7;
  undefined3 uStack_d3;
  undefined4 uStack_cf;
  undefined3 uStack_cb;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined7 uStack_98;
  undefined1 uStack_91;
  undefined7 uStack_90;
  undefined8 uStack_89;
  
  CVar4.unknown = (undefined *)SwiftUI::IdentityTransition::typeMetadataAccessor();
  lStack_120 = *(long *)(CVar4.unknown + -8);
  puStack_128 = CVar4.unknown;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lStack_120 + 0x40));
  puVar5 = auStack_140 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = (long)puVar5 - extraout_x12;
  puStack_130 = (undefined *)SwiftUI::Color::get_clear(CVar4);
  AVar7.unknown = (undefined *)*unaff_x20;
  uVar9 = unaff_x20[1];
  uVar1 = *(undefined1 *)(unaff_x20 + 2);
  FUN_100065498(AVar7.unknown,uVar9,uVar1);
  FUN_100187dd0(AVar7.unknown,uVar9,uVar1);
  width.unknown = param_2;
  FUN_1000654b4(AVar7.unknown,uVar9,uVar1);
  if ((double)param_2 == 0.0) {
    uStack_b8 = unaff_x20[4];
    uStack_c0 = unaff_x20[3];
    uStack_a8 = unaff_x20[6];
    uStack_b0 = unaff_x20[5];
    uStack_a0 = unaff_x20[7];
    uStack_98 = (undefined7)unaff_x20[8];
    uStack_89 = *(undefined8 *)((long)unaff_x20 + 0x4f);
    uStack_91 = (undefined1)*(undefined8 *)((long)unaff_x20 + 0x47);
    uStack_90 = (undefined7)((ulong)*(undefined8 *)((long)unaff_x20 + 0x47) >> 8);
    FUN_10002fe1c(&uStack_c0,FUN_10002e95c);
    FUN_1001879c8(&uStack_118);
    AVar7.unknown = (undefined *)&uStack_c0;
    FUN_10002fe1c(AVar7.unknown,FUN_10002e9c0);
    width.unknown = puStack_f8;
  }
  else {
    FUN_100065498(AVar7.unknown,uVar9,uVar1);
    FUN_100187dd0(AVar7.unknown,uVar9,uVar1);
    FUN_1000654b4(AVar7.unknown,uVar9,uVar1);
  }
  SwiftUI::Alignment::get_center(AVar7);
  SwiftUI::_FrameLayout::_init(width);
  uStack_138 = uStack_f0;
  SwiftUI::IdentityTransition::init();
  lVar3 = lStack_120;
  puVar2 = puStack_128;
  (**(code **)(lStack_120 + 0x10))(puVar5,lVar8,puStack_128);
  FUN_100099150();
  AVar6 = SwiftUI::AnyTransition::_init(puVar5,puVar2,puVar5);
  (**(code **)(lVar3 + 8))(lVar8,puVar2);
  *param_1 = puStack_130;
  param_1[1] = uStack_118;
  *(undefined1 *)(param_1 + 2) = uStack_110;
  *(undefined4 *)((long)param_1 + 0x11) = uStack_cf;
  *(uint *)((long)param_1 + 0x14) = CONCAT31(uStack_cb,uStack_cf._3_1_);
  param_1[3] = uStack_108;
  *(undefined1 *)(param_1 + 4) = uStack_100;
  *(undefined4 *)((long)param_1 + 0x21) = uStack_d7;
  *(uint *)((long)param_1 + 0x24) = CONCAT31(uStack_d3,uStack_d7._3_1_);
  param_1[5] = puStack_f8;
  param_1[6] = uStack_138;
  param_1[7] = AVar6.unknown;
  return;
}


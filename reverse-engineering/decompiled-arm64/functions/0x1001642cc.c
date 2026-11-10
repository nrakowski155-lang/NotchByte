// rea decompile_all
// name: FUN_1001642cc
// address: 0x1001642cc
// body: available
// range: 0x1001642cc-0x10016454f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001642cc(long param_1,ulong param_2,undefined *param_3,undefined8 param_4,
                  undefined8 param_5,uint param_6)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined *puVar6;
  VerticalAlignment VVar7;
  undefined *puVar8;
  Animation AVar9;
  Animation AVar10;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar11;
  long lVar12;
  Alignment AVar13;
  long alStack_a0 [2];
  undefined8 local_90 [4];
  undefined8 local_70;
  undefined8 uStack_68;
  
  lVar5 = 0;
  alStack_a0[1] = param_1;
  FUN_10014eb74();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar5 + -8) + 0x40));
  lVar4 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar12 = (long)alStack_a0 + lVar4;
  puVar6 = &DAT_10076a130;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  AVar13.unknown = (undefined *)(lVar12 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar6 = &DAT_10076a120;
  FUN_1000025c4();
  VVar7.unknown = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar11 = (long)AVar13.unknown - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  if ((param_2 & 1) != 0) {
    VVar7 = SwiftUI::VerticalAlignment::get_center(VVar7);
    *(undefined **)AVar13.unknown = VVar7.unknown;
    *(undefined8 *)((long)AVar13.unknown + 8) = 0x4020000000000000;
    *(undefined1 *)((long)AVar13.unknown + 0x10) = 0;
    puVar8 = &DAT_10076a268;
    FUN_1000025c4();
    AVar9.unknown = param_3;
    FUN_100164550((long)AVar13.unknown + (long)*(int *)(puVar8 + 0x2c),param_3,param_4,param_5,
                  param_6 & 1);
    AVar10 = SwiftUI::Animation::get_default(AVar9);
    AVar9 = AVar10;
    FUN_10014395c();
    FUN_10049b258(lVar12,param_3,param_4,param_5,param_6 & 1,lVar5,AVar9.unknown);
    uVar2 = *(undefined1 *)((long)local_90 + lVar4);
    FUN_10001d390(lVar12);
    FUN_100009848(AVar13.unknown,lVar11,&DAT_10076a130);
    iVar3 = *(int *)(puVar6 + 0x24);
    *(undefined8 *)(lVar11 + iVar3) = AVar10.unknown;
    *(undefined1 *)((undefined8 *)(lVar11 + iVar3) + 1) = uVar2;
    FUN_100009a38(AVar13.unknown,&DAT_10076a130);
    SwiftUI::Alignment::get_leading(AVar13);
    SwiftUI::_FrameLayout::_init((Alignment)0x4072c00000000000);
    lVar4 = alStack_a0[1];
    FUN_100009848(lVar11,alStack_a0[1],&DAT_10076a120);
    puVar6 = &DAT_10076a110;
    FUN_1000025c4();
    puVar1 = (undefined8 *)(lVar4 + *(int *)(puVar6 + 0x24));
    puVar1[1] = local_90[1];
    *puVar1 = local_90[0];
    puVar1[3] = local_90[3];
    puVar1[2] = local_90[2];
    puVar1[5] = uStack_68;
    puVar1[4] = local_70;
    FUN_100009a38(lVar11,&DAT_10076a120);
    (**(code **)(*(long *)(puVar6 + -8) + 0x38))(lVar4,0,1,puVar6);
    return;
  }
  puVar6 = &DAT_10076a110;
  FUN_1000025c4();
                    /* WARNING: Could not recover jumptable at 0x00010016454c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(puVar6 + -8) + 0x38))(alStack_a0[1],1,1,puVar6);
  return;
}


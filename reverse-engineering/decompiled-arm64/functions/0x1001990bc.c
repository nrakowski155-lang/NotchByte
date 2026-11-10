// rea decompile_all
// name: FUN_1001990bc
// address: 0x1001990bc
// body: available
// range: 0x1001990bc-0x1001993ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001990bc(long param_1,undefined *param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  Alignment AVar6;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x12;
  long extraout_x12_00;
  code *pcVar7;
  HorizontalAlignment HVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [8];
  undefined8 uStack_c0;
  undefined1 auStack_b8 [8];
  undefined8 auStack_b0 [2];
  undefined *apuStack_a0 [2];
  long local_90;
  long local_88;
  undefined *local_70;
  undefined8 local_68;
  
  puVar2 = &DAT_1007644d0;
  apuStack_a0[1] = param_2;
  local_88 = param_1;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar1 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar12 = (undefined8 *)((long)apuStack_a0 + lVar1);
  puVar2 = &DAT_1007644d8;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar9 = (long)puVar12 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = lVar9 - extraout_x12;
  puVar2 = &DAT_10076b448;
  FUN_1000025c4();
  lVar14 = *(long *)(puVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  HVar8.unknown = (undefined *)(lVar11 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  puVar3 = &DAT_10076b450;
  FUN_1000025c4();
  local_90 = *(long *)(puVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_90 + 0x40));
  lVar13 = (long)HVar8.unknown - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = lVar13 - extraout_x12_00;
  local_70 = param_2;
  FUN_1000025c4(&DAT_10076b458);
  FUN_10019a880();
  SwiftUI::Button::_init();
  local_68 = 0x3feb333333333333;
  puVar4 = &DAT_10076b488;
  FUN_100009b40(&DAT_10076b488,&DAT_10076b448,
                PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
  puVar5 = puVar4;
  FUN_1000096e8();
  (extension_SwiftUI)::SwiftUI::View::_buttonStyle
            (lVar10,&local_68,puVar2,&DAT_100716658,puVar4,puVar5);
  (**(code **)(lVar14 + 8))();
  HVar8 = SwiftUI::HorizontalAlignment::get_leading(HVar8);
  *puVar12 = HVar8.unknown;
  *(undefined8 *)((long)apuStack_a0 + lVar1 + 8) = 0x4000000000000000;
  *(undefined1 *)((long)&local_90 + lVar1) = 0;
  puVar4 = &DAT_10076b490;
  FUN_1000025c4();
  AVar6.unknown = apuStack_a0[1];
  FUN_100199b1c((long)puVar12 + (long)*(int *)(puVar4 + 0x2c));
  AVar6 = SwiftUI::Alignment::get_leading(AVar6);
  *(undefined **)(lVar10 + -0x10) = AVar6.unknown;
  *(undefined **)(lVar10 + -8) = puVar2;
  *(undefined1 *)(lVar10 + -0x18) = 1;
  *(undefined8 *)(lVar10 + -0x20) = 0;
  *(undefined1 *)(lVar10 + -0x28) = 1;
  *(undefined8 *)(lVar10 + -0x30) = 0;
  FUN_1000c2730(lVar11,0,1,0,1,0x7ff0000000000000,0,0,1);
  FUN_100009a38(puVar12,&DAT_1007644d0);
  lVar1 = local_90;
  pcVar7 = *(code **)(local_90 + 0x10);
  (*pcVar7)(lVar13,lVar10,puVar3);
  FUN_100009848(lVar11,lVar9,&DAT_1007644d8);
  lVar14 = local_88;
  (*pcVar7)(local_88,lVar13,puVar3);
  puVar2 = &DAT_10076b498;
  FUN_1000025c4();
  FUN_100009848(lVar9,lVar14 + *(int *)(puVar2 + 0x30),&DAT_1007644d8);
  FUN_100009a38(lVar11,&DAT_1007644d8);
  pcVar7 = *(code **)(lVar1 + 8);
  (*pcVar7)(lVar10,puVar3);
  FUN_100009a38(lVar9,&DAT_1007644d8);
  (*pcVar7)(lVar13,puVar3);
  return;
}


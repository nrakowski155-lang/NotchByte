// rea decompile_all
// name: FUN_100007c0c
// address: 0x100007c0c
// body: available
// range: 0x100007c0c-0x100007ff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100007efc */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100007c0c(long param_1,long param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  AnyTransition AVar6;
  long extraout_x8;
  long lVar7;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  ulong uVar8;
  code *pcVar9;
  long extraout_x12;
  UnitPoint UVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined *apuStack_c0 [2];
  long local_b0;
  undefined *puStack_a8;
  long local_a0;
  long local_98;
  long local_90;
  undefined *puStack_88;
  long local_80;
  undefined8 local_78;
  undefined8 local_70;
  char local_61;
  
  local_80 = param_1;
  puStack_88 = (undefined *)SwiftUI::ScaleTransition::typeMetadataAccessor();
  local_90 = *(long *)(puStack_88 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_90 + 0x40));
  lVar7 = (long)apuStack_c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_a0 = lVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar7 = lVar7 - extraout_x12;
  lVar1 = 0;
  local_98 = lVar7;
  FUN_1000084cc();
  lVar1 = *(long *)(lVar1 + -8);
  lVar15 = *(long *)(lVar1 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar7 = lVar7 - (lVar15 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_10075e520;
  FUN_1000025c4();
  lVar12 = *(long *)(puVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  UVar10.unknown = (undefined *)(lVar7 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar3 = &DAT_10075e528;
  FUN_1000025c4();
  local_b0 = *(long *)(puVar3 + -8);
  puStack_a8 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b0 + 0x40));
  lVar14 = (long)UVar10.unknown - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_10075e530;
  FUN_1000025c4();
  apuStack_c0[1] = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar13 = lVar14 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  local_70 = *(undefined8 *)(param_2 + 0x18);
  local_78 = CONCAT71(local_78._1_7_,*(undefined1 *)(param_2 + 0x10));
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue((State)(char)puVar3);
  if (local_61 != '\x01') {
    puVar2 = &DAT_10075e538;
    FUN_1000025c4();
    pcVar9 = *(code **)(*(long *)(puVar2 + -8) + 0x38);
    lVar1 = local_80;
  }
  else {
    FUN_100009368(param_2,lVar7,FUN_1000084cc);
    uVar8 = (ulong)*(byte *)(lVar1 + 0x50);
    uVar11 = uVar8 + 0x10 & (uVar8 ^ 0xffffffffffffffff);
    puVar3 = &DAT_100703ed0;
    _swift_allocObject(&DAT_100703ed0,uVar11 + lVar15,uVar8 | 7);
    FUN_1000093b0(lVar7,puVar3 + uVar11);
    FUN_1000025c4(&DAT_10075e540);
    FUN_1000095d8();
    SwiftUI::Button::_init();
    local_78 = 0x3feb333333333333;
    puVar3 = &DAT_10075e570;
    FUN_100009b40(&DAT_10075e570,&DAT_10075e520,
                  PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
    puVar4 = puVar3;
    FUN_1000096e8();
    (extension_SwiftUI)::SwiftUI::View::_buttonStyle
              (lVar14,&local_78,puVar2,&DAT_100716658,puVar3,puVar4);
    (**(code **)(lVar12 + 8))(UVar10.unknown,puVar2);
    UVar10 = SwiftUI::UnitPoint::get_center(UVar10);
    lVar7 = local_98;
    SwiftUI::ScaleTransition::init(1e-05,UVar10);
    puVar3 = puStack_88;
    lVar12 = local_90;
    (**(code **)(local_90 + 0x10))(local_a0,lVar7,puStack_88);
    puVar5 = &DAT_10075e580;
    FUN_100002a04(&DAT_10075e580,PTR_typeMetadataAccessor_1006ff9a0,
                  PTR_SwiftUI__SwiftUI__ScaleTransition_>SwiftUI__Transition_1006ff998);
    AVar6 = SwiftUI::AnyTransition::_init(puVar5,puVar3,puVar5);
    puVar2 = puStack_a8;
    lVar1 = local_b0;
    (**(code **)(local_b0 + 0x10))(lVar13,lVar14,puStack_a8);
    *(undefined **)(lVar13 + *(int *)(apuStack_c0[1] + 0x24)) = AVar6.unknown;
    (**(code **)(lVar12 + 8))(lVar7,puVar3);
    (**(code **)(lVar1 + 8))(lVar14,puVar2);
    lVar1 = local_80;
    FUN_100009848(lVar13,local_80,&DAT_10075e530);
    puVar2 = &DAT_10075e538;
    FUN_1000025c4();
    puVar5 = (undefined8 *)(lVar1 + *(int *)(puVar2 + 0x24));
    puVar5[1] = 0xc000000000000000;
    *puVar5 = 0x4000000000000000;
    FUN_100009a38(lVar13,&DAT_10075e530);
    pcVar9 = *(code **)(*(long *)(puVar2 + -8) + 0x38);
  }
  (*pcVar9)(lVar1,local_61 != '\x01',1,puVar2);
  return;
}


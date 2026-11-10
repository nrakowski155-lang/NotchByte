// rea decompile_all
// name: FUN_10002cafc
// address: 0x10002cafc
// body: available
// range: 0x10002cafc-0x10002ce8f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010002cdcc */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10002cafc(long param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  long lVar3;
  undefined *puVar4;
  undefined1 uVar5;
  long lVar6;
  undefined *puVar7;
  undefined *puVar8;
  AnyTransition AVar9;
  undefined8 uVar10;
  long extraout_x8;
  long extraout_x8_00;
  long lVar11;
  ulong uVar12;
  code *pcVar13;
  ulong uVar14;
  long lVar15;
  UnitPoint UVar16;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  long alStack_f0 [2];
  undefined1 auStack_e0 [16];
  undefined *local_d0;
  long local_c8;
  long local_c0;
  undefined *local_b8;
  long local_b0;
  long local_a8;
  undefined8 local_a0;
  undefined1 local_98;
  undefined7 uStack_97;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  ulong uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  
  lVar6 = 0;
  FUN_10002a81c();
  lVar15 = *(long *)(lVar6 + -8);
  lVar18 = *(long *)(lVar15 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar17 = (long)&local_d0 - (lVar18 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_10075f918;
  FUN_1000025c4();
  local_c0 = *(long *)(puVar7 + -8);
  local_b8 = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_c0 + 0x40));
  UVar16.unknown = (undefined *)(lVar17 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puVar7 = &DAT_10075f920;
  FUN_1000025c4();
  local_a8 = *(long *)(puVar7 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a8 + 0x40));
  lVar11 = (long)UVar16.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar1 = (undefined8 *)(param_4 + *(int *)(lVar6 + 0x20));
  local_68 = puVar1[3];
  uStack_78 = puVar1[1];
  uVar19 = *puVar1;
  local_70 = CONCAT71(local_70._1_7_,*(undefined1 *)(puVar1 + 2));
  local_b0 = lVar11;
  local_80 = uVar19;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue((State)(char)puVar7);
  uVar10 = local_a0;
  lVar3 = CONCAT71(uStack_97,local_98);
  if (lVar3 != 0) {
    uVar5 = (undefined1)local_90;
    puVar2 = (undefined1 *)(param_4 + *(int *)(lVar6 + 0x24));
    uStack_78 = *(ulong *)(puVar2 + 8);
    local_80 = CONCAT71(local_80._1_7_,*puVar2);
    local_d0 = puVar7;
    local_c8 = param_1;
    FUN_1000025c4();
    SwiftUI::State::get_wrappedValue((State)(char)puVar7);
    if ((char)local_a0 == '\x01') {
      FUN_100009368(param_4,lVar17,FUN_10002a81c);
      uVar12 = (ulong)*(byte *)(lVar15 + 0x50);
      uVar14 = uVar12 + 0x21 & (uVar12 ^ 0xffffffffffffffff);
      puVar7 = &DAT_100705348;
      _swift_allocObject(&DAT_100705348,uVar14 + lVar18,uVar12 | 7);
      *(undefined8 *)(puVar7 + 0x10) = uVar10;
      *(long *)(puVar7 + 0x18) = lVar3;
      puVar7[0x20] = uVar5;
      FUN_10002dd94(lVar17,puVar7 + uVar14);
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      *(undefined8 *)(lVar11 + -0x20) = uVar10;
      *(long *)(lVar11 + -0x18) = lVar3;
      *(undefined1 *)(lVar11 + -0x10) = uVar5;
      _swift_bridgeObjectRetain(lVar3);
      FUN_1000025c4(&DAT_10075f930);
      FUN_10002e4e0();
      SwiftUI::Button::_init();
      local_80 = 0x3feccccccccccccd;
      puVar7 = &DAT_10075f980;
      FUN_100009b40(&DAT_10075f980,&DAT_10075f918,
                    PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
      puVar8 = puVar7;
      FUN_1000096e8();
      lVar6 = local_b0;
      puVar4 = local_b8;
      (extension_SwiftUI)::SwiftUI::View::_buttonStyle
                (local_b0,&local_80,local_b8,&DAT_100716658,puVar7,puVar8);
      (**(code **)(local_c0 + 8))(UVar16.unknown,puVar4);
      UVar16 = SwiftUI::UnitPoint::get_center(UVar16);
      local_80 = 0x4038000000000000;
      uStack_78 = uStack_78 & 0xffffffffffffff00;
      local_70 = uVar19;
      local_68 = param_3;
      UVar16 = SwiftUI::UnitPoint::get_center(UVar16);
      local_a0 = 0x4038000000000000;
      local_98 = 1;
      local_90 = uVar19;
      uStack_88 = param_3;
      FUN_1000090c8();
      AVar9 = SwiftUI::AnyTransition::_modifier
                        (UVar16.unknown,&local_a0,&DAT_100706380,UVar16.unknown);
      lVar11 = local_a8;
      param_1 = local_c8;
      puVar4 = local_d0;
      (**(code **)(local_a8 + 0x10))(local_c8,lVar6,local_d0);
      puVar7 = &DAT_10075f928;
      FUN_1000025c4();
      *(undefined **)(param_1 + *(int *)(puVar7 + 0x24)) = AVar9.unknown;
      (**(code **)(lVar11 + 8))(lVar6,puVar4);
      _swift_bridgeObjectRelease(lVar3);
      pcVar13 = *(code **)(*(long *)(puVar7 + -8) + 0x38);
      uVar10 = 0;
      goto LAB_10002ce6c;
    }
    _swift_bridgeObjectRelease(lVar3);
    param_1 = local_c8;
  }
  puVar7 = &DAT_10075f928;
  FUN_1000025c4();
  pcVar13 = *(code **)(*(long *)(puVar7 + -8) + 0x38);
  uVar10 = 1;
LAB_10002ce6c:
  (*pcVar13)(param_1,uVar10,1,puVar7);
  return;
}


// rea decompile_all
// name: FUN_100121ec0
// address: 0x100121ec0
// body: available
// range: 0x100121ec0-0x100122253 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100121ec0(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  Binding BVar11;
  ushort local_190;
  undefined7 uStack_15f;
  undefined8 uStack_158;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined1 local_f0;
  undefined7 uStack_ef;
  undefined8 local_e8;
  undefined8 uStack_e0;
  byte local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  ushort local_80;
  
  uVar10 = param_1;
  FUN_1001222c0();
  FUN_10049b4ac(&local_d0,param_1,param_2,param_3,param_4 & 1,&DAT_100716b20,uVar10);
  uVar2 = uStack_c8;
  uVar1 = local_d0;
  BVar11.unknown = &DAT_10061f280;
  _swift_getKeyPath();
  FUN_1000025c4(&DAT_100768228);
  SwiftUI::Binding::_get_subscript(BVar11);
  _swift_release(uVar2);
  _swift_release(BVar11.unknown);
  _swift_release(uVar1);
  uVar2 = uStack_c8;
  uVar1 = local_d0;
  BVar11.unknown = &DAT_10061f2a0;
  _swift_getKeyPath();
  FUN_1000025c4(&DAT_100760728);
  SwiftUI::Binding::_get_subscript(BVar11);
  _swift_release(uVar2);
  _swift_release(BVar11.unknown);
  _swift_release(uVar1);
  BVar11.unknown = &DAT_10061f2c0;
  _swift_getKeyPath();
  FUN_1000025c4(&DAT_100760730);
  SwiftUI::Binding::_get_subscript(BVar11);
  _swift_release(uStack_140);
  _swift_release(BVar11.unknown);
  _swift_release(local_148);
  local_128 = uVar1;
  uStack_120 = uVar2;
  local_118 = local_c0;
  uStack_108 = 0x4038000000000000;
  uStack_110 = 0x4020000000000000;
  local_100 = 0;
  uStack_f8 = 0;
  local_f0 = 1;
  uStack_e0 = 0x4069000000000000;
  local_e8 = 0x3ff0000000000000;
  local_d8 = 2;
  FUN_10049b4ac(&local_d0,param_1,param_2,param_3,param_4 & 1,&DAT_100716b20,uVar10);
  BVar11.unknown = &DAT_10061f280;
  _swift_getKeyPath();
  SwiftUI::Binding::_get_subscript(BVar11);
  _swift_release(uStack_c8);
  _swift_release(BVar11.unknown);
  _swift_release(local_d0);
  BVar11.unknown = &DAT_10061f2a0;
  _swift_getKeyPath();
  SwiftUI::Binding::_get_subscript(BVar11);
  _swift_release(uStack_140);
  _swift_release(BVar11.unknown);
  _swift_release(local_148);
  uVar9 = uStack_e0;
  uVar8 = local_e8;
  uVar7 = uStack_f8;
  uVar6 = local_100;
  uVar5 = uStack_108;
  uVar4 = uStack_110;
  uVar3 = local_118;
  uVar10 = uStack_120;
  uVar2 = local_128;
  uVar1 = CONCAT71(uStack_ef,local_f0);
  local_190 = (ushort)local_d8;
  FUN_100043788(&local_128);
  FUN_1000025c4(&DAT_1007641b0);
  FUN_1000025c4(&DAT_10075e4b8);
  FUN_1000ba124();
  FUN_100009b40(&DAT_10075e4d0,&DAT_10075e4b8,
                PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
  (extension_SwiftUI)::SwiftUI::View::_contextMenu();
  uStack_a8 = uVar6;
  local_b0 = uVar5;
  uStack_a0 = uVar7;
  uStack_88 = uVar9;
  local_90 = uVar8;
  local_80 = local_190;
  uStack_c8 = uVar10;
  local_d0 = uVar2;
  uStack_b8 = uVar4;
  local_c0 = uVar3;
  uStack_98 = uVar1;
  FUN_100043870(&local_d0);
  _swift_release(uStack_158);
  _swift_release(CONCAT71(uStack_15f,1));
  FUN_100043870(&local_128);
  return;
}


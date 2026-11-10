// rea decompile_all
// name: FUN_1000b99a8
// address: 0x1000b99a8
// body: available
// range: 0x1000b99a8-0x1000b9e27 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000b99a8(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  double dVar7;
  long lVar8;
  code *pcVar9;
  bool bVar10;
  undefined8 *puVar11;
  Binding BVar12;
  double dVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  double dStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  ushort local_1f0;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  double dStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined1 local_150;
  undefined7 uStack_14f;
  undefined8 local_148;
  undefined8 uStack_140;
  byte local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  double local_118;
  long local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  ushort local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  long lStack_88;
  
  uVar1 = *param_1;
  uVar3 = param_1[1];
  uVar15 = param_1[2];
  uVar5 = *(undefined1 *)(param_1 + 3);
  puVar11 = param_1;
  FUN_1000ba1ac();
  FUN_10049b4ac(&local_130,uVar1,uVar3,uVar15,uVar5,&DAT_100710648);
  BVar12.unknown = &DAT_100618dd8;
  _swift_getKeyPath();
  FUN_1000025c4();
  SwiftUI::Binding::_get_subscript(BVar12);
  _swift_release(uStack_128);
  _swift_release(BVar12.unknown);
  _swift_release(local_130);
  BVar12.unknown = &DAT_100618df8;
  _swift_getKeyPath();
  local_130 = local_a0;
  uStack_128 = uStack_98;
  local_120 = local_90;
  local_118 = (double)lStack_88;
  FUN_1000025c4();
  SwiftUI::Binding::_get_subscript(BVar12);
  _swift_release(uStack_98);
  _swift_release(BVar12.unknown);
  _swift_release(local_a0);
  BVar12.unknown = &DAT_100618e18;
  _swift_getKeyPath();
  local_130 = local_b8;
  uStack_128 = uStack_b0;
  local_120 = local_a8;
  FUN_1000025c4(&DAT_100760730);
  SwiftUI::Binding::_get_subscript(BVar12);
  _swift_release(uStack_b0);
  _swift_release(BVar12.unknown);
  _swift_release(local_b8);
  uVar2 = param_1[4];
  uVar4 = param_1[5];
  uVar16 = param_1[6];
  uVar6 = *(undefined1 *)(param_1 + 7);
  FUN_100035eec();
  FUN_10049b258(&local_130,uVar2,uVar4,uVar16,uVar6,&DAT_100705658,local_b8);
  dVar7 = local_118;
  lVar18 = *(long *)((long)local_118 + 0x10);
  if (lVar18 == 0) {
    _swift_bridgeObjectRelease(local_118);
    dStack_170 = 0.0;
  }
  else {
    _swift_bridgeObjectRetain(local_118);
    lVar17 = 0;
    lVar14 = 0x20;
    do {
      FUN_10019bb8c(&local_130,*(undefined1 *)((long)dVar7 + lVar14));
      lVar8 = local_110;
      dVar13 = local_118;
      FUN_10003655c(&local_130,local_118);
      (**(code **)(lVar8 + 0x10))(dVar13,lVar8);
      bVar10 = SCARRY8(lVar17,(long)dVar13);
      lVar17 = lVar17 + (long)dVar13;
      if (bVar10) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(1,0x1000b9e24);
        (*pcVar9)();
      }
      FUN_100009f08(&local_130);
      lVar14 = lVar14 + 1;
      lVar18 = lVar18 + -1;
    } while (lVar18 != 0);
    _swift_bridgeObjectRelease_n(dVar7,2);
    if (0x18 < lVar17) {
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(1,0x1000b9e28);
      (*pcVar9)();
    }
    dStack_170 = (double)lVar17;
  }
  local_240 = CONCAT71(local_240._1_7_,1);
  local_188 = local_d0;
  uStack_180 = uStack_c8;
  local_178 = local_c0;
  uStack_160 = 0;
  uStack_158 = 0;
  local_168 = 0x4038000000000000;
  local_150 = 1;
  uStack_140 = 0x4069000000000000;
  local_148 = 0x3ff0000000000000;
  local_138 = 2;
  FUN_10049b4ac(&local_240,uVar1,uVar3,uVar15,uVar5,&DAT_100710648,puVar11);
  uVar1 = local_240;
  BVar12.unknown = &DAT_100618dd8;
  _swift_getKeyPath();
  local_240 = uVar1;
  SwiftUI::Binding::_get_subscript(BVar12);
  _swift_release(uStack_238);
  _swift_release(BVar12.unknown);
  _swift_release(uVar1);
  BVar12.unknown = &DAT_100618df8;
  _swift_getKeyPath();
  local_240 = local_1a8;
  uStack_238 = uStack_1a0;
  local_230 = local_198;
  dStack_228 = (double)uStack_190;
  SwiftUI::Binding::_get_subscript(BVar12);
  _swift_release(uStack_1a0);
  _swift_release(BVar12.unknown);
  _swift_release(local_1a8);
  local_1d0 = local_1b8;
  uStack_1c8 = uStack_1b0;
  uStack_1d8 = local_1c0;
  uStack_208 = CONCAT71(uStack_14f,local_150);
  uStack_218 = uStack_160;
  local_220 = local_168;
  uStack_210 = uStack_158;
  uStack_1f8 = uStack_140;
  local_200 = local_148;
  uStack_238 = uStack_180;
  local_240 = local_188;
  dStack_228 = dStack_170;
  local_230 = local_178;
  local_1f0 = (ushort)local_138;
  local_1e0 = param_2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  FUN_100043788(&local_188);
  FUN_1000025c4(&DAT_1007641b0);
  FUN_1000025c4(&DAT_10075e4b8);
  FUN_1000ba124();
  FUN_100009b40(&DAT_10075e4d0,&DAT_10075e4b8,
                PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
  (extension_SwiftUI)::SwiftUI::View::_contextMenu();
  uStack_108 = uStack_218;
  local_110 = local_220;
  uStack_f8 = uStack_208;
  uStack_100 = uStack_210;
  uStack_e8 = uStack_1f8;
  local_f0 = local_200;
  local_e0 = local_1f0;
  uStack_128 = uStack_238;
  local_130 = local_240;
  local_118 = dStack_228;
  local_120 = local_230;
  FUN_100043870(&local_130);
  _swift_release(local_1b8);
  _swift_release(local_1c0);
  FUN_100043870(&local_188);
  return;
}


// rea decompile_all
// name: FUN_1000c3164
// address: 0x1000c3164
// body: available
// range: 0x1000c3164-0x1000c3523 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000c3164(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined *puVar8;
  LocalizedStringKey LVar9;
  Binding dynamicMember;
  undefined *puVar10;
  undefined *puVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  uint uVar14;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar15;
  long lVar16;
  long extraout_x12;
  long extraout_x12_00;
  code *pcVar17;
  String stringLiteral;
  undefined8 uStack_120;
  undefined4 local_118;
  uint local_114;
  undefined8 local_110 [4];
  Binding<bool> local_f0;
  LocalizedStringKey local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  undefined *local_c0;
  long local_b8;
  long local_b0;
  undefined8 local_90;
  undefined8 uStack_88;
  
  uVar14 = (uint)param_6;
  puVar8 = &DAT_1007643f0;
  uVar13 = param_5;
  local_114 = uVar14;
  local_110[0] = param_3;
  local_110[1] = param_4;
  local_110[2] = param_5;
  local_b0 = param_1;
  FUN_1000025c4();
  uVar12 = (undefined4)uVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar15 = (long)&uStack_120 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_1007643f8;
  local_d8 = lVar15;
  FUN_1000025c4();
  local_c0 = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar15 = lVar15 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_b8 = lVar15;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = lVar15 - extraout_x12;
  puVar8 = &DAT_10075f708;
  FUN_1000025c4();
  local_c8 = *(long *)(puVar8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_c8 + 0x40));
  lVar16 = lVar15 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_d0 = lVar16;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_e0 = lVar16 - extraout_x12_00;
  puVar11 = (undefined *)0x80000001005a5380;
  stringLiteral.bridgeObject = (void *)0x80000001005a5380;
  stringLiteral.str = (char *)0xd000000000000026;
  LVar9 = SwiftUI::LocalizedStringKey::init(stringLiteral);
  local_118 = uVar12;
  local_110[3] = param_6;
  local_f0.unknown = puVar11;
  local_e8 = LVar9;
  FUN_1000c3f70();
  FUN_10049b4ac(&local_90,param_3,param_4,param_5,uVar14 & 1,&DAT_10070f058,LVar9.unknown);
  uVar13 = local_90;
  dynamicMember.unknown = &DAT_1006194c8;
  _swift_getKeyPath();
  FUN_1000025c4(&DAT_100764408);
  SwiftUI::Binding::_get_subscript(dynamicMember);
  _swift_release(uStack_88);
  _swift_release(dynamicMember.unknown);
  _swift_release(uVar13);
  lVar16 = local_e0;
  (extension_SwiftUI)::SwiftUI::Toggle::_init(local_e8,local_f0);
  lVar4 = local_d8;
  uVar3 = local_110[2];
  uVar2 = local_110[1];
  uVar13 = local_110[0];
  uVar14 = local_114;
  FUN_1000c3524(local_d8,param_2,local_110[0],local_110[1],local_110[2],local_114 & 1);
  FUN_10049b258(&local_90,uVar13,uVar2,uVar3,uVar14 & 1,&DAT_10070f058,LVar9.unknown);
  puVar11 = &DAT_1006194e8;
  _swift_getKeyPath();
  puVar10 = &DAT_10070c440;
  _swift_allocObject(&DAT_10070c440,0x11,7);
  puVar10[0x10] = ((byte)local_90 ^ 0xff) & 1;
  FUN_100009848(lVar4,lVar15,&DAT_1007643f0);
  puVar1 = (undefined8 *)(lVar15 + *(int *)(local_c0 + 0x24));
  *puVar1 = puVar11;
  puVar1[1] = FUN_100029724;
  puVar1[2] = puVar10;
  FUN_100009a38(lVar4,&DAT_1007643f0);
  lVar5 = local_c8;
  lVar4 = local_d0;
  pcVar17 = *(code **)(local_c8 + 0x10);
  (*pcVar17)(local_d0,lVar16,puVar8);
  lVar6 = local_b8;
  FUN_100009848(lVar15,local_b8,&DAT_1007643f8);
  lVar7 = local_b0;
  (*pcVar17)(local_b0,lVar4,puVar8);
  puVar11 = &DAT_100764410;
  FUN_1000025c4();
  FUN_100009848(lVar6,lVar7 + *(int *)(puVar11 + 0x30),&DAT_1007643f8);
  FUN_100009a38(lVar15,&DAT_1007643f8);
  pcVar17 = *(code **)(lVar5 + 8);
  (*pcVar17)(lVar16,puVar8);
  FUN_100009a38(lVar6,&DAT_1007643f8);
  (*pcVar17)(lVar4,puVar8);
  return;
}


// rea decompile_all
// name: FUN_100572664
// address: 0x100572664
// body: available
// range: 0x100572664-0x10057296f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100572664(undefined8 *param_1,undefined8 param_2,ObservedObject param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  long lVar5;
  undefined *puVar6;
  Wrapper WVar7;
  Wrapper dynamicMember;
  LocalizedStringKey LVar8;
  long extraout_x8;
  long extraout_x8_00;
  long lVar9;
  long extraout_x12;
  code *pcVar10;
  long lVar11;
  undefined8 auStack_e0 [2];
  undefined *local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  long local_b8;
  undefined *local_b0;
  long local_a8;
  long local_a0;
  undefined *local_98;
  long local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  
  puVar6 = &DAT_1007810c0;
  FUN_1001be828();
  local_90 = *(long *)(puVar6 + -8);
  local_98 = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_90 + 0x40));
  lVar11 = (long)&local_d0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_100781a48;
  FUN_1001be828();
  local_a0 = *(long *)(puVar6 + -8);
  local_b0 = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a0 + 0x40));
  lVar9 = lVar11 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_a8 = lVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = lVar9 - extraout_x12;
  local_b8 = lVar9;
  FUN_100579388(0);
  FUN_1005314d4();
  WVar7 = SwiftUI::ObservedObject::_get_projectedValue(param_3);
  dynamicMember.unknown = &DAT_10067f890;
  _swift_getKeyPath();
  SwiftUI::ObservedObject::Wrapper::_get_subscript(dynamicMember);
  _swift_release(dynamicMember.unknown);
  _swift_release(WVar7.unknown);
  local_c8 = uStack_80;
  uStack_c0 = local_88;
  puVar6 = &DAT_10067f8b8;
  _swift_getKeyPath();
  local_d0 = puVar6;
  LVar8 = SwiftUI::LocalizedStringKey::init((String)(ZEXT816(0xe000000000000000) << 0x40));
  puVar6 = &DAT_100744530;
  _swift_allocObject(&DAT_100744530,0x28,7);
  *(undefined8 *)(puVar6 + 0x10) = param_2;
  *(undefined **)(puVar6 + 0x18) = param_3.unknown;
  *(undefined8 *)(puVar6 + 0x20) = param_4;
  puVar6 = &DAT_100744558;
  _swift_allocObject(&DAT_100744558,0x28,7);
  *(undefined8 *)(puVar6 + 0x10) = param_2;
  *(undefined **)(puVar6 + 0x18) = param_3.unknown;
  *(undefined8 *)(puVar6 + 0x20) = param_4;
  _swift_retain_n(param_4,2);
  *(code **)(lVar9 + -0x10) = FUN_100003668;
  *(undefined8 *)(lVar9 + -8) = 0;
  (extension_SwiftUI)::SwiftUI::Stepper::_init(LVar8);
  FUN_1001d7668(&DAT_100781a50,&DAT_1007810c0,
                PTR_SwiftUI__SwiftUI__Stepper<undefined>_>SwiftUI__View_100700c90);
  puVar6 = local_98;
  lVar9 = local_b8;
  (extension_SwiftUI)::SwiftUI::View::_labelsHidden();
  (**(code **)(local_90 + 8))(lVar11,puVar6);
  lVar5 = local_a0;
  lVar11 = local_a8;
  puVar4 = local_b0;
  pcVar10 = *(code **)(local_a0 + 0x10);
  (*pcVar10)(local_a8,lVar9,local_b0);
  uVar3 = uStack_c0;
  uVar2 = local_c8;
  puVar1 = local_d0;
  *param_1 = uStack_c0;
  param_1[1] = local_c8;
  param_1[2] = local_78;
  param_1[3] = local_d0;
  *(undefined1 *)(param_1 + 4) = 0;
  puVar6 = &DAT_100781a58;
  FUN_1001be828();
  (*pcVar10)((long)param_1 + (long)*(int *)(puVar6 + 0x30),lVar11,puVar4);
  _swift_retain(uVar3);
  _swift_retain(uVar2);
  FUN_10055a734(puVar1,0);
  pcVar10 = *(code **)(lVar5 + 8);
  (*pcVar10)(lVar9,puVar4);
  (*pcVar10)(lVar11,puVar4);
  _swift_release(uVar2);
  _swift_release(uVar3);
  FUN_1005561cc(puVar1,0);
  return;
}


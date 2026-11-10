// rea decompile_all
// name: FUN_10055b1e0
// address: 0x10055b1e0
// body: available
// range: 0x10055b1e0-0x10055b4af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010055b3e4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10055b1e0(undefined8 *param_1,undefined8 param_2,ObservedObject param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined *puVar4;
  Wrapper WVar5;
  Wrapper dynamicMember;
  Locale LVar6;
  undefined1 *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined8 uVar11;
  long extraout_x8;
  long extraout_x8_00;
  long lVar12;
  long extraout_x12;
  code *pcVar13;
  undefined1 *puVar14;
  undefined8 auStack_d0 [2];
  undefined1 auStack_c0 [8];
  undefined8 local_b8;
  long local_b0;
  undefined *puStack_a8;
  undefined8 local_a0;
  long local_98;
  long local_90;
  undefined1 *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  
  local_a0 = param_2;
  puStack_a8 = (undefined *)Foundation::Locale::typeMetadataAccessor();
  local_b0 = *(long *)(puStack_a8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b0 + 0x40));
  puVar14 = auStack_c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_1007810c0;
  FUN_1001be828();
  local_90 = *(long *)(puVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_90 + 0x40));
  lVar12 = (long)puVar14 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_98 = lVar12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = lVar12 - extraout_x12;
  FUN_100579388(0);
  FUN_1005314d4();
  WVar5 = SwiftUI::ObservedObject::_get_projectedValue(param_3);
  dynamicMember.unknown = &DAT_10067e8e0;
  _swift_getKeyPath();
  SwiftUI::ObservedObject::Wrapper::_get_subscript(dynamicMember);
  _swift_release(dynamicMember.unknown);
  _swift_release(WVar5.unknown);
  uVar3 = uStack_80;
  local_b8 = local_88;
  LVar6.unknown = &DAT_10067e908;
  _swift_getKeyPath();
  Foundation::Locale::get_current(LVar6);
  uVar11 = 3;
  puVar7 = puVar14;
  FUN_100573b7c();
  (**(code **)(local_b0 + 8))(puVar14,puStack_a8);
  puVar8 = &DAT_100743698;
  local_88 = puVar7;
  uStack_80 = uVar11;
  _swift_allocObject(&DAT_100743698,0x28,7);
  uVar11 = local_a0;
  *(undefined8 *)(puVar8 + 0x10) = local_a0;
  *(undefined **)(puVar8 + 0x18) = param_3.unknown;
  *(undefined8 *)(puVar8 + 0x20) = param_4;
  puVar9 = &DAT_1007436c0;
  _swift_allocObject(&DAT_1007436c0,0x28,7);
  *(undefined8 *)(puVar9 + 0x10) = uVar11;
  *(undefined **)(puVar9 + 0x18) = param_3.unknown;
  *(undefined8 *)(puVar9 + 0x20) = param_4;
  puVar10 = puVar9;
  FUN_10053be08();
  _swift_retain_n(param_4,2);
  *(undefined **)(lVar12 + -0x10) = puVar10;
  (extension_SwiftUI)::SwiftUI::Stepper::_init
            (lVar12,puVar10,FUN_10055bcb8,puVar8,FUN_10055bcc4,puVar9,FUN_100003668,0,
             PTR___type_metadata_for_Swift_String_100701480);
  lVar2 = local_90;
  lVar1 = local_98;
  pcVar13 = *(code **)(local_90 + 0x10);
  (*pcVar13)(local_98,lVar12,puVar4);
  uVar11 = local_b8;
  *param_1 = local_b8;
  param_1[1] = uVar3;
  param_1[2] = local_78;
  param_1[3] = LVar6.unknown;
  *(undefined1 *)(param_1 + 4) = 0;
  puVar8 = &DAT_1007810c8;
  FUN_1001be828();
  (*pcVar13)((long)param_1 + (long)*(int *)(puVar8 + 0x30),lVar1,puVar4);
  _swift_retain(uVar11);
  _swift_retain(uVar3);
  FUN_10055a734(LVar6.unknown,0);
  pcVar13 = *(code **)(lVar2 + 8);
  (*pcVar13)(lVar12,puVar4);
  (*pcVar13)(lVar1,puVar4);
  _swift_release(uVar3);
  _swift_release(uVar11);
  FUN_1005561cc(LVar6.unknown,0);
  return;
}


// rea decompile_all
// name: FUN_1000db850
// address: 0x1000db850
// body: available
// range: 0x1000db850-0x1000dbf7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001000dbaec */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1000db850(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  byte bVar4;
  RoundedCornerStyle RVar5;
  bool bVar6;
  Capsule CVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  Label<Text,Image> LVar11;
  Set SVar12;
  undefined8 *puVar13;
  Color CVar14;
  Color CVar15;
  Alignment AVar16;
  char *pcVar17;
  long lVar18;
  long extraout_x8;
  long extraout_x8_00;
  long lVar19;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long lVar20;
  long extraout_x8_04;
  long extraout_x8_05;
  long extraout_x8_06;
  long lVar21;
  char *pcVar22;
  NSObject *self;
  NSObject *pNVar23;
  long lVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined auStack_130 [8];
  undefined *local_128;
  long local_120;
  uint local_114;
  undefined *local_110;
  long local_108;
  undefined *local_100;
  undefined *local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  undefined *local_d8;
  undefined *local_d0;
  long local_c8;
  undefined8 local_c0;
  long local_b8;
  String local_b0;
  undefined1 local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  
  local_c0 = param_1;
  CVar7 = SwiftUI::Capsule::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(CVar7.unknown + -8) + 0x40));
  puVar8 = &DAT_1007608f8;
  local_128 = auStack_130 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_1000025c4();
  local_100 = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar19 = (long)(auStack_130 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_10075f070;
  local_120 = lVar19;
  FUN_1000025c4();
  lVar24 = *(long *)(puVar8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar24 + 0x40));
  lVar19 = lVar19 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar9 = &DAT_1007651a8;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  lVar21 = lVar19 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar10 = &DAT_100765198;
  FUN_1000025c4();
  local_110 = puVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar10 + -8) + 0x40));
  lVar20 = lVar21 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  puVar10 = &DAT_100765188;
  local_b8 = lVar20;
  FUN_1000025c4();
  local_f8 = puVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar10 + -8) + 0x40));
  lVar20 = lVar20 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  puVar10 = &DAT_100765170;
  local_f0 = lVar20;
  FUN_1000025c4();
  local_d8 = puVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar10 + -8) + 0x40));
  lVar20 = lVar20 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  puVar10 = &DAT_100765158;
  local_c8 = lVar20;
  FUN_1000025c4();
  local_e0 = *(long *)(puVar10 + -8);
  local_d0 = puVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_e0 + 0x40));
  local_e8 = lVar20 - (extraout_x8_06 + 0xfU & 0xfffffffffffffff0);
  self = (NSObject *)*param_2;
  _objc_msgSend((ID)self,"localizedName");
  local_b0 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  uVar28 = 0;
  FUN_100009414(0);
  LVar11 = (extension_SwiftUI)::SwiftUI::Label::_init
                     (lVar19,uVar28,0x656d61632e626577,0xef6c6c69662e6172,
                      PTR___type_metadata_for_Swift_String_100701480,uVar28);
  SVar12 = SwiftUI::Edge::Set::get_all(LVar11.unknown);
  (**(code **)(lVar24 + 0x10))(lVar21,lVar19,puVar8);
  AVar16.unknown = local_128;
  puVar1 = (undefined1 *)(lVar21 + *(int *)(puVar9 + 0x24));
  local_108 = lVar21;
  *puVar1 = (char)SVar12.unknown;
  *(undefined8 *)(puVar1 + 0x10) = 0x4026000000000000;
  *(undefined8 *)(puVar1 + 8) = 0x4020000000000000;
  *(undefined8 *)(puVar1 + 0x20) = 0x4026000000000000;
  *(undefined8 *)(puVar1 + 0x18) = 0x4020000000000000;
  puVar1[0x28] = 0;
  (**(code **)(lVar24 + 8))(lVar19,puVar8);
  uVar3 = *(undefined4 *)
           PTR___enum_case_for_SwiftUI_RoundedCornerStyle_continuous_SwiftUI_RoundedCornerStyle_Type___>_SwiftUI_RoundedCornerStyle_1006ffd78
  ;
  RVar5 = SwiftUI::RoundedCornerStyle::typeMetadataAccessor();
  lVar19 = CONCAT71((int7)((ulong)SVar12.unknown >> 8),RVar5.value);
  (**(code **)(*(long *)(lVar19 + -8) + 0x68))(AVar16.unknown,uVar3,lVar19);
  pcVar22 = (char *)param_3[2];
  bVar4 = *(byte *)(param_3 + 3);
  CVar15.unknown = pcVar22;
  _swift_retain();
  local_114 = (uint)bVar4;
  FUN_100187fb0();
  _swift_release(pcVar22);
  puVar8 = &DAT_10061a920;
  _swift_getKeyPath(&DAT_10061a920);
  local_b0.str = CVar15.unknown;
  puVar13 = &DAT_100761158;
  FUN_100002a04(&DAT_100761158,FUN_100138cbc,&TargetProtocolConformanceDescriptor_10061ff40);
  Observation::ObservationRegistrar::_access(&local_b0,puVar8,puVar13);
  _swift_release(puVar8);
  pNVar23 = *(NSObject **)(CVar15.unknown + 0x18);
  _swift_release();
  if (pNVar23 == (NSObject *)0x0) {
LAB_1000dbc90:
    CVar15 = SwiftUI::Color::get_clear(CVar15);
  }
  else {
    FUN_10001eca8(0);
    bVar6 = (extension_ObjectiveC)::__C::NSObject::___infix(pNVar23,self);
    CVar15.unknown = (undefined *)0x0;
    if (!bVar6) goto LAB_1000dbc90;
    CVar14 = SwiftUI::Color::get_gray((Color)0x0);
    CVar15 = SwiftUI::Color::opacity(0.3,CVar14);
    _swift_release(CVar14.unknown);
  }
  lVar20 = local_120;
  lVar18 = local_120;
  FUN_1000dc4d4(AVar16.unknown);
  *(undefined **)(lVar20 + *(int *)(local_100 + 0x34)) = CVar15.unknown;
  *(undefined2 *)(lVar20 + *(int *)(local_100 + 0x38)) = 0x100;
  FUN_10002e690();
  AVar16 = SwiftUI::Alignment::get_center(AVar16);
  lVar24 = local_b8;
  lVar19 = local_b8 + *(int *)(local_110 + 0x24);
  FUN_100009848(lVar20,lVar19,&DAT_1007608f8);
  puVar8 = &DAT_1007651b8;
  FUN_1000025c4();
  lVar21 = local_108;
  puVar2 = (undefined8 *)(lVar19 + *(int *)(puVar8 + 0x24));
  *puVar2 = AVar16.unknown;
  puVar2[1] = lVar18;
  FUN_100009848(local_108,lVar24,&DAT_1007651a8);
  FUN_100009a38(lVar20,&DAT_1007608f8);
  FUN_100009a38(lVar21,&DAT_1007651a8);
  pcVar17 = pcVar22;
  _swift_retain();
  FUN_100187fb0();
  _swift_release(pcVar22);
  puVar8 = &DAT_10061a920;
  _swift_getKeyPath(&DAT_10061a920);
  local_b0.str = pcVar17;
  Observation::ObservationRegistrar::_access
            (_TtC9NotchNook13CameraManager::__observationRegistrar,&local_b0,puVar8,puVar13);
  _swift_release(puVar8);
  pNVar23 = *(NSObject **)(pcVar17 + 0x18);
  _swift_release(pcVar17);
  if (pNVar23 != (NSObject *)0x0) {
    FUN_10001eca8(0);
    bVar6 = (extension_ObjectiveC)::__C::NSObject::___infix(pNVar23,self);
    if (bVar6) {
      uVar28 = 0x3feccccccccccccd;
      goto LAB_1000dbe1c;
    }
  }
  uVar28 = 0x3fe8000000000000;
LAB_1000dbe1c:
  lVar20 = local_b8;
  lVar19 = local_f0;
  FUN_100009848(local_b8,local_f0,&DAT_100765198);
  *(undefined8 *)(lVar19 + *(int *)(local_f8 + 0x24)) = uVar28;
  FUN_100009a38(lVar20,&DAT_100765198);
  lVar20 = local_c8;
  FUN_100009848(lVar19,local_c8,&DAT_100765188);
  *(undefined1 *)(lVar20 + *(int *)(local_d8 + 0x24)) = 0;
  FUN_100009a38(lVar19,&DAT_100765188);
  uStack_88 = param_3[1];
  local_90 = *param_3;
  uVar28 = param_3[4];
  local_b0 = *(String *)(param_3 + 5);
  local_a0 = *(undefined1 *)(param_3 + 7);
  puVar8 = &DAT_10070d178;
  _swift_allocObject(&DAT_10070d178,0x58,7);
  uVar25 = *param_3;
  uVar27 = param_3[3];
  uVar26 = param_3[2];
  *(undefined8 *)(puVar8 + 0x18) = param_3[1];
  *(undefined8 *)(puVar8 + 0x10) = uVar25;
  *(undefined8 *)(puVar8 + 0x28) = uVar27;
  *(undefined8 *)(puVar8 + 0x20) = uVar26;
  uVar25 = param_3[4];
  *(undefined8 *)(puVar8 + 0x38) = param_3[5];
  *(undefined8 *)(puVar8 + 0x30) = uVar25;
  uVar25 = *(undefined8 *)((long)param_3 + 0x29);
  *(undefined8 *)(puVar8 + 0x41) = *(undefined8 *)((long)param_3 + 0x31);
  *(undefined8 *)(puVar8 + 0x39) = uVar25;
  *(NSObject **)(puVar8 + 0x50) = self;
  _swift_retain(pcVar22);
  FUN_100057608(&local_90);
  _swift_retain(uVar28);
  FUN_100043584(&local_b0);
  FUN_1000dc28c();
  lVar19 = local_e8;
  (extension_SwiftUI)::SwiftUI::View::_onTapGesture(1);
  _swift_release(puVar8);
  FUN_100009a38(lVar20,&DAT_100765170);
  (**(code **)(local_e0 + 0x20))(local_c0,lVar19,local_d0);
  return;
}


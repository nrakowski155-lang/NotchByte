// rea decompile_all
// name: FUN_100032ac4
// address: 0x100032ac4
// body: available
// range: 0x100032ac4-0x100032f87 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100032dcc */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100032ac4(ulong *param_1,long param_2,ulong param_3)

{
  undefined1 uVar1;
  char cVar2;
  bool bVar3;
  State SVar4;
  long lVar5;
  undefined8 *puVar6;
  UnitPoint UVar7;
  code *pcVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  AnyTransition AVar15;
  ulong uVar16;
  undefined *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 auStack_220 [8];
  ulong local_218;
  undefined *local_210;
  ulong local_208;
  ulong local_200;
  undefined *local_1f8;
  ulong local_1f0;
  ulong local_1e8;
  ulong uStack_1e0;
  ulong local_1d8;
  ulong uStack_1d0;
  ulong local_1c8;
  ulong uStack_1c0;
  code *local_1b8;
  undefined *puStack_1b0;
  undefined8 local_1a8;
  ulong uStack_1a0;
  ulong local_198;
  undefined8 uStack_190;
  ulong local_188;
  ulong uStack_180;
  undefined1 local_178;
  ulong local_170;
  ulong uStack_168;
  undefined8 local_160;
  ulong uStack_158;
  code *local_150;
  undefined *puStack_148;
  undefined8 uStack_140;
  ulong uStack_138;
  ulong local_130;
  undefined8 uStack_128;
  ulong uStack_120;
  ulong uStack_118;
  undefined1 local_110;
  uint7 uStack_10f;
  ulong local_108;
  ulong local_100;
  ulong local_f8;
  ulong uStack_f0;
  code *local_e8;
  undefined *puStack_e0;
  undefined8 local_d8;
  ulong uStack_d0;
  ulong local_c8;
  undefined8 uStack_c0;
  ulong local_b8;
  ulong uStack_b0;
  undefined1 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined2 uStack_88;
  undefined6 local_86;
  undefined2 uStack_80;
  undefined8 uStack_7e;
  
  lVar5 = 0;
  FUN_1000337ac();
  lVar12 = *(long *)(lVar5 + -8);
  lVar14 = *(long *)(lVar12 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar6 = (undefined8 *)(param_2 + *(int *)(lVar5 + 0x48));
  uStack_98 = puVar6[1];
  local_a0 = *puVar6;
  uVar19 = puVar6[2];
  uStack_88 = (undefined2)puVar6[3];
  uStack_7e = *(undefined8 *)((long)puVar6 + 0x22);
  uVar18 = *(undefined8 *)((long)puVar6 + 0x1a);
  local_86 = (undefined6)uVar18;
  uStack_80 = (undefined2)((ulong)uVar18 >> 0x30);
  uStack_90 = uVar19;
  FUN_100018308(&local_a0,FUN_1000152c8);
  FUN_1001874d0(&local_170);
  FUN_100018308(&local_a0,FUN_1000153a4);
  _swift_bridgeObjectRelease(local_150);
  local_1e8 = 0;
  uStack_1e0 = 0;
  uVar10 = 0;
  uVar9 = 0;
  pcVar8 = (code *)0x0;
  puVar17 = (undefined *)0x0;
  local_200 = 0;
  local_b8 = 0;
  local_208 = 0;
  local_1f0 = 0;
  if (local_160._1_1_ == '\x01') {
    bVar3 = (param_3 & 1) == 0;
    uStack_1e0 = 0xd000000000000011;
    if (bVar3) {
      uStack_1e0 = 0x617262796c727563;
    }
    local_1e8 = 0x80000001005a2b10;
    if (bVar3) {
      local_1e8 = 0xeb00000000736563;
    }
    FUN_100009368(param_2,auStack_220 + -(lVar14 + 0xfU & 0xfffffffffffffff0),FUN_1000337ac);
    uVar9 = (ulong)*(byte *)(lVar12 + 0x50);
    uVar10 = uVar9 + 0x10 & (uVar9 ^ 0xffffffffffffffff);
    puVar17 = &DAT_100705578;
    _swift_allocObject(&DAT_100705578,uVar10 + lVar14,uVar9 | 7);
    FUN_10003454c(auStack_220 + -(lVar14 + 0xfU & 0xfffffffffffffff0),puVar17 + uVar10);
    local_108 = local_108 & 0xffffffffffffff00;
    SwiftUI::State::init(&local_170,&local_108,PTR___type_metadata_for_Swift_Bool_100701758);
    local_200 = uStack_168;
    local_1f0 = local_170 & 0xff;
    local_1f8 = (undefined *)CONCAT44(local_1f8._4_4_,(int)param_3);
    uVar1 = *(undefined1 *)(param_2 + 0x28);
    uVar9 = *(ulong *)(param_2 + 0x30);
    uStack_168 = uVar9;
    local_170._0_1_ = uVar1;
    FUN_1000025c4();
    SVar4.unfulfilled = SUB81(&local_108,0);
    SwiftUI::State::get_wrappedValue(SVar4);
    cVar2 = (char)local_108;
    local_170 = CONCAT71(local_170._1_7_,uVar1);
    param_3 = (ulong)local_1f8 & 0xffffffff;
    uStack_168 = uVar9;
    SwiftUI::State::get_wrappedValue(SVar4);
    local_b8 = 0x3ff0000000000000;
    if (cVar2 == '\0') {
      local_b8 = 0;
    }
    local_208 = 0;
    if ((char)local_108 == '\0') {
      local_208 = 0x4038000000000000;
    }
    pcVar8 = FUN_100034a7c;
    uVar9 = 0xe600000000000000;
    uVar10 = 0x646e61707845;
  }
  local_1f8 = puVar17;
  if ((param_3 & 1) == 0) {
    uVar16 = *(ulong *)(param_2 + 0x58);
    uVar13 = uVar16;
    local_218 = local_b8;
    _swift_retain();
    FUN_100187bf0();
    _swift_release(uVar16);
    puVar17 = &DAT_100612cf0;
    _swift_getKeyPath(&DAT_100612cf0);
    puVar6 = &DAT_10075fc08;
    local_170 = uVar13;
    FUN_100002a04(&DAT_10075fc08,FUN_10019195c,&TargetProtocolConformanceDescriptor_1006237c8);
    Observation::ObservationRegistrar::_access(&local_170,puVar17,puVar6);
    _swift_release(puVar17);
    _swift_retain(*(undefined8 *)(uVar13 + 0x38));
    _swift_release(uVar13);
    uVar16 = 0;
    FUN_100579388();
    puVar17 = &DAT_10075fc30;
    FUN_100002a04(&DAT_10075fc30,FUN_100579388,&TargetProtocolConformanceDescriptor_1006801d8);
    local_210 = (undefined *)SwiftUI::ObservedObject::init(puVar17,uVar16,puVar17);
    local_108 = local_108 & 0xffffffffffffff00;
    UVar7.unknown._0_1_ =
         SwiftUI::State::init(&local_170,&local_108,PTR___type_metadata_for_Swift_Bool_100701758);
    uVar13 = uStack_168;
    UVar7.unknown._1_7_ = (undefined7)((ulong)&local_108 >> 8);
    uVar11 = local_170 & 0xff;
    UVar7 = SwiftUI::UnitPoint::get_center(UVar7);
    local_170 = 0x4038000000000000;
    uStack_168 = uStack_168 & 0xffffffffffffff00;
    local_160 = uVar18;
    uStack_158 = uVar19;
    UVar7 = SwiftUI::UnitPoint::get_center(UVar7);
    local_108 = 0x4038000000000000;
    local_100 = CONCAT71(local_100._1_7_,1);
    local_f8 = uVar18;
    uStack_f0 = uVar19;
    FUN_1000090c8();
    AVar15 = SwiftUI::AnyTransition::_modifier
                       (UVar7.unknown,&local_108,&DAT_100706380,UVar7.unknown);
    local_b8 = local_218;
  }
  else {
    local_210 = (undefined *)0x0;
    uVar16 = 0;
    uVar11 = 0;
    uVar13 = 0;
    AVar15.unknown = (undefined *)0x0;
  }
  puVar17 = local_210;
  local_1d8 = uStack_1e0;
  uStack_1d0 = local_1e8;
  puStack_1b0 = local_1f8;
  local_1a8 = 0;
  uStack_1a0 = local_1f0;
  local_198 = local_200;
  uStack_190 = 0;
  local_178 = 0;
  local_110 = 0;
  uStack_128 = 0;
  local_130 = local_200;
  uStack_168 = local_1e8;
  local_170 = uStack_1e0;
  puStack_148 = local_1f8;
  uStack_138 = local_1f0;
  uStack_140 = 0;
  param_1[1] = local_1e8;
  *param_1 = uStack_1e0;
  param_1[3] = uVar9;
  param_1[2] = uVar10;
  param_1[9] = 0;
  param_1[8] = local_200;
  param_1[0xb] = local_208;
  param_1[10] = local_b8;
  param_1[5] = (ulong)local_1f8;
  param_1[4] = (ulong)pcVar8;
  param_1[7] = local_1f0;
  param_1[6] = 0;
  param_1[0xc] = (ulong)uStack_10f << 8;
  param_1[0xd] = (ulong)local_210;
  param_1[0xe] = uVar16;
  param_1[0xf] = uVar11;
  param_1[0x10] = uVar13;
  param_1[0x11] = 0;
  param_1[0x12] = (ulong)AVar15.unknown;
  local_1c8 = uVar10;
  uStack_1c0 = uVar9;
  local_1b8 = pcVar8;
  local_188 = local_b8;
  uStack_180 = local_208;
  local_160 = uVar10;
  uStack_158 = uVar9;
  local_150 = pcVar8;
  uStack_120 = local_b8;
  uStack_118 = local_208;
  FUN_100034a20(&local_1d8,FUN_1000347c0);
  FUN_100034810(puVar17,uVar16,uVar11,uVar13,0,AVar15.unknown);
  FUN_10003493c(puVar17,uVar16,uVar11,uVar13,0,AVar15.unknown);
  local_108 = uStack_1e0;
  local_100 = local_1e8;
  puStack_e0 = local_1f8;
  local_d8 = 0;
  uStack_d0 = local_1f0;
  local_c8 = local_200;
  uStack_c0 = 0;
  uStack_b0 = local_208;
  local_a8 = 0;
  local_f8 = uVar10;
  uStack_f0 = uVar9;
  local_e8 = pcVar8;
  FUN_100034a20(&local_108,FUN_1000348ec);
  return;
}


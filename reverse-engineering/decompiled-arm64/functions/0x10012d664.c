// rea decompile_all
// name: FUN_10012d664
// address: 0x10012d664
// body: available
// range: 0x10012d664-0x10012d9eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10012d664(ulong *param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined *puVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ColorResource CVar9;
  ColorResource CVar10;
  Color CVar11;
  undefined8 uVar12;
  Color CVar13;
  long extraout_x8;
  ulong uVar14;
  ColorResource CVar15;
  ulong uVar16;
  long lVar17;
  undefined8 uVar18;
  undefined1 auStack_230 [8];
  ulong local_228;
  ulong local_220;
  ulong local_218;
  ulong local_210;
  ulong local_208;
  undefined *local_200;
  ulong local_1f8;
  ulong local_1f0;
  ulong local_1e8;
  undefined7 uStack_1e0;
  undefined1 local_1d9;
  undefined7 uStack_1d8;
  undefined1 uStack_1d1;
  uint7 uStack_1d0;
  undefined1 local_1c9;
  undefined7 uStack_1c8;
  undefined1 uStack_1c1;
  undefined7 uStack_1c0;
  undefined1 local_1b9;
  undefined7 uStack_1b8;
  undefined1 uStack_1b1;
  undefined7 uStack_1b0;
  undefined1 local_1a9;
  undefined7 uStack_1a8;
  undefined1 uStack_1a1;
  undefined7 uStack_1a0;
  ulong local_199;
  undefined1 local_190;
  ulong local_188;
  ulong uStack_180;
  ulong local_178;
  ulong uStack_170;
  undefined *local_168;
  ulong uStack_160;
  ulong local_158;
  ulong uStack_150;
  ulong local_148;
  ulong local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined *local_120;
  long lStack_118;
  undefined8 uStack_110;
  ulong local_108;
  ulong uStack_100;
  ulong local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined *local_d8;
  long lStack_d0;
  undefined8 local_c8;
  ulong uStack_c0;
  ulong local_b8;
  ulong local_b0;
  ulong local_a8;
  ulong local_a0;
  ulong uStack_98;
  undefined *local_90;
  ulong uStack_88;
  ulong local_80;
  ulong uStack_78;
  ulong local_70;
  
  CVar9 = DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  lVar17 = *(long *)(CVar9.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar17 + 0x40));
  lVar1 = DAT_100759d38;
  CVar15.unknown = auStack_230 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_1e8 = *(ulong *)(param_2 + 0x18);
  if (local_1e8 == 0) {
    local_210 = 0;
    local_208 = 0;
    local_200 = (undefined *)0x0;
    local_1f8 = 0;
    uVar16 = 0;
    local_1f0 = 0;
    uVar14 = 0;
    local_218 = 0;
    local_220 = *(long *)(param_2 + 0x28);
  }
  else {
    local_1f0 = *(ulong *)(param_2 + 0x20);
    local_1f8 = 0x80000001005a7400;
    _swift_retain();
    if (lVar1 != -1) {
      _swift_once(&DAT_100759d38,FUN_1001baa4c);
    }
    CVar10 = CVar9;
    FUN_100009074(CVar9.unknown,&DAT_100782d58);
    (**(code **)(lVar17 + 0x10))(CVar15.unknown,CVar10.unknown,CVar9.unknown);
    CVar11 = SwiftUI::Color::init(CVar15);
    local_200 = (undefined *)SwiftUI::Color::opacity(0.1,CVar11);
    _swift_release(CVar11.unknown);
    local_f8 = local_f8 & 0xffffffffffffff00;
    SwiftUI::State::init(&local_b0,&local_f8,PTR___type_metadata_for_Swift_Bool_100701758);
    uVar14 = local_b0 & 0xff;
    uVar16 = 0x4024000000000000;
    local_218 = 1;
    local_210 = 0xd000000000000014;
    local_220 = *(long *)(param_2 + 0x28);
    local_208 = local_a8;
    lVar1 = DAT_100759d38;
  }
  DAT_100759d38 = lVar1;
  if (local_220 == 0) {
    local_140 = 0;
    uVar18 = 0;
    uStack_130 = 0;
    CVar11.unknown = (undefined *)0x0;
    uVar12 = 0;
    local_a8 = 0;
    local_108 = 0;
    local_128 = 0;
  }
  else {
    uVar12 = *(undefined8 *)(param_2 + 0x30);
    uVar18 = 0x80000001005a73e0;
    _swift_retain();
    if (lVar1 != -1) {
      _swift_once(&DAT_100759d38,FUN_1001baa4c);
    }
    CVar10 = CVar9;
    FUN_100009074(CVar9.unknown,&DAT_100782d58);
    (**(code **)(lVar17 + 0x10))(CVar15.unknown,CVar10.unknown,CVar9.unknown);
    CVar13 = SwiftUI::Color::init(CVar15);
    CVar11 = SwiftUI::Color::opacity(0.1,CVar13);
    _swift_release(CVar13.unknown);
    local_f8 = local_f8 & 0xffffffffffffff00;
    SwiftUI::State::init(&local_b0,&local_f8,PTR___type_metadata_for_Swift_Bool_100701758);
    local_108 = local_b0 & 0xff;
    local_140 = 0xd000000000000015;
    uStack_130 = 0x4024000000000000;
    local_128 = 1;
  }
  uVar8 = local_1e8;
  uVar7 = local_1f0;
  uVar6 = local_1f8;
  puVar5 = local_200;
  uVar4 = local_208;
  uVar3 = local_210;
  uVar2 = local_218;
  local_188 = local_210;
  uStack_180 = local_1f8;
  uStack_170 = local_218;
  local_168 = local_200;
  uStack_160 = local_1e8;
  local_158 = local_1f0;
  local_148 = local_208;
  local_190 = 1;
  uStack_1c1 = (undefined1)local_128;
  uStack_1c0 = 0;
  local_1c9 = 0;
  uStack_1c8 = (undefined7)((ulong)uStack_130 >> 8);
  uStack_1b1 = (undefined1)local_220;
  uStack_1b0 = (undefined7)(local_220 >> 8);
  local_1b9 = SUB81(CVar11.unknown,0);
  uStack_1b8 = (undefined7)((ulong)CVar11.unknown >> 8);
  uStack_1a1 = (undefined1)local_108;
  uStack_1a0 = 0;
  local_1a9 = (undefined1)uVar12;
  uStack_1a8 = (undefined7)((ulong)uVar12 >> 8);
  uStack_1d1 = (undefined1)uVar18;
  uStack_1d0 = (uint7)((ulong)uVar18 >> 8);
  local_1d9 = (undefined1)local_140;
  uStack_1d8 = (undefined7)(local_140 >> 8);
  param_1[5] = local_1e8;
  param_1[4] = (ulong)local_200;
  param_1[7] = uVar14;
  param_1[6] = local_1f0;
  param_1[1] = local_1f8;
  *param_1 = local_210;
  param_1[3] = local_218;
  param_1[2] = uVar16;
  param_1[8] = local_208;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 10) = 1;
  *(ulong *)((long)param_1 + 0x59) = CONCAT17(uStack_1d1,uStack_1d8);
  *(ulong *)((long)param_1 + 0x51) = CONCAT17(local_1d9,uStack_1e0);
  param_1[0x13] = local_a8;
  param_1[0x12] = local_108;
  *(ulong *)((long)param_1 + 0x89) = CONCAT17(uStack_1a1,uStack_1a8);
  *(ulong *)((long)param_1 + 0x81) = CONCAT17(local_1a9,uStack_1b0);
  *(ulong *)((long)param_1 + 0x79) = CONCAT17(uStack_1b1,uStack_1b8);
  *(long *)((long)param_1 + 0x71) = (long)CVar11.unknown << 0x38;
  *(ulong *)((long)param_1 + 0x69) = CONCAT17(uStack_1c1,uStack_1c8);
  *(ulong *)((long)param_1 + 0x61) = (ulong)uStack_1d0;
  local_228 = uVar16;
  lStack_118 = local_220;
  local_220 = uVar14;
  local_199 = local_a8;
  local_178 = uVar16;
  uStack_150 = uVar14;
  uStack_138 = uVar18;
  local_120 = CVar11.unknown;
  uStack_110 = uVar12;
  uStack_100 = local_a8;
  local_f8 = local_140;
  uStack_f0 = uVar18;
  local_e8 = uStack_130;
  uStack_e0 = local_128;
  local_d8 = CVar11.unknown;
  lStack_d0 = lStack_118;
  local_c8 = uVar12;
  uStack_c0 = local_108;
  local_b8 = local_a8;
  FUN_10012f514(&local_188,FUN_10012f1b8);
  FUN_10012f514(&local_140,FUN_10012f1b8);
  FUN_10012f514(&local_f8,FUN_10012f338);
  local_b0 = uVar3;
  local_a8 = uVar6;
  local_a0 = local_228;
  uStack_98 = uVar2;
  local_90 = puVar5;
  uStack_88 = uVar8;
  local_80 = uVar7;
  uStack_78 = local_220;
  local_70 = uVar4;
  FUN_10012f514(&local_b0,FUN_10012f338);
  return;
}


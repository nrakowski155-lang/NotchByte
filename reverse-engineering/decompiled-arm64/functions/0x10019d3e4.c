// rea decompile_all
// name: FUN_10019d3e4
// address: 0x10019d3e4
// body: available
// range: 0x10019d3e4-0x10019d76f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10019d3e4(long *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  State<undefined> SVar5;
  undefined8 uVar6;
  long lVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined7 extraout_var;
  undefined8 uVar11;
  long lVar12;
  uint uVar13;
  double dVar14;
  double dVar15;
  ulong local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  ulong local_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined1 uStack_1f8;
  undefined7 uStack_1f7;
  undefined1 uStack_1f0;
  undefined8 uStack_1ef;
  ulong local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined1 uStack_158;
  undefined7 uStack_157;
  undefined1 local_150;
  undefined7 uStack_14f;
  undefined1 uStack_148;
  long local_138;
  long lStack_130;
  long local_128;
  long lStack_120;
  long local_118;
  long lStack_110;
  long local_108;
  long lStack_100;
  long local_f8;
  long lStack_f0;
  long local_e8;
  long lStack_e0;
  long local_d8;
  long lStack_d0;
  long local_c8;
  long lStack_c0;
  long local_b8;
  undefined1 uStack_b0;
  undefined7 uStack_af;
  undefined1 uStack_a8;
  undefined8 uStack_a7;
  double local_98;
  byte local_90;
  byte local_8f;
  undefined8 local_88;
  undefined1 local_80;
  long local_78;
  Alignment AVar10;
  
  dVar14 = *(double *)(param_2 + 0x28);
  dVar15 = *(double *)(param_2 + 0x38);
  if (8.0 <= *(double *)(param_2 + 0x30)) {
    uVar13 = 0;
  }
  else {
    uVar11 = *(undefined8 *)(param_2 + 0x40);
    bVar1 = param_2[0x48];
    FUN_10000a1a8(uVar11,bVar1);
    uVar6 = uVar11;
    FUN_100186814(uVar11,bVar1);
    uVar13 = (uint)uVar6 >> 8 & 1;
    FUN_10000a20c(uVar11,bVar1);
  }
  lVar12 = *(long *)(param_2 + 0x50);
  lVar7 = lVar12;
  _swift_retain();
  FUN_100186a0c();
  _swift_release(lVar12);
  puVar8 = &DAT_100624258;
  _swift_getKeyPath(&DAT_100624258);
  puVar9 = puVar8;
  local_138 = lVar7;
  FUN_100047e20();
  Observation::ObservationRegistrar::_access(&local_138,puVar8,puVar9);
  _swift_release(puVar8);
  cVar3 = *(char *)(lVar7 + _TtC9NotchNook14NotchNookState::_mode);
  _swift_release(lVar7);
  if (cVar3 == '\0') {
    bVar1 = *param_2;
    dVar14 = -dVar14;
    if ((bVar1 & 1) == 0) {
      dVar14 = dVar15;
    }
    if (uVar13 == 0) {
      dVar14 = 0.0;
    }
    uVar11 = *(undefined8 *)(param_2 + 0x40);
    bVar2 = param_2[0x48];
    FUN_10000a1a8(uVar11,bVar2);
    uVar6 = uVar11;
    FUN_100186814(uVar11,bVar2);
    FUN_10000a20c(uVar11,bVar2);
    local_1e0 = local_1e0 & 0xffffffffffffff00;
    SVar5 = SwiftUI::State::init(&local_138,&local_1e0);
    lVar7 = lStack_130;
    AVar10.unknown = (undefined *)CONCAT71(extraout_var,SVar5.unfulfilled);
    uVar4 = (undefined1)local_138;
    if (DAT_100759ce0 != -1) {
      AVar10.unknown = (undefined *)&DAT_100759ce0;
      _swift_once();
    }
    uVar11 = DAT_100782ce0;
    if ((bVar1 & 1) == 0) {
      SwiftUI::Alignment::get_trailing(AVar10);
    }
    else {
      SwiftUI::Alignment::get_leading(AVar10);
    }
    local_88 = *(undefined8 *)(param_2 + 8);
    local_90 = (bVar1 ^ 0xff) & 1;
    local_8f = (byte)((ulong)uVar6 >> 0x18) & 1;
    local_80 = uVar4;
    local_78 = lVar7;
    local_98 = dVar14;
    FUN_1000c2954(&local_318,0,1,0,1,uVar11,0,0,1,0,1);
    _swift_release(lVar7);
    uStack_178 = uStack_2b0;
    local_180 = local_2b8;
    uStack_168 = uStack_2a0;
    uStack_170 = local_2a8;
    uStack_158 = (undefined1)uStack_290;
    uStack_157 = (undefined7)((ulong)uStack_290 >> 8);
    local_160 = local_298;
    local_150 = (undefined1)local_288;
    uStack_14f = (undefined7)((ulong)local_288 >> 8);
    uStack_1b8 = uStack_2f0;
    local_1c0 = local_2f8;
    uStack_1a8 = uStack_2e0;
    uStack_1b0 = local_2e8;
    uStack_198 = uStack_2d0;
    local_1a0 = local_2d8;
    uStack_188 = uStack_2c0;
    uStack_190 = local_2c8;
    uStack_1d8 = uStack_310;
    local_1e0 = local_318;
    uStack_1c8 = uStack_300;
    uStack_1d0 = local_308;
    FUN_10019d888(&local_1e0);
  }
  else {
    FUN_10019d83c(&local_1e0);
  }
  local_200 = local_160;
  uStack_1ef = CONCAT17(uStack_148,uStack_14f);
  uStack_1f7 = uStack_157;
  uStack_1f0 = local_150;
  uStack_258 = uStack_1b8;
  local_260 = local_1c0;
  uStack_248 = uStack_1a8;
  uStack_250 = uStack_1b0;
  uStack_238 = uStack_198;
  local_240 = local_1a0;
  uStack_228 = uStack_188;
  uStack_230 = uStack_190;
  uStack_278 = uStack_1d8;
  local_280 = local_1e0;
  uStack_268 = uStack_1c8;
  uStack_270 = uStack_1d0;
  local_220 = local_180;
  uStack_218 = uStack_178;
  uStack_210 = uStack_170;
  uStack_208 = uStack_168;
  uStack_1f8 = uStack_158;
  FUN_1000025c4(&DAT_10076b5c8);
  FUN_100009990(&DAT_10076b5d0,&DAT_10076b5c8,FUN_10019d848,
                PTR___protocol_witness_table_for_SwiftUI__FlexFrameLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ffad0
               );
  (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)&local_280);
  param_1[0xd] = lStack_d0;
  param_1[0xc] = local_d8;
  param_1[0xf] = lStack_c0;
  param_1[0xe] = local_c8;
  param_1[0x11] = CONCAT71(uStack_af,uStack_b0);
  param_1[0x10] = local_b8;
  *(undefined8 *)((long)param_1 + 0x91) = uStack_a7;
  *(ulong *)((long)param_1 + 0x89) = CONCAT17(uStack_a8,uStack_af);
  param_1[5] = lStack_110;
  param_1[4] = local_118;
  param_1[7] = lStack_100;
  param_1[6] = local_108;
  param_1[9] = lStack_f0;
  param_1[8] = local_f8;
  param_1[0xb] = lStack_e0;
  param_1[10] = local_e8;
  param_1[1] = lStack_130;
  *param_1 = local_138;
  param_1[3] = lStack_120;
  param_1[2] = local_128;
  return;
}


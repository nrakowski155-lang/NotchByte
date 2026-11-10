// rea decompile_all
// name: FUN_100257f68
// address: 0x100257f68
// body: available
// range: 0x100257f68-0x10025838b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100257f68(undefined8 *param_1,uint param_2)

{
  ulong *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  code *pcVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  long extraout_x8;
  long extraout_x8_00;
  undefined8 *puVar10;
  long extraout_x12;
  long extraout_x12_00;
  long unaff_x20;
  long lVar11;
  undefined1 *puVar12;
  ulong uVar13;
  ulong uVar14;
  undefined1 auStack_330 [12];
  uint local_324;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  char local_230;
  undefined1 local_22f;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  char local_160;
  undefined1 auStack_158 [24];
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  ulong local_80;
  ulong uStack_78;
  
  uVar14 = param_1[2];
  uVar13 = param_1[1];
  local_80 = uVar13;
  uStack_78 = uVar14;
  if (uVar14 == 0) {
    if (DAT_10076ece0 != -1) {
      param_1 = &DAT_10076ece0;
      _swift_once(&DAT_10076ece0,FUN_10024e830);
    }
    FUN_100235eec();
    _swift_allocError(&DAT_10071e1c0,param_1,0,0);
    FUN_10024e6c8(&DAT_1007830c0);
    _swift_willThrow();
    return;
  }
  lVar2 = *(long *)(unaff_x20 + 0x158);
  uVar7 = *(undefined8 *)(unaff_x20 + 0x160);
  lVar11 = unaff_x20 + 0x140;
  local_324 = param_2;
  FUN_10003655c(lVar11,lVar2);
  lVar3 = *(long *)(unaff_x20 + 0x180);
  uVar4 = *(undefined8 *)(unaff_x20 + 0x188);
  lVar6 = unaff_x20 + 0x168;
  FUN_10003655c(lVar6,lVar3);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  puVar12 = auStack_330 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (**(code **)(extraout_x12 + 0x10))(puVar12,lVar11,lVar2);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  lVar11 = (long)puVar12 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (**(code **)(extraout_x12_00 + 0x10))(lVar11,lVar6,lVar3);
  FUN_10000988c(&local_80);
  FUN_100248d4c(param_1);
  FUN_10024c330(&local_140,param_1,puVar12,lVar11,lVar2,lVar3,uVar7,uVar4);
  FUN_10025b0f0(&local_140,&local_2f0);
  local_230 = '\x01';
  _swift_beginAccess(unaff_x20 + 0x70,auStack_158,0x21,0);
  uStack_178 = uStack_248;
  local_180 = local_250;
  uStack_168 = uStack_238;
  local_170 = uStack_240;
  local_160 = local_230;
  uStack_1b8 = uStack_288;
  local_1c0 = local_290;
  uStack_1a8 = uStack_278;
  local_1b0 = uStack_280;
  uStack_198 = uStack_268;
  local_1a0 = local_270;
  uStack_188 = uStack_258;
  local_190 = uStack_260;
  uStack_1f8 = uStack_2c8;
  local_200 = local_2d0;
  uStack_1e8 = uStack_2b8;
  local_1f0 = uStack_2c0;
  uStack_1d8 = uStack_2a8;
  local_1e0 = local_2b0;
  uStack_1c8 = uStack_298;
  local_1d0 = uStack_2a0;
  uStack_218 = uStack_2e8;
  local_220 = local_2f0;
  uStack_208 = uStack_2d8;
  local_210 = uStack_2e0;
  uVar7 = *(undefined8 *)(unaff_x20 + 0x70);
  _swift_isUniquelyReferenced_nonNull_native(uVar7);
  lVar11 = *(long *)(unaff_x20 + 0x70);
  uVar8 = uVar13;
  uVar9 = uVar14;
  FUN_100259308(uVar13,uVar14,uVar7,FUN_10000ea44,FUN_1002510a4,FUN_1002593f4,&DAT_10071dde8);
  if ((uVar9 & 1) == 0) {
    lVar6 = lVar11 + (uVar8 >> 6) * 8;
    *(ulong *)(lVar6 + 0x40) = *(ulong *)(lVar6 + 0x40) | 1L << (uVar8 & 0x3f);
    puVar1 = (ulong *)(*(long *)(lVar11 + 0x30) + uVar8 * 0x10);
    *puVar1 = uVar13;
    puVar1[1] = uVar14;
    puVar10 = (undefined8 *)(*(long *)(lVar11 + 0x38) + uVar8 * 200);
    puVar10[1] = uStack_218;
    *puVar10 = local_220;
    puVar10[7] = uStack_1e8;
    puVar10[6] = local_1f0;
    puVar10[9] = uStack_1d8;
    puVar10[8] = local_1e0;
    puVar10[3] = uStack_208;
    puVar10[2] = local_210;
    puVar10[5] = uStack_1f8;
    puVar10[4] = local_200;
    puVar10[0xf] = uStack_1a8;
    puVar10[0xe] = local_1b0;
    puVar10[0x11] = uStack_198;
    puVar10[0x10] = local_1a0;
    puVar10[0xb] = uStack_1c8;
    puVar10[10] = local_1d0;
    puVar10[0xd] = uStack_1b8;
    puVar10[0xc] = local_1c0;
    *(char *)(puVar10 + 0x18) = local_160;
    puVar10[0x15] = uStack_178;
    puVar10[0x14] = local_180;
    puVar10[0x17] = uStack_168;
    puVar10[0x16] = local_170;
    puVar10[0x13] = uStack_188;
    puVar10[0x12] = local_190;
    if (SCARRY8(*(long *)(lVar11 + 0x10),1)) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x10025838c);
      (*pcVar5)();
    }
    *(long *)(lVar11 + 0x10) = *(long *)(lVar11 + 0x10) + 1;
    _swift_bridgeObjectRetain(uVar14);
  }
  else {
    FUN_10025b1a8(&local_220,*(long *)(lVar11 + 0x38) + uVar8 * 200);
  }
  *(long *)(unaff_x20 + 0x70) = lVar11;
  FUN_1000098b4(&local_80);
  _swift_endAccess(auStack_158);
  _swift_beginAccess(unaff_x20 + 0x78,&local_220,0,0);
  FUN_10025b12c(unaff_x20 + 0x78,&local_2f0);
  local_22f = (undefined1)local_324;
  if ((local_324 & 0xff) == 2) {
    if (local_230 != -1) {
LAB_100258328:
      FUN_10025b174(&local_140);
      FUN_10024dacc(&local_2f0,&DAT_100770aa8);
      goto LAB_100258340;
    }
  }
  else {
    if ((local_324 & 1) == 0) goto LAB_100258328;
    FUN_10024dacc(&local_2f0,&DAT_100770aa0);
  }
  uStack_268 = uStack_b8;
  local_270 = local_c0;
  uStack_258 = uStack_a8;
  uStack_260 = uStack_b0;
  uStack_248 = uStack_98;
  local_250 = local_a0;
  uStack_238 = uStack_88;
  uStack_240 = uStack_90;
  uStack_2a8 = uStack_f8;
  local_2b0 = local_100;
  uStack_298 = uStack_e8;
  uStack_2a0 = uStack_f0;
  uStack_288 = uStack_d8;
  local_290 = local_e0;
  uStack_278 = uStack_c8;
  uStack_280 = uStack_d0;
  uStack_2e8 = uStack_138;
  local_2f0 = local_140;
  uStack_2d8 = uStack_128;
  uStack_2e0 = uStack_130;
  uStack_2c8 = uStack_118;
  local_2d0 = local_120;
  uStack_2b8 = uStack_108;
  uStack_2c0 = uStack_110;
  local_230 = '\x01';
  _swift_beginAccess(unaff_x20 + 0x78,auStack_158,0x21,0);
  FUN_10025b828(&local_2f0,unaff_x20 + 0x78,&DAT_100770aa0);
  _swift_endAccess(auStack_158);
LAB_100258340:
  _swift_retain();
  return;
}


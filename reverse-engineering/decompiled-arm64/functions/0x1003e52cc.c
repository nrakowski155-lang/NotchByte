// rea decompile_all
// name: FUN_1003e52cc
// address: 0x1003e52cc
// body: available
// range: 0x1003e52cc-0x1003e583b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003e5444) */

undefined1  [16] FUN_1003e52cc(long param_1,long param_2,long param_3,long param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  code *pcVar7;
  undefined *puVar8;
  long extraout_x12;
  long extraout_x12_00;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  code *pcVar15;
  long *plVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  code *pcVar20;
  undefined1 auVar21 [16];
  ulong local_210;
  long local_208;
  long local_200;
  ulong local_1f8;
  long local_1f0;
  long local_1e8;
  long local_1e0;
  long local_1d8;
  long local_1d0;
  long local_1c8;
  code *local_1c0;
  long local_1b8;
  long local_1b0;
  long lStack_1a8;
  long local_1a0;
  long lStack_198;
  long local_190;
  long lStack_188;
  long local_180;
  long lStack_178;
  long lStack_170;
  long lStack_168;
  undefined1 local_160;
  long local_150;
  long lStack_148;
  long lStack_140;
  long lStack_138;
  long local_130;
  long lStack_128;
  long lStack_120;
  long lStack_118;
  undefined1 local_110;
  long local_100;
  long lStack_f8;
  long lStack_f0;
  long lStack_e8;
  long local_e0;
  long lStack_d8;
  long lStack_d0;
  long lStack_c8;
  undefined1 local_c0;
  ulong local_b0;
  code *pcStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  lVar5 = 0;
  local_1b0 = param_1;
  lStack_1a8 = param_2;
  FUN_100344010();
  lVar18 = *(long *)(lVar5 + -8);
  lVar14 = *(long *)(lVar18 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = (long)&local_210 - (lVar14 + 0xfU & 0xfffffffffffffff0);
  local_1b8 = lVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = lVar11 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar6 = 0;
  FUN_1004220ac();
  lVar5 = DAT_100772c90;
  pcVar15 = *(code **)(param_4 + *(int *)(lVar6 + 0x34));
  _swift_bridgeObjectRetain(pcVar15);
  if (lVar5 == -1) {
    lVar5 = *(long *)(pcVar15 + 0x10);
    uVar1 = DAT_1007835d0;
    uVar2 = DAT_1007835d8;
    uVar3 = DAT_1007835e0;
    uVar4 = DAT_1007835e8;
  }
  else {
    _swift_once(&DAT_100772c90,FUN_1003870d0);
    lVar5 = *(long *)(pcVar15 + 0x10);
    uVar1 = DAT_1007835d0;
    uVar2 = DAT_1007835d8;
    uVar3 = DAT_1007835e0;
    uVar4 = DAT_1007835e8;
  }
  DAT_1007835d0 = uVar1;
  DAT_1007835d8 = uVar2;
  DAT_1007835e0 = uVar3;
  DAT_1007835e8 = uVar4;
  if (lVar5 != 0) {
    lVar6 = 0x20;
    local_1e0 = param_3;
    local_1d8 = lVar11;
    local_1d0 = lVar11 - extraout_x12_00;
    local_1c8 = lVar18;
    do {
      pcVar7 = pcVar15 + lVar6;
      pcVar20 = *(code **)(pcVar7 + 8);
      uVar19 = *(ulong *)pcVar7;
      uStack_88 = *(undefined8 *)(pcVar7 + 0x28);
      local_90 = *(undefined8 *)(pcVar7 + 0x20);
      uStack_78 = *(undefined8 *)(pcVar7 + 0x38);
      uStack_80 = *(undefined8 *)(pcVar7 + 0x30);
      local_70 = *(undefined8 *)(pcVar7 + 0x40);
      uStack_98 = *(undefined8 *)(pcVar7 + 0x18);
      local_a0 = *(undefined8 *)(pcVar7 + 0x10);
      local_b0 = uVar19;
      pcStack_a8 = pcVar20;
      FUN_10034dfa0(uVar19,pcVar20,local_a0,uStack_98,uVar1,uVar2,uVar3,uVar4);
      if ((uVar19 & 1) != 0) {
        FUN_1003414fc(&local_b0);
        pcVar7 = (code *)&local_b0;
        lVar10 = 0;
        FUN_10039239c();
        _swift_bridgeObjectRelease(pcVar15);
        lVar18 = lStack_1a8;
        lVar11 = local_1b0;
        lVar6 = local_1c8;
        lVar5 = local_1e0;
        if (local_1b0 == lStack_1a8) goto LAB_1003e54f4;
        lVar9 = *(long *)(local_1e0 + 0x10);
        uVar19 = (ulong)*(byte *)(local_1c8 + 0x50);
        local_1c0 = pcVar20;
        _swift_bridgeObjectRetain(local_1e0);
        if (lVar18 <= lVar11) goto LAB_1003e56e0;
        local_210 = ~uVar19;
        local_200 = lVar5 + (uVar19 + 0x20 & (uVar19 ^ 0xffffffffffffffff));
        lVar18 = local_1d8;
        lVar17 = lVar11;
        local_208 = lVar9;
        local_1f8 = uVar19;
        if (lVar9 <= lVar11) {
          local_208 = lVar11;
        }
        goto LAB_1003e5550;
      }
      lVar6 = lVar6 + 0x48;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
LAB_1003e540c:
  _swift_bridgeObjectRelease(pcVar15);
  pcVar15 = (code *)0x0;
  plVar16 = (long *)0x0;
LAB_1003e54bc:
  auVar21._8_8_ = plVar16;
  auVar21._0_8_ = pcVar15;
  return auVar21;
LAB_1003e5550:
  uVar19 = local_1f8;
  if (lVar17 < 0) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1,0x1003e5838);
    (*pcVar15)();
  }
  if (lVar11 == local_208) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1,0x1003e583c);
    (*pcVar15)();
  }
  local_1e8 = lVar11;
  FUN_100341950(local_200 + *(long *)(lVar6 + 0x48) * lVar11,lVar18);
  lVar6 = local_1b8;
  lVar11 = local_1b8;
  FUN_100341950(lVar18);
  FUN_1003e36d0();
  if (lVar10 == 0) {
    lVar18 = *(long *)(lVar11 + 0x10);
    local_110 = 4;
    lStack_d8 = lStack_128;
    local_e0 = local_130;
    lStack_c8 = lStack_118;
    lStack_d0 = lStack_120;
    local_c0 = 4;
    lStack_f8 = lStack_148;
    lStack_e8 = lStack_138;
    lStack_f0 = lStack_140;
    plVar16 = &local_100;
    pcVar15 = pcVar7;
    local_150 = lVar6;
    local_100 = lVar6;
    FUN_1003e385c(pcVar7,plVar16);
    if (pcVar15 == (code *)0x0) {
      local_1e8 = local_1e8 + 1;
      uVar19 = 0xffffffffffffffff;
      lVar6 = 0x20;
      local_1f0 = lVar10;
      while( true ) {
        plVar16 = &local_100;
        pcVar15 = local_1c0;
        FUN_1003e4450(local_1c0,plVar16);
        FUN_10033aa7c(&local_150,FUN_100341668);
        if (pcVar15 != (code *)0x0) {
          _swift_bridgeObjectRelease(lVar11);
          _swift_bridgeObjectRelease(local_1c0);
          _swift_bridgeObjectRelease(pcVar7);
          FUN_10023d864(local_1d8);
          _swift_bridgeObjectRelease(local_1e0);
          goto LAB_1003e54bc;
        }
        if (lVar18 == 0) break;
        uVar19 = uVar19 + 1;
        if (*(ulong *)(lVar11 + 0x10) <= uVar19) {
                    /* WARNING: Does not return */
          pcVar15 = (code *)SoftwareBreakpoint(1,0x1003e5834);
          (*pcVar15)();
        }
        lVar18 = lVar18 + -1;
        plVar16 = (long *)(lVar11 + lVar6);
        lStack_198 = plVar16[1];
        local_1a0 = *plVar16;
        lStack_188 = plVar16[3];
        local_190 = plVar16[2];
        lStack_178 = plVar16[5];
        local_180 = plVar16[4];
        lStack_168 = plVar16[7];
        lStack_170 = plVar16[6];
        local_160 = (undefined1)plVar16[8];
        FUN_10033aa7c(&local_1a0,FUN_1003415b4);
        local_110 = local_160;
        lStack_128 = lStack_178;
        local_130 = local_180;
        lStack_118 = lStack_168;
        lStack_120 = lStack_170;
        lStack_148 = lStack_198;
        local_150 = local_1a0;
        lStack_138 = lStack_188;
        lStack_140 = local_190;
        lStack_d8 = lStack_178;
        local_e0 = local_180;
        lStack_c8 = lStack_168;
        lStack_d0 = lStack_170;
        local_c0 = local_160;
        lStack_f8 = lStack_198;
        local_100 = local_1a0;
        lStack_e8 = lStack_188;
        lStack_f0 = local_190;
        plVar16 = &local_100;
        pcVar15 = pcVar7;
        FUN_1003e385c(pcVar7,plVar16);
        lVar5 = local_1e0;
        lVar6 = lVar6 + 0x48;
        if (pcVar15 != (code *)0x0) goto LAB_1003e5720;
      }
      _swift_bridgeObjectRelease(lVar11);
      lVar18 = local_1d8;
      FUN_10023d864(local_1d8);
      if (local_1e8 != lStack_1a8) goto code_r0x0001003e56c4;
      _swift_bridgeObjectRelease(local_1e0);
      pcVar20 = local_1c0;
LAB_1003e54f4:
      _swift_bridgeObjectRelease(pcVar20);
      pcVar15 = pcVar7;
      goto LAB_1003e540c;
    }
LAB_1003e5720:
    FUN_10033aa7c(&local_150,FUN_100341668);
    _swift_bridgeObjectRelease(lVar11);
    _swift_bridgeObjectRelease(local_1c0);
    _swift_bridgeObjectRelease(pcVar7);
    FUN_10023d864(local_1d8);
    _swift_bridgeObjectRelease(lVar5);
  }
  else {
    _swift_bridgeObjectRelease(local_1c0);
    _swift_bridgeObjectRelease(pcVar7);
    _swift_bridgeObjectRelease(lVar5);
    lVar5 = local_1d0;
    FUN_10023d79c(lVar18,local_1d0);
    uVar12 = uVar19 + 0x10 & local_210;
    uVar13 = lVar14 + uVar12 + 7 & 0xfffffffffffffff8;
    puVar8 = &DAT_100737008;
    _swift_allocObject(&DAT_100737008,uVar13 + 8,uVar19 | 7);
    FUN_10023d79c(lVar5,puVar8 + uVar12);
    *(long *)(puVar8 + uVar13) = lVar10;
    plVar16 = (long *)&DAT_100737030;
    _swift_allocObject(&DAT_100737030,0x20,7);
    plVar16[2] = (long)FUN_1003e6208;
    plVar16[3] = (long)puVar8;
    pcVar15 = thunk_FUN_100003730;
  }
  goto LAB_1003e54bc;
code_r0x0001003e56c4:
  if ((local_1e8 < local_1b0) ||
     (lVar11 = local_1e8, lVar10 = local_1f0, lVar5 = local_1e0, lVar6 = local_1c8,
     lVar17 = local_1b0, lStack_1a8 <= local_1e8)) {
LAB_1003e56e0:
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1,0x1003e56e4);
    (*pcVar15)();
  }
  goto LAB_1003e5550;
}

